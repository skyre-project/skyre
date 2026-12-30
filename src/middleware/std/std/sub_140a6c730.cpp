// name: std::_Func_impl_no_alloc::_Delete_this_140a6c730  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSPlatform::BSContentId>)
// sub_140a6c730: calls sub_14125ad10(this+0x10); if a2, returns sub_1415a743c(this, 0x38), else the first call's rax.

namespace {
// Struct_140a6c730_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6c730_a1 {
    unsigned char _pad_0[0x10];
    unsigned char contentId[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6c730_a1) == 0x18, "Struct_140a6c730_a1 layout");
}
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_140a6c730(Struct_140a6c730_a1* self /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */) {
    long long result = ((long long (*)(char*))BSPlatform_ContentId_dtor)((char*)&self->contentId);
    if (freeSelf)
        return ((long long (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x38);
    return result;
}
