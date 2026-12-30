// name: std::_Func_impl_no_alloc::_Do_call_1405fdf60  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Thunk: loads *a2 (u32), *a3 (u64), *a4 (u64) and tail-dispatches via this->fn at +8.

namespace {
// Struct_1405fdf60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fdf60_a1 {
    unsigned char _pad_0[0x8];
    void* callback;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fdf60_a1) == 0x10, "Struct_1405fdf60_a1 layout");
}
extern "C" long long sub_1405fdf60(Struct_1405fdf60_a1* self /* src: GUESS (medium) */, unsigned int* keyArg /* src: GUESS (low) */, unsigned long long* payloadArg /* src: GUESS (low) */, unsigned long long* extraArg /* src: GUESS (low) */) {
    typedef long long (*Fn)(unsigned int, unsigned long long, unsigned long long);
    try {
        unsigned long long c = *extraArg;
        unsigned long long b = *payloadArg;
        unsigned int e = *keyArg;
        return ((Fn)self->callback)(e, b, c);
    } catch (...) {
        throw;
    }
}
