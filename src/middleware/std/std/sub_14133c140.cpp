// name: std::_Func_impl_no_alloc::_Do_call_14133c140  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_14133c140: v=*a2; if(!v) sub_1412c1b50(a4,a1->+8); *a1->+0x10 = v; return that pointer.

namespace {
// Struct_14133c140_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c140_a1 {
    unsigned char _pad_0[0x8];
    void* destArray;                        // 08  src: GUESS (low)
    void* resultCode;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133c140_a1) == 0x18, "Struct_14133c140_a1 layout");
}
extern "C" void BSTArray_CopyTo_c1b50(void* a, void* b);  // 1412c1b50

extern "C" void sub_14133c140(Struct_14133c140_a1* self /* src: GUESS (medium) */, int* flagCode /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, void* object /* src: GUESS (low) */) {
    int v = *flagCode;
    if (!v) {
        BSTArray_CopyTo_c1b50(object, self->destArray);
    }
    int* result = (int*)self->resultCode;
    *result = v;
}
