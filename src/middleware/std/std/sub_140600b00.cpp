// name: std::_Func_impl_no_alloc::_Do_call_140600b00  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<void (*)(BSTArray<> const &),void,BSTArray<> const &>)
// sub_140600b00: forwards a2 to the function pointer stored at a1+8 (EH-state thunk)

namespace {
// Struct_140600b00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140600b00_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140600b00_a1) == 0x10, "Struct_140600b00_a1 layout");
}
extern "C" long long sub_140600b00(Struct_140600b00_a1* callable /* src: GUESS (low) */, long long keyArg /* src: GUESS (low) */) {
    try {
        return (*(long long (**)(long long))callable->callback)(keyArg);
    } catch (...) {
        throw;
    }
}
