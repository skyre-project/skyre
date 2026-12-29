// name: std::_Destroy_range<0x30>  // src: GUESS (confidence: high) (iterate 0x30-byte records [first,last), calling FreeBlockAndNull(&rec->+8) on each)
// sub_141289b60: iterate 0x30-byte records [first,last), calling sub_14010d6a0(&rec->+8) on each
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_141289b60(void* allocator /* src: GUESS (low) */, char* first, char* last) {
    if (first != last) {
        char* p = first;
        do {
            FreeBlockAndNull((void**)(p + 8));
            p += 0x30;
        } while (p != last);
    }
}
