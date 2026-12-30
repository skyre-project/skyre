// name: std::_Func_impl_no_alloc::_Do_call_14057e850  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// Forwards three pointer-loaded args to the function pointer stored at obj+8 (EH-wrapped tail-call thunk).

namespace {
// Struct_14057e850_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14057e850_self {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14057e850_self) == 0x10, "Struct_14057e850_self layout");
}
typedef long long (*sub_14057e850_fn)(unsigned int, long long, int);

extern "C" long long sub_14057e850(Struct_14057e850_self* self, unsigned int* keyArg /* src: GUESS (low) */, long long* countArg /* src: GUESS (low) */, int* flagArg /* src: GUESS (low) */) {
    try {
        return ((*(sub_14057e850_fn*)&self->callback))(*keyArg, *countArg, *flagArg);
    } catch (...) {
        throw;
    }
}
