// name: std::_Func_impl_no_alloc::_Do_call_14133bff0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_14133bff0: v=*a2; if v==0 call sub_1412c1b50(a4, a1->+8); store v through a1->+0x10 and return it.

namespace {
// Struct_14133bff0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bff0_a1 {
    unsigned char _pad_0[0x8];
    void* destArray;                        // 08  src: GUESS (low)
    void* resultCode;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133bff0_a1) == 0x18, "Struct_14133bff0_a1 layout");
}
extern "C" void BSTArray_CopyTo_c1b50(void* a, void* b);  // 1412c1b50

extern "C" void sub_14133bff0(Struct_14133bff0_a1* self /* src: GUESS (medium) */, unsigned int* flagCode /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, void* object /* src: GUESS (low) */) {
    unsigned int v = *flagCode;
    if (v == 0) {
        BSTArray_CopyTo_c1b50(object, self->destArray);
    }
    unsigned int* r = (unsigned int*)self->resultCode;
    *r = v;
}
