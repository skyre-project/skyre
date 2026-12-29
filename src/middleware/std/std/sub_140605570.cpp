// name: std::_Func_impl_no_alloc::_Do_call_140605570  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSPlatform::BSContentId>)
// sub_140605570: forwards this+8, *a2, *a3 and sub_140584b00(temp, a4) to sub_140605140.

namespace {
// Struct_140605570_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140605570_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140605570_a1) == 0x10, "Struct_140605570_a1 layout");
}
struct Rec {
    char d[0x30];
};
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void sub_140605140(void* self, int a, __int64 b, void* c);
extern "C" void sub_140605570(Struct_140605570_a1* a1, int* a2, __int64* records /* src: GUESS (medium) */, Rec* src /* src: GUESS (medium) */) {
    try {
        char* self = (char*)&a1->unk08;
        Rec v9;
        Rec* r = BSPlatform_ContentId_ContentId_Copy(&v9, src);
        sub_140605140(self, *a2, *records, r);
    } catch (...) {
        throw;
    }
}
