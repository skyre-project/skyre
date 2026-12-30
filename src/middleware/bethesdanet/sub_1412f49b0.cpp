// name: std::_Uninitialized_copy<0x58>  // src: GUESS (confidence: high) (for each 0x58-byte record in [a2,a3), call BSPlatform::StringRecord58::StringRecord58_Copy(dst, src) and advance dst; returns end dst)
// sub_1412f49b0: for each 0x58-byte record in [a2,a3), call sub_1412f4160(dst, src) and advance dst; returns end dst.
extern "C" void BSPlatform_CatalogFulfillment_ctor(void*, void*);  // 1412f4160

extern "C" char* sub_1412f49b0(long long unusedArg /* src: GUESS (low) */, char* begin /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */, char* object /* src: GUESS (low) */) {
    char* i;
    try {
        for (i = begin; i != end; i += 0x58) {
            BSPlatform_CatalogFulfillment_ctor(object, i);
            object += 0x58;
        }
    } catch (...) {
        throw;
    }
    return object;
}
