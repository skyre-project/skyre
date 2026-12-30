// name: std::vector<0x78>::_Destroy_all  // src: GUESS (confidence: high) (iterate 0x78-byte records in [a1[0], a1[1]), calling std::vector::_Tidy(rec+0x50) and FreeBlockAndNull(rec+0x28))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141289000: iterate 0x78-byte records in [a1[0], a1[1]), calling sub_14128a250(rec+0x50) and sub_14010d6a0(rec+0x28).
extern "C" void std_vector_Tidy_8a250(void* p);  // 14128a250
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0

extern "C" void sub_141289000(char** holder /* src: GUESS (medium) */) {
    char* last = holder[1];
    for (char* i = *holder; i != last; i += 0x78) {
        std_vector_Tidy_8a250(i + 0x50);
        FreeBlockAndNull((void**)(i + 0x28));
    }
}
