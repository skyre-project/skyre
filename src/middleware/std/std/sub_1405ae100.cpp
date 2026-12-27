// name: std::_Func_impl_no_alloc::_Delete_this_1405ae100  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSTArray<> const &>)
// sub_1405ae100: calls sub_14125ad10(this+8); if flag byte (DL) is set, calls sub_1415a743c.
#include <windows.h>

namespace {
// Struct_1405ae100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae100_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ae100_a1) == 0x10, "Struct_1405ae100_a1 layout");
}

extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

extern "C" void sub_1405ae100(Struct_1405ae100_a1* a1, char a2) {
    BSPlatform_ContentId_dtor((char*)&a1->unk08);
    if (a2)
        operator_delete_sized((char*)a1, 0x30);
}
