// name: std::shared_ptr::~shared_ptr_At10  // src: GUESS (confidence: medium) (thunk: std::shared_ptr::~shared_ptr(this + 0x10), with the -2 EH-state frame (unwind-funclet style wrapper that retail compiled under a C++ EH scope))
// sub_141281f80 -- thunk: sub_141284e80(this + 0x10), with the -2 EH-state frame (unwind-funclet
// style wrapper that retail compiled under a C++ EH scope).

namespace {
// Struct_141281f80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281f80_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141281f80_self) == 0x18, "Struct_141281f80_self layout");
}
extern "C" void std_shared_ptr_dtor_84e80(void* p);  // 141284e80

extern "C" void sub_141281f80(Struct_141281f80_self* self) {
    try {
        std_shared_ptr_dtor_84e80(&self->unk10);
    } catch (...) {
        throw;
    }
}
