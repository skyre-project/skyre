// name: std::_Func_impl_no_alloc::_Do_call_14133c040  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_14133c040: store *a2 (or 0 after calling sub_141330e30) through a1->+0x10; returns that pointer.

namespace {
// Struct_14133c040_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133c040_a1 {
    unsigned char _pad_0[0x8];
    void* destArray;                        // 08  src: GUESS (low)
    void* resultCode;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133c040_a1) == 0x18, "Struct_14133c040_a1 layout");
}
extern "C" void BSTArray_assign(void* a, void* b, unsigned long long, void*);  // 141330e30

extern "C" void sub_14133c040(Struct_14133c040_a1* self /* src: GUESS (medium) */, unsigned* flagCode /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, void* object /* src: GUESS (low) */) {
    unsigned v = *flagCode;
    if (!v) {
        BSTArray_assign(object, self->destArray, 0, object);
    }
    int* r = (int*)self->resultCode;
    *r = v;
}
