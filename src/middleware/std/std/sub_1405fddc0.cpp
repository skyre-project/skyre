// name: std::_Func_impl_no_alloc::_Do_call_1405fddc0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Forwards (*a2, *a3, a4) to the function pointer stored at a1+8; EH-state frame kept via rethrow.

namespace {
// Struct_1405fddc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fddc0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fddc0_a1) == 0x10, "Struct_1405fddc0_a1 layout");
}
extern "C" long long sub_1405fddc0(Struct_1405fddc0_a1* self /* src: GUESS (medium) */, unsigned int* keyArg /* src: GUESS (low) */, unsigned long long* payloadArg /* src: GUESS (low) */, void* extraArg /* src: GUESS (low) */) {
    typedef long long (*Fn)(unsigned int, unsigned long long, void*);
    try {
        return ((*(Fn*)&self->callback))(*keyArg, *payloadArg, extraArg);
    } catch (...) {
        throw;
    }
}
