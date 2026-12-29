#include "global_names.h"
// name: std::exception::~exception  // src: EXE (RTTI std::exception; scalar deleting destructor slot 0 of vtbl_1419b5980)
// std::exception scalar deleting destructor: reset vptr, __std_exception_destroy(this+8), delete(this, 0x18) if flag bit0.

namespace {
// Struct_140a7e480_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7e480_a1 {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a7e480_a1) == 0x10, "Struct_140a7e480_a1 layout");
}
extern "C" char DAT_1419b5980[];
extern "C" void crt_std_exception_destroy(void*);  // 1415a9816
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_140a7e480(Struct_140a7e480_a1* a1, char a2) {
    a1->unk00 = std_exception_vftable;
    crt_std_exception_destroy(&a1->unk08);
    if (a2 & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x18);
    return a1;
}
