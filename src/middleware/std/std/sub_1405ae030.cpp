// name: std::_Func_impl_no_alloc::_Delete_this_1405ae030  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<lambda_22f0981d1513a8d820276f9cffe90da2>,void>)
// sub_1405ae030: calls sub_14125ad10(self+8); if del, returns sub_1415a743c(self,0x30), else returns first result

namespace {
// Struct_1405ae030_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae030_self {
    unsigned char _pad_0[0x8];
    unsigned char contentId[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ae030_self) == 0x10, "Struct_1405ae030_self layout");
}
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1405ae030(Struct_1405ae030_self* self, char del) {
    void* result = ((void* (*)(char*))BSPlatform_ContentId_dtor)((char*)&self->contentId);
    if (del)
        return ((void* (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x30u);
    return result;
}
