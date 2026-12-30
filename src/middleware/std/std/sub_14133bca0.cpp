// name: std::_Func_impl_no_alloc::_Delete_this_14133bca0  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_14133bca0: release member at this+0x48 via vtable slot 4, clear it, optionally call sub_1415a743c(this,0x50).

namespace {
// Struct_14133bca0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bca0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char callbackStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133bca0_a1) == 0x18, "Struct_14133bca0_a1 layout");
}

namespace {
// Struct_14133bca0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bca0_v2 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133bca0_v2) == 0x40, "Struct_14133bca0_v2 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_14133bca0(Struct_14133bca0_a1* self /* src: GUESS (medium) */, unsigned char freeSelf /* src: GUESS (medium) */) {
    Struct_14133bca0_v2* unk10 = (Struct_14133bca0_v2*)&self->callbackStorage;
    void* unk38 = unk10->callback;
    long long result = 0;
    if (unk38) {
        result = (*(long long (**)(void*, bool))(*(char**)unk38 + 0x20))(unk38, unk38 != (void*)unk10);
        unk10->callback = 0;
    }
    if (freeSelf)
        return ((long long (*)(void*, unsigned))operator_delete_sized)(self, 0x50);
    return result;
}
