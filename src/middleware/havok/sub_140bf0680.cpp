// name: hkaSampleAndCombineUtils::getMaxTrackIndex  // src: FO4_PDB (order: between 140bef800 and 140bf0710; position, no other candidate close, 1 direct neighbour paired; FO4 size 80, here 79)
// Find last valid index scanning down from n-1 (index table of shorts, optional mask).
extern "C" int sub_140bf0680(short* idx, unsigned char* mask, unsigned int limit, int n) {
    if (!idx) {
        int r = (int)limit - 1;
        int m = n - 1;
        return m < r ? m : r;
    }
    int i = n - 1;
    long long k = i;
    while (i >= 0) {
        short v = idx[k];
        if (v >= 0 && (unsigned int)(int)v < limit && (!mask || mask[k]))
            return i;
        --i;
        --k;
    }
    return -1;
}
