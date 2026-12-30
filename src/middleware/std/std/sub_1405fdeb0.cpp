// name: std::_Func_impl_no_alloc::_Do_call_1405fdeb0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// sub_1405fdeb0: forwards *a2 (u32) and *a3 (u64) plus a4 to the fn ptr at this+8.

namespace {
// Struct_1405fdeb0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fdeb0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fdeb0_a1) == 0x10, "Struct_1405fdeb0_a1 layout");
}
extern "C" __int64 sub_1405fdeb0(Struct_1405fdeb0_a1* self /* src: GUESS (medium) */, unsigned int* keyArg /* src: GUESS (low) */, unsigned long long* payloadArg /* src: GUESS (low) */, __int64 extraArg /* src: GUESS (low) */) {
    try {
        return (*(__int64 (**)(unsigned int, unsigned long long, __int64))self->callback)(*keyArg, *payloadArg, extraArg);
    } catch (...) {
        throw;
    }
}
