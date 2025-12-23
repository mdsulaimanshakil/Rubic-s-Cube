// prepared by 2207011 & 2207013

#include <bits/stdc++.h>
using namespace std;

class RubicsCube2by2 {
public:
    char cube[6][2][2];
    enum { UP, DOWN, FRONT, BACK, LEFT, RIGHT };
    void rotateFace(int f) {
        char t = cube[f][0][0];
        cube[f][0][0] = cube[f][1][0];
        cube[f][1][0] = cube[f][1][1];
        cube[f][1][1] = cube[f][0][1];
        cube[f][0][1] = t;
    }
    RubicsCube2by2() {
        char color[6] = {'O','Y','W','G','R','B'};
        for(int f = 0; f<6; f++)
            for(int i = 0; i<2; i++)
                for(int j = 0; j<2; j++)
                    cube[f][i][j] = color[f];
    }
    void moveU() {
        rotateFace(UP);
        char t1 = cube[FRONT][0][0], t2 = cube[FRONT][0][1];
        cube[FRONT][0][0] = cube[RIGHT][0][0];
        cube[FRONT][0][1] = cube[RIGHT][0][1];
        cube[RIGHT][0][0] = cube[BACK][0][0];
        cube[RIGHT][0][1] = cube[BACK][0][1];
        cube[BACK][0][0] = cube[LEFT][0][0];
        cube[BACK][0][1] = cube[LEFT][0][1];
        cube[LEFT][0][0] = t1;
        cube[LEFT][0][1] = t2;
    }
    void moveF() {
        rotateFace(FRONT);
        char t1 = cube[UP][1][0], t2 = cube[UP][1][1];
        cube[UP][1][0] = cube[LEFT][1][1];
        cube[UP][1][1] = cube[LEFT][0][1];
        cube[LEFT][0][1] = cube[DOWN][0][0];
        cube[LEFT][1][1] = cube[DOWN][0][1];
        cube[DOWN][0][0] = cube[RIGHT][1][0];
        cube[DOWN][0][1] = cube[RIGHT][0][0];
        cube[RIGHT][0][0] = t1;
        cube[RIGHT][1][0] = t2;
    }
    void moveR() {
        rotateFace(RIGHT);
        char t1 = cube[UP][0][1], t2 = cube[UP][1][1];
        cube[UP][0][1] = cube[FRONT][0][1];
        cube[UP][1][1] = cube[FRONT][1][1];
        cube[FRONT][0][1] = cube[DOWN][0][1];
        cube[FRONT][1][1] = cube[DOWN][1][1];
        cube[DOWN][0][1] = cube[BACK][1][0];
        cube[DOWN][1][1] = cube[BACK][0][0];
        cube[BACK][0][0] = t2;
        cube[BACK][1][0] = t1;
    }
    void printCube() {
        string name[6] = {"UP","DOWN","FRONT","BACK","LEFT","RIGHT"};
        cout << "\n2x2 Rubic's Cube\n";
        for(int f = 1; f<=6; f++) {
            cout << name[f] << ":\n";
            for(int i = 0; i<2; i++) {
                for(int j = 0; j<2; j++)
                    cout << cube[f][i][j] << " ";
                cout << "\n";
            }
            cout << "\n";
        }
    }
};
int main() {
    RubicsCube2by2 cube;
    cube.printCube();
    cube.moveU();
    cout << "After U move:\n";
    cube.printCube();
    cube.moveF();
    cout << "After F move:\n";
    cube.printCube();
    cube.moveR();
    cout << "After R move:\n";
    cube.printCube();
    return 0;
}
