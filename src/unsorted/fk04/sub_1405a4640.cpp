// name: PaethPredictor  // src: GUESS (confidence: high) (computes a+b-c and picks a, b, or c by minimum absolute distance, the PNG Paeth filter)
// sub_1405a4640: Paeth predictor (selects a, b, or c closest to a + b - c)
#include <stdlib.h>

extern "C" int sub_1405a4640(int a, int b, int c) {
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
