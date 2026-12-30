// name: std::_Func_impl_no_alloc::_Do_call_14133c0f0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// Conditional store: if *a2 is zero, call sub_1412c1b50 first; then store *a2 through a1->+0x10 and return that pointer.

namespace {
// Struct_14133c0f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c0f0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14133c0f0_a1) == 0x18, "Struct_14133c0f0_a1 layout");
}
extern "C" void BSTArray_CopyTo_c1b50(void* a, void* b);  // 1412c1b50

extern "C" void sub_14133c0f0(Struct_14133c0f0_a1* self /* src: GUESS (medium) */, int* flagCode /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, void* object /* src: GUESS (low) */) {
    int v = *flagCode;
    if (!v) {
        BSTArray_CopyTo_c1b50(object, self->unk08);
    }
    int* r = (int*)self->unk10;
    *r = v;
}
