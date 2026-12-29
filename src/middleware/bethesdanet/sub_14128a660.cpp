// name: std::_Uninitialized_copy<0x40>  // src: GUESS (confidence: high) (Loop over [a2,a3) in 8-byte steps, calling BSPlatform::ModDetails::Record40::Record40(dest, elem) and advancing dest by 0x40)
// Loop over [a2,a3) in 8-byte steps, calling sub_141288ef0(dest, elem) and advancing dest by 0x40.
extern "C" __int64 BSPlatform_Vccs_BundlePreviewInfo_Item_ctor_88ef0(void* self, void* elem);  // 141288ef0

extern "C" __int64 sub_14128a660(__int64 unusedArg /* src: GUESS (low) */, char** a2, char** last /* src: GUESS (medium) */, char* a4) {
    __int64 result;
    char** i = a2;
    char* d = a4;
    for (i = a2; i != last; i += 1) {
        result = BSPlatform_Vccs_BundlePreviewInfo_Item_ctor_88ef0(d, i);
        d += 0x40;
    }
    return result;
}
