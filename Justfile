default:
    @just --list

build type="Debug":
    cmake -S . -B build -DCMAKE_BUILD_TYPE={{type}}
    cmake --build build -j $(nproc)

run: build
    ./build/daily_dsa

bench: (build "Release")
    ./build/daily_dsa

lint:
    @if [ ! -f build/compile_commands.json ]; then cmake -S . -B build; fi
    clang-tidy src/**/*.hpp src/main.cpp -p build

format:
    clang-format -i src/**/*.hpp src/main.cpp

clean:
    rm -rf build