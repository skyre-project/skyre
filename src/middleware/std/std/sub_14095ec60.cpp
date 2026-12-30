// name: std::_Func_impl_no_alloc::_Do_call_14095ec60  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Dispatches through the function pointer at a1+8 with (*a2 as u32, *a3 as u8); returns its result.

namespace {
// Struct_14095ec60_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095ec60_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14095ec60_a1) == 0x10, "Struct_14095ec60_a1 layout");
}
extern "C" long long sub_14095ec60(Struct_14095ec60_a1* self /* src: GUESS (medium) */, unsigned int* keyId /* src: GUESS (low) */, bool* flag /* src: GUESS (medium) */) {
    try {
        return (*(long long(__fastcall**)(unsigned int, unsigned int))self->callback)(*keyId, *flag);
    } catch (...) {
        throw;
    }
}
