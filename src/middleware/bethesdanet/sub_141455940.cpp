// name: std::_Destroy_range<0x900>_141455940  // src: GUESS (confidence: high) (iterate [a2,a3) in 0x900-byte strides, calling bnet::Mods::Bundle::`scalar deleting destructor'(v,0) on non-null entries)
// sub_141455940: iterate [a2,a3) in 0x900-byte strides, calling sub_1412a2660(v,0) on non-null entries
extern "C" void* bnet_Catalog_BundlePreviewBundleItem_dtor(void* p, int z);  // 1412a2660

extern "C" void* sub_141455940(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    void* result;
    if (a2 != last) {
        char* v = a2;
        do {
            if (v)
                result = bnet_Catalog_BundlePreviewBundleItem_dtor(v, 0);
            v += 0x900;
        } while (v != last);
    }
    return result;
}
