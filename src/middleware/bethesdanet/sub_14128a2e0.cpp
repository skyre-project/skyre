// name: std::_Uninitialized_move<0x150>  // src: GUESS (confidence: high) (Loop over 0x150-byte records calling BSPlatform::ModDetails::ReleaseNote_Move(dst, rec), advancing dst; returns end dst)
// Loop over 0x150-byte records calling sub_141288a20(dst, rec), advancing dst; returns end dst.
extern "C" void BSPlatform_CatalogItem_ctor(void* dst, void* rec);  // 141288a20

extern "C" __int64 sub_14128a2e0(__int64 unusedArg /* src: GUESS (low) */, __int64 a2, __int64 a3, char* dst /* src: GUESS (medium) */) {
    try {
        for (char* i = (char*)a2; i != (char*)a3; i += 0x150) {
            BSPlatform_CatalogItem_ctor(dst, i);
            dst += 0x150;
        }
    } catch (...) {
        throw;
    }
    return (__int64)dst;
}
