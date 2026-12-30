// name: FR2MatrixVTC<float>::lengthSqr  // src: LE_MAP (?lengthSqr@?$FR2MatrixVTC@M@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sum of squares over all elements of a row-major float matrix (rows +0x18, cols +0x1C, data ptr at +0).

namespace {
// Struct_14043e230_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043e230_self {
    float* elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int rowCount;                 // 18  src: GUESS (low)
    unsigned int colCount;                 // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_14043e230_self) == 0x20, "Struct_14043e230_self layout");
}
extern "C" float sub_14043e230(Struct_14043e230_self* self) {
    unsigned rowCount = self->rowCount;  // src: GUESS (high) (rows field at +0x18)
    if (!rowCount)
        return 0.0f;
    unsigned colCount = self->colCount;  // src: GUESS (high) (cols field at +0x1C)
    float sumSq = 0.0f;  // src: GUESS (high) (accumulator of squares)
    size_t row = 0;  // src: GUESS (high) (row index)
    size_t rowsLeft = rowCount;  // src: GUESS (high) (loop counter over rows)
    do {
        unsigned unrolledCount = 0;  // src: GUESS (medium) (elements handled by the 4-wide unrolled loop)
        if (colCount >= 4) {
            // Unrolled by 4; the count is pre-biased so the loop runs at least once.
            float* elem = (self->elements + 2) + (size_t)colCount * row;  // src: GUESS (medium) (current element in row)
            unsigned unrollIters = ((colCount - 4) >> 2) + 1;  // src: GUESS (medium) (unrolled loop iterations)
            unrolledCount = 4 * unrollIters;
            do {
                sumSq = sumSq + elem[-2] * elem[-2];
                sumSq = sumSq + elem[-1] * elem[-1];
                sumSq = sumSq + elem[0] * elem[0];
                sumSq = sumSq + elem[1] * elem[1];
                elem += 4;
            } while (--unrollIters);
        }
        if (unrolledCount < colCount) {
            // Tail elements not covered by the unrolled loop.
            float* tail = (float*)self->elements + (size_t)colCount * row + unrolledCount;  // src: GUESS (medium) (tail start)
            unsigned tailCount = colCount - unrolledCount;  // src: GUESS (medium) (remaining elements)
            do {
                float value = *tail++;  // src: GUESS (high) (matrix element)
                sumSq = sumSq + value * value;
            } while (--tailCount);
        }
        ++row;
    } while (--rowsLeft);
    return sumSq;  // src: GUESS (low)
}
