#pragma once

#include "base_definitions.hpp"
#include "optional_parser.hpp"
#include "transformers.hpp"

namespace parser_combinators {

// drop is idempotent
template<slice Slice, typename Err, typename Other>
DropParser<unit, Slice, Err, Other> drop(DropParser<unit, Slice, Err, Other> parser)
{
    return parser;
}

// drop propagates inwards
template<typename Res, slice Slice, typename Err, template <typename, typename, typename, typename> typename Parser, typename Other>
auto drop(OptionalParser<Option<Res>, Slice, Err, Wrapper<Parser<Res, Slice, Err, Other>>> parser)
{
    return optional(drop(parser.parser));
}

template<typename Res, slice Slice, typename Err, template <typename, typename, typename, typename> typename Parser, typename Other>
auto drop(KleeneStarParser<KleeneStarList<Res>, Slice, Err, Wrapper<Parser<Res, Slice, Err, Other>>> parser)
{
    return kleene_star(drop(parser.opt_parser.parser));
}

template<typename Res, slice Slice, typename Err, template <typename, typename, typename, typename> typename Parser, typename Other>
auto drop(KleeneOneParser<KleeneStarList<Res>, Slice, Err, Wrapper<Parser<Res, Slice, Err, Other>>> parser)
{
    return kleene_one(drop(parser.parser));
}

}