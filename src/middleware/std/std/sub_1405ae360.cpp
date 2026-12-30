// name: std::_Func_impl_no_alloc::_Do_call_1405ae360  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_1405ae360: forwards (this+8, *int32, *int64, a4) to sub_1405ad6a0.

namespace {
// Struct_1405ae360_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae360_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ae360_a1) == 0x10, "Struct_1405ae360_a1 layout");
}
extern "C" void BSPlatform_ProcessUserContentRecords(void* self, int v, __int64 q, __int64 container);  // 1405ad6a0

extern "C" void sub_1405ae360(Struct_1405ae360_a1* self /* src: GUESS (medium) */, int* keyId /* src: GUESS (low) */, __int64* records /* src: GUESS (medium) */, __int64 container /* src: GUESS (medium) */) {
    try {
        BSPlatform_ProcessUserContentRecords(&self->unk08, *keyId, *records, container);
    } catch (...) {
        throw;
    }
}
