cmake_minimum_required(VERSION 3.31)
project(RubiksCubeSolver)

set(CMAKE_CXX_STANDARD 20)

add_executable(RubiksCubeSolver main.cpp
        RubiksCube.cpp
        RubiksCube.h
        RubiksCube1dArray.cpp
        RubiksCube3dArray.cpp
        RubiksCubeBitboard.cpp
        Algorithms/BFS.h
        Algorithms/DFS.h
        Algorithms/IDDFS.h
        Algorithms/IDAstar.h
        Databases/CornerDBMaker.h
        Databases/CornerDBMaker.cpp
        Databases/CornerPatternDatabase.h
        Databases/CornerPatternDatabase.cpp
        Databases/NibbleArray.cpp
        Databases/NibbleArray.h
        Databases/PatternDatabase.cpp
        Databases/PatternDatabase.h
        Databases/PermutationIndexer.h
        Databases/math.cpp
        Databases/math.h)
