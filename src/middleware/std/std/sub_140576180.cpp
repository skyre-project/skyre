// name: std::_Func_impl_no_alloc::_Do_call_140576180  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Thunk: calls function pointer at self+8 with (*a2 as ptr, *a3 as uint32) and returns its result.

namespace {
// Struct_140576180_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140576180_self {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140576180_self) == 0x10, "Struct_140576180_self layout");
}
extern "C" long long sub_140576180(Struct_140576180_self* self, void** firstArg /* src: GUESS (low) */, unsigned int* countArg /* src: GUESS (low) */) {
    try {
        return (*(long long (**)(void*, unsigned int))self->callback)(*firstArg, *countArg);
    } catch (...) {
        throw;
    }
}
