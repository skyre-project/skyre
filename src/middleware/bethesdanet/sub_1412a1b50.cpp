// name: std::_Destroy_range<0x60>_1412a1b50  // src: GUESS (confidence: high) (for each 0x60-byte record in [begin,end), release fields at +0x50, +0x40, +0x8)
// sub_1412a1b50: for each 0x60-byte record in [begin,end), release fields at +0x50, +0x40, +0x8.
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_1412a1b50(char** range) {
    char* end = range[1];
    char* i = range[0];
    for (; i != end; i += 0x60) {
        FreeBlockAndNull((void**)(i + 0x50));
        FreeBlockAndNull((void**)(i + 0x40));
        FreeBlockAndNull((void**)(i + 0x8));
    }
}
