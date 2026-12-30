// name: std::_Func_impl_no_alloc::_Do_call_14064af60  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_14064af60: forwards (a1+8, *a2, *a3, a4) to sub_14064ac70 under a -2 EH frame.

namespace {
// Struct_14064af60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064af60_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14064af60_a1) == 0x10, "Struct_14064af60_a1 layout");
}
extern "C" void BSPlatform_AppendUserContent(char* p, int v, long long w, long long contentList);  // 14064ac70

extern "C" void sub_14064af60(Struct_14064af60_a1* self /* src: GUESS (medium) */, int* keyId /* src: GUESS (low) */, long long* records /* src: GUESS (medium) */, long long contentList /* src: GUESS (medium) */) {
    try {
        BSPlatform_AppendUserContent((char*)&self->unk08, *keyId, *records, contentList);
    } catch (...) {
        throw;
    }
}
