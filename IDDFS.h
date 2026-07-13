#include<bits/stdc++.h>
#include "../RubiksCube.h"
#include "DFS.h"

#ifndef RUBIKS_CUBE_SOLVER_IDDFS_H
#define RUBIKS_CUBE_SOLVER_IDDFS_H

template<typename T, typename H>
class IDDFS {

private:
    int max_search_depth;
    vector<RubiksCube::MOVE> moves;

public:
    T rubiksCube;

    IDDFS(T _rubiksCube, int _max_search_depth = 7) {
        rubiksCube = _rubiksCube;
        max_search_depth = _max_search_depth;
    }

    //    Used DFSSolver with increasing max_search_depth
    vector<RubiksCube::MOVE> solve() {
        for (int i = 1; i <= max_search_depth; i++) {
            DFS<T, H> dfsSolver(rubiksCube, i);
            moves = dfsSolver.solve();
            if (dfsSolver.rubiksCube.isSolved()) {
                rubiksCube = dfsSolver.rubiksCube;
                break;
            }
        }
        return moves;
    }


};

#endif //RUBIKS_CUBE_SOLVER_IDDFS_H