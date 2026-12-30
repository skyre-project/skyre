#include "global_names.h"
// name: std::_Func_impl_no_alloc::_Move_140a6c9e0  // src: EXE (RTTI: vtable slot 1 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSPlatform::BSContentId>)
// Construct _Func_impl_no_alloc lambda wrapper: vtable, captured qword, embedded sub-object; returns self.

namespace {
// Struct_140a6c9e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6c9e0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char contentId[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6c9e0_a1) == 0x18, "Struct_140a6c9e0_a1 layout");
}
struct Rec;
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" char DAT_1419b36d8[];

extern "C" void** sub_140a6c9e0(Struct_140a6c9e0_a1* source /* src: GUESS (medium) */, void** dest /* src: GUESS (medium) */) {
    *dest = std_Func_impl_no_alloc_lambda_e0fe5a86a1e5b944659f1772d2145b3f_void_BSPlatform_BNetResult_unsigned_int64_BSPla;
    dest[1] = source->unk08;
    BSPlatform_ContentId_ContentId_Copy((Rec*)(dest + 2), (const Rec*)&source->contentId);
    return dest;
}
