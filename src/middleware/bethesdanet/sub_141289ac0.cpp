// name: std::_Destroy_range<0x150>  // src: GUESS (confidence: high) (for each 0x150-byte element in [first, last), call BSPlatform::ModDetails::ReleaseNote::~ReleaseNote(elem))
// sub_141289ac0: for each 0x150-byte element in [first, last), call sub_1412893f0(elem).
extern "C" void BSPlatform_CatalogItem_dtor(void* elem);  // 1412893f0

extern "C" void sub_141289ac0(void* allocator /* src: GUESS (low) */, char* first, char* last) {
    if (first != last) {
        char* p = first;
        do {
            BSPlatform_CatalogItem_dtor(p);
            p += 0x150;
        } while (p != last);
    }
}
