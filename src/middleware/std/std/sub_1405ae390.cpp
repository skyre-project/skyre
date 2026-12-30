// name: std::_Func_impl_no_alloc::_Do_call_1405ae390  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<lambda_bf6fca9bd34847c8454f6faee1131438>,void>)
// sub_1405ae390: forwards (this + 8) to sub_1405ad830 (EH-state thunk).

namespace {
// Struct_1405ae390_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae390_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ae390_a1) == 0x10, "Struct_1405ae390_a1 layout");
}
extern "C" void sub_1405ad830(void* p);

extern "C" void sub_1405ae390(Struct_1405ae390_a1* target /* src: GUESS (low) */) {
    try {
        sub_1405ad830(&target->unk08);
    } catch (...) {
        throw;
    }
}
