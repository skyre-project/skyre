// name: std::_Func_impl_no_alloc::_Delete_this_14133bd30  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_14133bd30: release-and-clear child at +0x40 via vtbl[+0x20]; if flag, tail-call sub_1415a743c(this, 0x50).

namespace {
// Struct_14133bd30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bd30_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callbackStorage[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133bd30_a1) == 0x10, "Struct_14133bd30_a1 layout");
}

namespace {
// Struct_14133bd30_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bd30_rbx {
    unsigned char _pad_0[0x38];
    char* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133bd30_rbx) == 0x40, "Struct_14133bd30_rbx layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_14133bd30(Struct_14133bd30_a1* self /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */) {
    Struct_14133bd30_rbx* rbx = (Struct_14133bd30_rbx*)&self->callbackStorage;
    char* obj = rbx->callback;
    long long result = 0;
    if (obj) {
        bool nz = obj != (char*)rbx;
        result = (*(long long (**)(void*, bool))(*(char**)obj + 0x20))(obj, nz);
        rbx->callback = 0;
    }
    if (freeSelf) {
        return ((long long (*)(void*, unsigned))operator_delete_sized)(self, 0x50);
    }
    return result;
}
