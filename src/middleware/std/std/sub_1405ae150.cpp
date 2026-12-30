// name: std::_Func_impl_no_alloc::_Delete_this_1405ae150  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64>)
// sub_1405ae150: member dtor on this+8; if flag, sized delete(this, 0x30); returns last rax

namespace {
// Struct_1405ae150_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae150_self {
    unsigned char _pad_0[0x8];
    unsigned char contentId[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ae150_self) == 0x10, "Struct_1405ae150_self layout");
}
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1405ae150(Struct_1405ae150_self* self, bool flag) {
    void* r = ((void* (*)(char*))BSPlatform_ContentId_dtor)((char*)&self->contentId);
    if (flag)
        return ((void* (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x30);
    return r;
}
