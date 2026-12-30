// name: std::_Func_impl_no_alloc<lambda_d7203344>::_Do_call  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<lambda_d72033449d9173136745a0e5ecb5b47c>,void,BSPlatform::BNetResult,unsigned __int64,BSPlatform::BSUserContent const &>)
// sub_14125a9e0: stores *a2 into *(a1 + 8) and tail-calls sub_14125f640(*(a1 + 0x10), a4) if zero.

// Opaque_14125a9e0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14125a9e0_a4;

namespace {
// Struct_14125a9e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14125a9e0_a1 {
    unsigned char _pad_0[0x8];
    void* statusOut;                        // 08  src: GUESS (medium)
    void* contentOut;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14125a9e0_a1) == 0x18, "Struct_14125a9e0_a1 layout");
}
extern "C" char* BSPlatform_BSUserContent_assign(void* a1, void* a2);  // 14125f640

extern "C" void sub_14125a9e0(Struct_14125a9e0_a1* object /* src: GUESS (low) */, const int* status /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, Opaque_14125a9e0_a4* source /* src: GUESS (low) */) {
    (void)unusedArg;
    int v = *status;
    *(int*)object->statusOut = v;
    if (!v) {
        BSPlatform_BSUserContent_assign(object->contentOut, source);
    }
}
