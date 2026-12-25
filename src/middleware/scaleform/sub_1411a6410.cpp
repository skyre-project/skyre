// name: GHeapBitSet2::GetAlignShift  // src: GUESS (confidence: medium) (reads the alignment that is kept in the last 2-bit cells of a block)
// sub_1411a6410: Scaleform heap segment bitmap -- read the alignment-shift code stored in the 2-bit cells at the
// end of a busy block (a2 = first unit, a3 = unit count). Short blocks (< 8 units) keep (shift + 1) in the last
// cell; longer ones spread a 5-bit value over the last three cells.
extern "C" unsigned sub_1411a6410(char* a1, unsigned long long a2, unsigned long long a3) {
    unsigned long long last = a2 + a3 - 1;
    if (a3 < 8)
        return ((((unsigned*)a1)[(last >> 4)] >> ((2 * last) & 0x1E)) & 3) - 1;
    unsigned long long p2 = a2 + a3 - 2;
    unsigned long long p3 = a2 + a3 - 3;
    unsigned hi = (((unsigned*)a1)[(p3 >> 4)] >> ((2 * p3) & 0x1E)) & 3;
    unsigned mid = (((unsigned*)a1)[(p2 >> 4)] >> ((2 * p2) & 0x1E)) & 3;
    unsigned lo = (((unsigned*)a1)[(last >> 4)] >> ((2 * last) & 0x1E) >> 1) & 1;
    return (((hi << 2) | mid) << 1) | lo;
}
