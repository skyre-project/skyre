// name: std::vector<0x178>::_Destroy_all  // src: GUESS (confidence: high) (for each 0x178-stride record in [a1[0], a1[1]), call 0x160/0x150 sub-object helpers and BSPlatform::ModDetails::ReleaseNote::~ReleaseNote(rec))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141289040: for each 0x178-stride record in [a1[0], a1[1]), call 0x160/0x150 sub-object helpers and sub_1412893f0(rec).
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void std_vector_dtor_8a070(void* p);  // 14128a070
extern "C" void BSPlatform_CatalogItem_dtor(void* p);  // 1412893f0

extern "C" long long sub_141289040(long long* holder /* src: GUESS (medium) */) {
    long long last = holder[1];
    long long result;
    for (long long i = holder[0]; i != last; i += 0x178) {
        std_vector_dtor_8a070((void*)(i + 0x160));
        FreeBlockAndNull((void**)(i + 0x150));
        BSPlatform_CatalogItem_dtor((void*)i);
    }
    return result;
}
