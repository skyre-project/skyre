// name: std::_Uninitialized_copy<0x40>  // src: GUESS (confidence: high) (Loop over [a2,a3) in 8-byte steps, calling BSPlatform::ModDetails::Record40::Record40(dest, elem) and advancing dest by 0x40)
// Loop over [a2,a3) in 8-byte steps, calling sub_141288ef0(dest, elem) and advancing dest by 0x40.
extern "C" __int64 BSPlatform_Vccs_BundlePreviewInfo_Item_ctor_88ef0(void* self, void* elem);  // 141288ef0

extern "C" __int64 sub_14128a660(__int64 unusedArg /* src: GUESS (low) */, char** rangeStart /* src: GUESS (medium) */, char** last /* src: GUESS (medium) */, char* dest /* src: GUESS (medium) */) {
    __int64 result;
    char** i = rangeStart;
    char* d = dest;
    for (i = rangeStart; i != last; i += 1) {
        result = BSPlatform_Vccs_BundlePreviewInfo_Item_ctor_88ef0(d, i);
        d += 0x40;
    }
    return result;
}
