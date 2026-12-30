// name: std::_Func_impl_no_alloc::_Do_call_1405ae1f0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<lambda_22f0981d1513a8d820276f9cffe90da2>,void>)
// sub_1405ae1f0: copies a1+8 into a 48-byte temp via sub_140584b00, then returns sub_1405aeed0(result).

namespace {
// Struct_1405ae1f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae1f0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char contentId[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ae1f0_a1) == 0x10, "Struct_1405ae1f0_a1 layout");
}
extern "C" {
struct Rec {
    char d[0x30];
};
Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);
long long sub_1405aeed0(void* p);
}

extern "C" long long sub_1405ae1f0(Struct_1405ae1f0_a1* source /* src: GUESS (low) */) {
    try {
        Rec tmp;
        void* v = BSPlatform_ContentId_ContentId_Copy(&tmp, (const Rec*)&source->contentId);
        return sub_1405aeed0(v);
    } catch (...) {
        throw;
    }
}
