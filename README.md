2048_Qt_Creator
===============

## Build from source (Qt 5)

Open `ITP/ITP.pro` in Qt Creator with a Qt 5 kit, or use Qt 5's
`qmake`, a C++ compiler, and Make on Linux:

```sh
mkdir -p build
cd build
qmake ../ITP/ITP.pro
make -j2
./ITP
```

Use a fresh build directory; `build-ITP-Desktop-Release` contains
historical output. The restored Qt window is a prototype: its keyboard
handler sets the top-left tile to 8 but does not move or merge tiles.
