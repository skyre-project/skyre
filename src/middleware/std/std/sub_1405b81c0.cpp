// name: std::_Func_impl_no_alloc::_Do_call_1405b81c0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<void (*)(BSPlatform::BNetResult),void,BSPlatform::BNetResult>)
// sub_1405b81c0: load *a2 (u32), tail-less call through function pointer at a1+8, return rax.

namespace {
// Struct_1405b81c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b81c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b81c0_a1) == 0x10, "Struct_1405b81c0_a1 layout");
}
extern "C" long long sub_1405b81c0(Struct_1405b81c0_a1* callable /* src: GUESS (low) */, unsigned int* keyArg /* src: GUESS (low) */) {
    try {
        return (*(long long (**)(unsigned int))callable->callback)(*keyArg);
    } catch (...) {
        throw;
    }
}
