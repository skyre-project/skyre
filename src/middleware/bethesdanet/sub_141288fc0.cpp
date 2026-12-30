// name: std::vector<0x150>::_Destroy_all  // src: GUESS (confidence: high) (destroys the 0x150-byte elements from first to last)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void BSPlatform_CatalogItem_dtor(void* p);  // 1412893f0

extern "C" void sub_141288fc0(long long* holder /* src: GUESS (medium) */) {
    long long last = holder[1];
    for (long long i = holder[0]; i != last; i += 0x150)
        BSPlatform_CatalogItem_dtor((void*)i);
}
