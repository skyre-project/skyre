// name: std::_Ref_count_resource::_Destroy_1412ec760  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_resource<unsigned char *,<lambda_dc2c6e289b47090a5dc26099a3758499> >)
// sub_1412ec760: lazy-init guard on DAT_14369ac98 then sub_140cde6a0(mm, a1->+0x10, false).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412ec760_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ec760_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1412ec760_a1) == 0x18, "Struct_1412ec760_a1 layout");
}
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_1412ec760(Struct_1412ec760_a1* a1) {
    void* v1 = a1->unk10;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(v1, false);
    } catch (...) {
        throw;
    }
}
