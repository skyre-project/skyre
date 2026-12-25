// name: PaethPredictor  // src: GUESS (confidence: medium) (Computes a+b-c and picks the nearest of a, b, c, which is the PNG Paeth predictor; free function, no)
// sub_1405798e0: PNG Paeth filter predictor (a, b, c)
#include <math.h>

extern "C" int sub_1405798e0(int a, int b, int c) {
    int p = a + b - c;
    int pa = abs(p - a);
    int pb = abs(p - b);
    int pc = abs(p - c);
    if (pa <= pb && pa <= pc)
        return a;
    if (pb <= pc)
        return b;
    return c;
}
