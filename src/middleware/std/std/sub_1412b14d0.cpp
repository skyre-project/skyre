// name: std::_Func_impl_no_alloc::_Delete_this_1412b14d0  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64>)
// sub_1412b14d0: release helper for the member at this+0x48, optional scalar-deleting call (size 0x50) when flag set

namespace {
// Struct_1412b14d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b14d0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char callbackStorage[0x38];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b14d0_a1) == 0x50, "Struct_1412b14d0_a1 layout");
}

namespace {
// Struct_1412b14d0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b14d0_v2 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b14d0_v2) == 0x40, "Struct_1412b14d0_v2 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_1412b14d0(Struct_1412b14d0_a1* self /* src: GUESS (medium) */, unsigned char freeSelf /* src: GUESS (medium) */) {
    Struct_1412b14d0_v2* unk10 = (Struct_1412b14d0_v2*)&self->callbackStorage;
    void* unk48 = self->callback;
    long long result = 0;
    if (unk48) {
        result = (*(long long (**)(void*, bool))(*(char**)unk48 + 0x20))(unk48, unk48 != (void*)unk10);
        unk10->callback = 0;
    }
    if (freeSelf) {
        return ((long long (*)(void*, int))operator_delete_sized)(self, 0x50);
    }
    return result;
}
