// name: std::_Func_impl_no_alloc::_Do_call_14057e7f0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_14057e7f0: forwards (*a2 as u32, *a3 as u64) to the function pointer stored at a1+8.

namespace {
// Struct_14057e7f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057e7f0_a1 {
    unsigned char _pad_0[0x8];
    void* callback;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14057e7f0_a1) == 0x10, "Struct_14057e7f0_a1 layout");
}
extern "C" long long sub_14057e7f0(Struct_14057e7f0_a1* self /* src: GUESS (medium) */, unsigned int* keyArg /* src: GUESS (low) */, unsigned long long* payloadArg /* src: GUESS (low) */) {
    try {
        return ((long long (*)(unsigned int, unsigned long long))(self->callback))(*keyArg, *payloadArg);
    } catch (...) {
        throw;
    }
}
