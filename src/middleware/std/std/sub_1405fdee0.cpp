// name: std::_Func_impl_no_alloc::_Do_call_1405fdee0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Thunk: forwards (*a2, *a3, *a4, a5, -2) to the function pointer stored at obj+8.

namespace {
// Struct_1405fdee0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fdee0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fdee0_a1) == 0x10, "Struct_1405fdee0_a1 layout");
}
extern "C" void sub_1405fdee0(Struct_1405fdee0_a1* self /* src: GUESS (medium) */, unsigned int* keyArg /* src: GUESS (low) */, long long* firstArg /* src: GUESS (low) */, long long* secondArg /* src: GUESS (low) */, void* thirdArg /* src: GUESS (low) */) {
    (*(__int64 (**)(unsigned int, long long, long long, void*, unsigned long long))self->callback)(
        *keyArg, *firstArg, *secondArg, thirdArg, 0xFFFFFFFFFFFFFFFEull);
}
