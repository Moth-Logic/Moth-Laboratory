<p align="center">
  <img src="images/Moth%20Laboratory.png" alt="Moth Laboratory logo" width="650">
</p>

<h1 align="center">Moth Laboratory</h1>

<p align="center">
  <em>Un laboratorio personal de proyectos, experimentos y cosas que quise aprender construyendo.</em><br>
  A personal lab of small projects, experiments, and things I learned by building them.
</p>

<p align="center">
  <img alt="C++" src="https://img.shields.io/badge/C%2B%2B-20-00599C?style=for-the-badge&logo=cplusplus&logoColor=white">
  <img alt="Java" src="https://img.shields.io/badge/Java-ED8B00?style=for-the-badge&logo=openjdk&logoColor=white">
  <img alt="Python" src="https://img.shields.io/badge/Python-3776AB?style=for-the-badge&logo=python&logoColor=white">
  <img alt="Lua" src="https://img.shields.io/badge/Lua-2C2D72?style=for-the-badge&logo=lua&logoColor=white">
  <img alt="Assembly" src="https://img.shields.io/badge/Assembly-NASM%20%7C%20GAS-6E4C13?style=for-the-badge">
</p>

<p align="center">
  <img alt="Platform" src="https://img.shields.io/badge/Platform-Windows%20%7C%20Debian-0078D6?style=for-the-badge&logo=linux&logoColor=white">
  <img alt="Status" src="https://img.shields.io/badge/Status-Activo-yellow?style=for-the-badge">
  <img alt="License" src="https://img.shields.io/badge/License-Unlicense-blue?style=for-the-badge">
</p>

---

## What is Moth Laboratory?

Moth Laboratory is my personal workshop for code. It is not a single application, a framework, or a monorepo with shared packages. It is a collection of independent projects that I built while learning a language, exploring data structures, completing coursework, or following an idea until it worked.

Some of these projects solve a real problem. Some exist because I wanted to know if I could build them. A few are simply practice. All of them are kept here so I can revisit them, improve them, and see how my approach changes over time.

The lab is organized around a few simple principles:

- **By language, then by project.** Every language has its own space under `projects/`, and every project has its own folder.
- **Self-contained projects.** Each folder holds the files it needs, including its own build files or project metadata where applicable.
- **No shared runtime or root build.** There is no package to install at the repository root. You enter one project folder and work with that project directly.
- **Small enough to read.** Most projects are deliberately modest. You should be able to understand what one does in a single sitting.
- **Build output stays out.** Compiled binaries, caches, and IDE-generated user files are ignored by Git rather than committed.

## How to use the lab

If you are new here, start with any of these:

- **Want to see a language I designed?** Open `projects/axioma/ide.html` in a browser and run a program without installing anything, or read the engine under `projects/axioma/engine/`.
- **Want a small playable project?** Run **Byte Cat** (`projects/lua/byte-cat`) or **Faith 8bit** (`projects/faith-8bit`).
- **Want data structures and coursework?** Look through `projects/cpp/` and `projects/java/`.
- **Want low-level exercises?** The Assembly projects under `projects/assembly/` include GAS and NASM versions for most exercises.
- **Want quick Python practice?** `projects/python/exercises/` is a folder of single-file answers.

Every project is launched from its own folder. The catalog below gives the entry point for each area, and each language section explains the details.

## Project catalog

