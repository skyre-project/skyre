// name: std::_Destroy_range<0x178>  // src: GUESS (confidence: high) (Iterates [a2, a3) in 0x178-byte records, calling three per-record helpers on each)
// Iterates [a2, a3) in 0x178-byte records, calling three per-record helpers on each.
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSPlatform_CatalogItem_dtor(void* p);  // 1412893f0
extern "C" void std_vector_dtor_8a070(void* p);  // 14128a070

extern "C" void sub_141289b00(void* unusedArg /* src: GUESS (low) */, char* rangeStart /* src: GUESS (medium) */, char* rangeEnd /* src: GUESS (medium) */) {
    if (rangeStart != rangeEnd) {
        char* p = rangeStart;
        do {
            std_vector_dtor_8a070(p + 0x160);
            FreeBlockAndNull((void**)(p + 0x150));
            BSPlatform_CatalogItem_dtor(p);
            p += 0x178;
        } while (p != rangeEnd);
    }
}
