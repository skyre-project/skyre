// name: hkKdTreeBuildingUtils_WriteLeaf  // src: GUESS (confidence: medium) (writes a leaf header with first index and count, then copies the primitives; BuildKDTreeNode calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141160430: store 8-byte header at a1[a4], then copy a6 pairs of 32-byte records from a2+a5*32 to a3+a5*32.
#include <intrin.h>
extern "C" unsigned sub_141160430(char* nodes /* src: GUESS (medium) */, char* sourceBounds /* src: GUESS (medium) */, char* destBounds /* src: GUESS (medium) */, int nodeIndex /* src: GUESS (medium) */, int firstPrimitive /* src: GUESS (medium) */, int primitiveCount /* src: GUESS (medium) */) {
    long long rbx = (long long)firstPrimitive * 0x20;
    unsigned hdr[2];
    hdr[0] = (unsigned)firstPrimitive & 0x7FFFFFFFu;
    hdr[1] = primitiveCount;
    ((unsigned long long*)nodes)[nodeIndex] = *(unsigned long long*)hdr;
    long long n = primitiveCount;
    if (n > 0) {
        __m128* cursor = (__m128*)(sourceBounds + rbx);
        __m128* d = (__m128*)(destBounds + rbx);
        do {
            __m128 x = _mm_load_ps((const float*)cursor);
            __m128 y = _mm_load_ps((const float*)(cursor + 1));
            cursor += 2;
            _mm_store_ps((float*)d, x);
            _mm_store_ps((float*)(d + 1), y);
            d += 2;
            --n;
        } while (n);
    }
    return 2 * primitiveCount - 2;
}