| Area | Project | What it is |
| --- | --- | --- |
| Python | [`exercises`](projects/python/exercises) | One-file exercises covering primes, recursion, number theory, conversions, files, dictionaries, and small puzzles. |
| Python | [`snake/mothie`](projects/python/snake/mothie) | Snake with golden apples, poison cells, and increasing speed. |
| Python | [`snake/naomi`](projects/python/snake/naomi) | A cleaner, classic Snake implementation. |
| Lua | [`byte-cat`](projects/lua/byte-cat) | A terminal virtual pet with needs, actions, events, dreams, and a save file. |
| Lua | [`hello-world.lua`](projects/lua/hello-world.lua) | A compact Lua syntax practice file. |
| C++ | [`cajas-de-herramientas`](projects/cpp/cajas-de-herramientas) | Coursework project around container and list implementations. |
| C++ | [`diccionarios`](projects/cpp/diccionarios) | Dictionary implementations backed by AVL, BST, and Splay trees. |
| C++ | [`dictionary-pictionary`](projects/cpp/dictionary-pictionary) | A dictionary project built from the same data-structure toolkit. |
| C++ | [`estructuras-de-datos`](projects/cpp/estructuras-de-datos) | A collection of stacks, queues, lists, heaps, and related structures. |
| C++ | [`radix-sort`](projects/cpp/radix-sort) | A radix sort implementation with its own project files. |
| C++ | [`zapatito-cochinito`](projects/cpp/zapatito-cochinito) | A small game/coursework exercise using circular lists. |
| C++ | [`playground`](projects/cpp/playground) | Loose headers and class exercises that do not belong to a larger project. |
| C++ | [`hello-world`](projects/cpp/hello-world) | Minimal C++20 starter. |
| Java | [`blog`](projects/java/blog) | Console blog system split into logic, control, and interface layers. See its own README. |
| Java | [`sistema-tickets`](projects/java/sistema-tickets) | Ticket management coursework project. |
| Java | [`facturas-negocio`](projects/java/facturas-negocio) | Invoice and business logic exercise. |
| Java | [`wallrose`](projects/java/wallrose) | A larger Java coursework project with its own controller and domain classes. |
| Java | [`ejemplo-autor-libro`](projects/java/ejemplo-autor-libro) | OOP exercise modeling an author and their books. |
| Java | [`ejemplo-equipo-miembro`](projects/java/ejemplo-equipo-miembro) | OOP exercise modeling a team and its members. |
| Java | [`ejemplo-estudiantes`](projects/java/ejemplo-estudiantes) | OOP exercise with student and group classes. |
| Java | [`clases-ejemplo`](projects/java/clases-ejemplo) | General class and object examples. |
| Java | [`hello-world`](projects/java/hello-world) | Minimal Java starter. |
| Assembly | [`tarea-programada`](projects/assembly/tarea-programada) | Multi-file expression evaluator with a Makefile. |
| Assembly | [`add-sub`](projects/assembly/add-sub), [`mul-div`](projects/assembly/mul-div), [`base-conv`](projects/assembly/base-conv), [`count-words`](projects/assembly/count-words), [`letter-swap`](projects/assembly/letter-swap) | Individual x86-64 exercises, mostly in both GAS and NASM. |
| Assembly | [`greetings`](projects/assembly/greetings) | Hello-world and menu programs in GAS and NASM. |
| Assembly | [`hello-world`](projects/assembly/hello-world) | Minimal NASM starter using raw Linux system calls. |
| Axioma | [`engine`](projects/axioma/engine) | Lexer, parser, interpreter, and CLI for my own language. |
| Axioma | [`ide.html`](projects/axioma/ide.html) | Browser IDE that runs entirely client-side. |
| Axioma | [`guide.html`](projects/axioma/guide.html) | Full language guide with data-structure examples. |
| Axioma | [`calculator`](projects/axioma/calculator) | Desktop scientific calculator with tests and an optional C++ evaluator. |
| Faith 8bit | [`faith-8bit`](projects/faith-8bit) | A small 8-bit style pygame action game. See its own README. |

## Python

The Python space has two kinds of things: single-file exercises and two versions of Snake.

### Exercises

`projects/python/exercises/` holds self-contained answers to specific problems. They cover primes, perfect squares, the Collatz conjecture, Euclid's GCD, an efficient LCM, factorials, digit histograms, unit and imperial-to-metric conversions, electronic invoices, progressive taxes, file handling, dictionary methods, and a few small puzzles. Most are written in Spanish because that is how they were assigned.

Run any file directly:

```bash
python "projects/python/exercises/Es_Primo.py"
```

### Snake

Both versions use a 50×50 matrix and the same basic idea: eat, grow, and do not crash. They developed in different directions:

- **`snake/mothie`** adds golden apples and poison cells, and the speed increases as you eat.
- **`snake/naomi`** is the cleaner, classic version.

Both need pygame:

```bash
pip install pygame
```

Then launch the GUI from the version you want:

```bash
cd "projects/python/snake/mothie"
python gui.py
```

Change the folder to `projects/python/snake/naomi` for the other version. The `snake.py` files hold the game state and rules; `gui.py` is the entry point.

## Lua

### Byte Cat

Byte Cat is the main project in the Lua space. Byte is a small cat who lives in your terminal. He has five needs — belly, energy, cleanliness, happiness, and health — and limited patience for bad scheduling.

Feed him, play with him, brush him, and let him sleep. Every action advances time, and ignoring a need for long enough makes him sick. If his health reaches zero, that life ends.

```bash
cd "projects/lua/byte-cat"
lua byte_cat.lua
```

