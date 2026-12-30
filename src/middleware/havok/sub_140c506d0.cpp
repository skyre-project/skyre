// name: hkaSplineCompressedAnimation::handleEndianKnots  // src: FO4_PDB (order: between 140c501d0 and 140c50af0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 71, here 71)
// sub_140c506d0: if (a1 & 0xF0) advance *a2 past a length-prefixed record via sub_140c505b0; else return -1.
extern "C" void hkaSplineCompressedAnimation_endianSwap(int, char**);  // 140c505b0

extern "C" int sub_140c506d0(char mask /* src: GUESS (medium) */, char** cursor /* src: GUESS (medium) */) {
    if ((mask & 0xF0) != 0) {
        hkaSplineCompressedAnimation_endianSwap(2, cursor);
        char* p = *cursor;
        int r = *(unsigned short*)(p - 2);
        int n = (int)(unsigned char)*p + 2 + r;
        *cursor = p + 1 + (long long)n;
        return r;
    } else {
        return -1;
    }
}
