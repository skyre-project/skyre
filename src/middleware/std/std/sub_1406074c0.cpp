// name: std::_Func_impl_no_alloc::_Do_call_1406074c0  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64>)
// sub_1406074c0: forwards (this+8, *(uint*)a2, *(qword*)a3) to sub_140606da0 and returns its result.

namespace {
// Struct_1406074c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406074c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406074c0_a1) == 0x10, "Struct_1406074c0_a1 layout");
}
extern "C" void sub_140606da0(void* a1, unsigned int a2, long long a3);

extern "C" void sub_1406074c0(Struct_1406074c0_a1* self /* src: GUESS (medium) */, unsigned int* keyId /* src: GUESS (low) */, long long* records /* src: GUESS (medium) */) {
    try {
        sub_140606da0(&self->unk08, *keyId, *records);
    } catch (...) {
        throw;
    }
}