That is all you need besides Lua 5.1 or newer. On the first run you name him. After that, the game resumes from `bytecat_save.txt`, which sits next to the script and is written after every turn. Delete that file for a fresh cat.

The menu is short:

- **Feed** opens a food menu. Kibble is reliable, tuna is the favourite, milk is a treat, and the cookie is a terrible idea that Byte fully supports.
- **Play** burns energy and improves mood. If he is too tired, he will flop over to let you know.
- **Pet** is the low-effort option. He leans in, then pretends he did not.
- **Clean** removes dust. He tolerates the brush for your sake.
- **Sleep** passes eight hours and refills energy. Do not put him to bed hungry.
- **Check** shows exact numbers and a blunt assessment.
- **Quit** saves and lets him nap.

Small events happen on their own too: sunbeams, hairballs, moths at the window, and the occasional zoomie. Sleep comes with dreams. Byte is not hard to keep alive, but he is absolutely judging you.

### The other Lua file

`projects/lua/hello-world.lua` is a practice skeleton with variables, functions, a loop, an `if`, and a small table. It is there for poking at Lua syntax without starting a whole project.

## C++

The C++ space is a workshop for C++20 projects, built mostly with Visual Studio on Windows and g++ on Debian. It contains data-structure implementations, coursework projects with their Visual Studio solution/project files, and a `hello-world` starter.

Compile and run the starter with g++:

```bash
cd "projects/cpp/hello-world"
g++ -std=c++20 -Wall -Wextra hello_world.cpp -o hello_world
./hello_world
```

From a Visual Studio developer prompt on Windows:

```bat
cl /EHsc /std:c++20 hello_world.cpp
hello_world.exe
```

The larger coursework folders include their own `.sln`/`.slnx`, `.vcxproj`, and `.vcxproj.filters` files. Open those in Visual Studio directly; the headers they reference live beside them.

## Java

The Java space contains small programs, coursework tools, and OOP exercises targeting JDK 17 or newer. Most projects keep standard Eclipse metadata (`.project`, `.classpath`, `.settings/`) and can be imported directly into Eclipse, or opened in VS Code.

Run the starter:

```bash
cd "projects/java/hello-world"
javac HelloWorld.java
java HelloWorld
```

For a complete multi-package project, see `projects/java/blog/README.md`, which documents its architecture, class model, and compile command.

## Assembly

The Assembly space contains x86-64 projects written for Linux (Debian). Most exercises keep both a `gas/` and a `nasm/` implementation side by side: the school course used GAS, so the NASM versions were added alongside the originals. Diagrams and flowcharts live with the exercise they belong to. `tarea-programada` is a multi-file project with its own Makefile.

Build and run the NASM starter:

```bash
cd "projects/assembly/hello-world"
nasm -f elf64 hello_world.asm -o hello_world.o
ld hello_world.o -o hello_world
./hello_world
```

`hello_world.asm` prints its greeting using raw Linux system calls with no C library. On Windows, run the same commands inside WSL.

## Faith 8bit

Faith 8bit is a small 8-bit style pygame action game. You play as June, fight monsters, and can jump into a 1v1 practice sandbox. Spritesheets live in `ASSETS/` and are loaded relative to the script, so the working directory does not matter.

```bash
cd "projects/faith-8bit"
python main.py
```

It needs pygame (`pip install pygame`). See `projects/faith-8bit/README.md` for the file layout and notes on the sprite assets.

## Axioma

Axioma is a programming language I built from scratch. It has a lexer, a parser, an interpreter, structures (linked lists, trees, and graphs), its own browser IDE, and a desktop calculator that grew out of the same curiosity.

### The language engine

Everything lives in `projects/axioma/engine`:

| File | What it does |
| --- | --- |
| `axioma_lexer.py` | Turns source text into tokens. Also defines the canonical `.axm` extension. |
| `axioma_parser.py` | Turns tokens into an AST and enforces the grammar. |
| `interpreter.py` | Runs the AST and provides the built-in functions. |
| `run_axioma.py` | CLI runner: accepts a file argument or source on stdin. |
| `__init__.py` | Package initializer. |
| `pyrightconfig.json` | Type-checking configuration (Python 3.11). |

Run a program from that folder:

```bash
cd "projects/axioma/engine"
python3 run_axioma.py program.axm
python3 run_axioma.py < program.axm
```

Axioma source files use **`.axm`**. The old `.ax` extension is rejected with a message telling you to rename the file, which is much nicer than a confusing parser error.

