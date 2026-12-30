// name: GHeapBitSet2::GetAlignShift  // src: GUESS (confidence: medium) (reads the alignment that is kept in the last 2-bit cells of a block)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a6410: Scaleform heap segment bitmap -- read the alignment-shift code stored in the 2-bit cells at the
// end of a busy block (start = first unit, units = unit count). Short blocks (< 8 units) keep (shift + 1) in the last
// cell; longer ones spread a 5-bit value over the last three cells.
extern "C" unsigned sub_1411a6410(char* bitSet /* src: GUESS (low) */, unsigned long long start /* src: GUESS (low) */, unsigned long long units /* src: GUESS (low) */) {
    unsigned long long last = start + units - 1;
    if (units < 8)
        return ((((unsigned*)bitSet)[(last >> 4)] >> ((2 * last) & 0x1E)) & 3) - 1;
    unsigned long long penultimate = start + units - 2;
    unsigned long long antepenult = start + units - 3;
    unsigned hi = (((unsigned*)bitSet)[(antepenult >> 4)] >> ((2 * antepenult) & 0x1E)) & 3;
    unsigned mid = (((unsigned*)bitSet)[(penultimate >> 4)] >> ((2 * penultimate) & 0x1E)) & 3;
    unsigned lo = (((unsigned*)bitSet)[(last >> 4)] >> ((2 * last) & 0x1E) >> 1) & 1;
    return (((hi << 2) | mid) << 1) | lo;
}
