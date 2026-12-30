// name: std::_Func_impl_no_alloc::_Do_call_1405fdd90  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Thunk: calls fn at a1+8 with (*(uint*)a2, *(int64*)a3, a4) and returns its result.

namespace {
// Struct_1405fdd90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fdd90_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fdd90_a1) == 0x10, "Struct_1405fdd90_a1 layout");
}
typedef long long (*sub_1405fdd90_fn)(unsigned int, long long, long long);

extern "C" long long sub_1405fdd90(Struct_1405fdd90_a1* self /* src: GUESS (medium) */, unsigned int* keyArg /* src: GUESS (low) */, long long* countArg /* src: GUESS (low) */, long long flagArg /* src: GUESS (low) */) {
    try {
        return ((*(sub_1405fdd90_fn*)&self->callback))(*keyArg, *countArg, flagArg);
    } catch (...) {
        throw;
    }
}