### What the language can do

Structures are reference types, so linked structures work naturally: `node'next := other_node` aliases instead of copying. On top of that:

- `property name [: Type] [:= default]` declares instance fields, initialized before `create()` runs.
- `static property name [:= default]` shares a field across every instance.
- `fixed` / `immutable` makes a property write-once: settable during construction, locked afterwards. Reassigning it raises a catchable error.
- `is_null(x)` provides a safe way to check before projecting a field.
- `contains(collection, item)` tests membership in a `Sequence`, `Set`, `Mapping` (keys), or `CharSequence`.
- Typed errors are real: `abort MyErrorStruct(...)` and `catch MyErrorStruct as e` let you build custom exceptions.
- `given` / `case` pattern matching uses the `->` arrow, and interpolated strings (`s"..."`) propagate runtime errors properly.
- Field names can collide with reserved keywords — `next`, `prev`, `type` — which makes natural node fields like `node'next` possible.

Runtime errors carry a line and column, so the message tells you where something happened, not just what happened.

The engine has had a few cleanup passes worth mentioning. The arrow token used to be unreachable dead code, which silently broke `case value -> block`; struct member parsing and field initialization were rebuilt; typed catches actually filter by type now, including the bare `catch as e` form. On the speed side, builtins no longer construct a fresh interpreter on every call; statement and expression dispatch use O(1) table lookups; scope lookups are iterative instead of recursive; and the lexer's character table is built once per program.

### The Axioma IDE

Open `projects/axioma/ide.html` in a browser. No Python, no Node, no server: the whole lexer, parser, and interpreter are implemented in JavaScript inside the page.

You get two columns: the **editor** on the left and the **console** on the right. Write code, then click **▶ Ejecutar** or press **Ctrl+Enter** (**⌘+Enter** on Mac). Output appears on the right; errors appear in red with the line number.

The **Ejemplos…** menu in the top left has two groups:

- **Básicos** — Hello World, variables, conditionals, loops, functions, lists.
- **Avanzados (TDA, nodos, errores)** — structures, linked lists, trees, graphs, and error handling.

Pick one, edit it, run it. **Guardar .axm** downloads the current editor contents, **Abrir .axm** loads a file you already have, and the moon button switches between light and dark themes. If a parser error appears, the usual suspects are a missing `end`, a missing `begin`, or an unclosed parenthesis.

There is also a full language guide in `projects/axioma/guide.html`, including worked examples for the data structures.

### My First Calculator

The calculator started as a simple `+ - * /` window and kept growing. It is a desktop app in Python with a modern interface, scientific functions, persistent history, angle modes, a base converter, an ASCII table, and a notepad. Its evaluator also has a C++ implementation through pybind11, with a pure-Python fallback if you do not compile it.

What it can do:

- Arithmetic with parentheses, `^` powers (right-associative), `%` modulo, and scientific notation like `1e6` and `2.5E-3`.
- Trigonometry (`sin`, `cos`, `tan`, `asin`, `acos`, `atan`) in degrees or radians, plus `sinh`, `cosh`, `tanh`, `sqrt`, `cbrt`, `log`, `ln`, `abs`, `exp`, `ceil`, `floor`, and `round`.
- Constants `pi` and `e`.
- A history panel with the last 100 operations. Click an entry to reuse it. It survives restarts in `~/.everything_app/history.json`.
- A DEC/BIN/OCT/HEX converter, an ASCII table for 0–127, and a small notepad.
- Full keyboard input, not just buttons: numbers, function names, operators, `Enter` to evaluate, `Backspace` to delete, and `Esc` to clear. `C` clears the display, and the `Angle: DEG / RAD` button flips the trig mode.

A few expressions worth trying: `2 + 3 * 4` is `14`, `(2 + 3) * 4` is `20`, `2^3^2` is `512`, `sin(30)` in DEG mode is `0.5`, and `sqrt(16) + log(100)` is `6`. Type something impossible like `5 / 0` and the display explains the problem in red instead of throwing a traceback.

It needs **Python 3.10 or newer**. On Windows:

```powershell
cd "projects/axioma/calculator"
python -m venv venv
venv\Scripts\activate
pip install -r requirements.txt
python main.py
```

On Debian, activate with `source venv/bin/activate` instead. Activate the environment again in each new terminal. The requirements pull in `customtkinter` for the interface, `pyinstaller` for the standalone build, and `pybind11` plus `setuptools` for the optional C++ evaluator.

To compile the C++ backend:

