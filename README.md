# Parser Combinators CCP

This repository shows how it is possible to build **type-safe** parsers using the parser combinators approach in the **c++** programming language. The biggest challenge here consists in fighting with the compiler and the c++ template system.

The project has been created to be a header-only library where possible (also dictated by the fact that all the functions are generic), while specific parsers and utility code are packaged with cpp code files.

## 🚀 Quick Start

*A very brief quickstart, only for the strong of heart:*

```bash
# build the utility libraries and the test executable
> make all

# run the JSON test parser
> build/tests/test_json
```

## 🔧 Testing

A *JSON* parser has been implemented to showcase how the library would work in practice. It's interesting to see that with some coding tricks it is possible instruct the compiler to infer all the types automatically, requiring few to no type annotations to fully build the parser (also given the complexity and number of template types).

## 👤 Author

**Parser Combinators CCP** was developed by:
- **Yuri Andriaccio** [yurand2000@gmail.com](mailto:yurand2000@gmail.com), [GitHub](https://github.com/Yurand2000).

## 📄 License

This project is licensed under the GNU General Public License v3 - see the [LICENSE](LICENSE) file for details.

---

**Parser Combinators CCP**