```bash
python setup.py build_ext --inplace
```

If you skip that step, the app still runs and quietly uses the Python evaluator. The same applies to angle mode: the C++ path does not know about DEG/RAD, so that logic lives in the Python fallback.

Tests use only `unittest`:

```bash
python -m unittest        # summary
python -m unittest -v     # one test at a time
```

They cover the lexer, parser, evaluator (including angle mode), base converter, history, and ASCII table, with regressions for malformed numbers, overflow cases like `exp(1000)`, and negative-number round trips.

To build a single-file Windows executable:

```powershell
pyinstaller build.spec
```

The result is `dist\MyFirstCalculator.exe`. It runs without Python installed, which makes it easy to hand to someone else. If Windows Defender complains, that is the usual PyInstaller false positive; add an exception for that file.

A few practical notes: if `python` is not recognized, reinstall Python with "Add Python to PATH" checked. If `pip install` hits permission errors, the virtual environment is probably not active. If the `.exe` opens and immediately closes, run it from a terminal to see the traceback, or temporarily set `console=True` in `build.spec` and rebuild.

The core is deliberately separated from the GUI: `core/` has the lexer, parser, evaluator, history, base converter, and ASCII logic, while `gui/app.py` only draws things and delegates. That is why the tests can run without opening a window, and why swapping the evaluator for C++ did not disturb the rest of the app. Still on the list: memory keys (`M+`, `M-`, `MR`) and exact fractions or complex numbers instead of plain floats.

## Repository structure

```text
Moth-Laboratory/
├── projects/
│   ├── assembly/
│   │   ├── add-sub/            x86-64 add/subtract (gas/ + nasm/)
│   │   ├── base-conv/          Base conversion (gas/ + nasm/)
│   │   ├── count-words/        Word counter (gas/ + nasm/)
│   │   ├── greetings/          Hello-world and menu programs
│   │   ├── hello-world/        Minimal NASM starter
│   │   ├── letter-swap/        Letter swapping exercise
│   │   ├── mul-div/            Multiply/divide exercise
│   │   └── tarea-programada/   Multi-file expression evaluator
│   ├── axioma/
│   │   ├── engine/             Language engine and CLI
│   │   ├── ide.html            Browser IDE
│   │   ├── guide.html          Language guide
│   │   └── calculator/         Desktop calculator
│   ├── cpp/
│   │   ├── cajas-de-herramientas/
│   │   ├── diccionarios/
│   │   ├── dictionary-pictionary/
│   │   ├── estructuras-de-datos/
│   │   ├── hello-world/
│   │   ├── playground/         Loose headers and class exercises
│   │   ├── radix-sort/
│   │   └── zapatito-cochinito/
│   ├── faith-8bit/             Pygame action game
│   ├── java/
│   │   ├── blog/
│   │   ├── clases-ejemplo/
│   │   ├── ejemplo-autor-libro/
│   │   ├── ejemplo-equipo-miembro/
│   │   ├── ejemplo-estudiantes/
│   │   ├── facturas-negocio/
│   │   ├── hello-world/
│   │   ├── sistema-tickets/
│   │   └── wallrose/
│   ├── lua/
│   │   ├── byte-cat/           Byte Cat virtual pet
│   │   └── hello-world.lua
│   └── python/
│       ├── exercises/          One-file Python exercises
│       └── snake/
│           ├── mothie/
│           └── naomi/
├── images/                     README artwork
├── LICENSE
└── README.md
```

## Requirements at a glance

| Area | Needs |
| --- | --- |
| Python exercises and Snake | Python 3.10+; pygame for Snake |
| Faith 8bit | Python 3.10+ and pygame |
| Byte Cat | Lua 5.1+ |
| C++ | A C++20 compiler (g++ or MSVC); Visual Studio or VS Code for the coursework projects |
| Java | JDK 17+ (Eclipse or VS Code optional) |
| Assembly | NASM or GNU `as` on Linux; WSL on Windows |
| Axioma engine | Python 3.11 recommended |
| Axioma IDE and guide | Any modern browser |
| Axioma calculator | Python 3.10+ and its `requirements.txt` |

## Getting started

Clone the repository, read the catalog above, and `cd` into whichever project sounds interesting under `projects/<language>/`. Each project is independent. There is no monorepo tooling, no root build script, and no hidden setup step.

## License

This project is released into the public domain under the [Unlicense](LICENSE). Copy it, change it, sell it, or do whatever you want with it. Byte Cat would like to be fed either way.
