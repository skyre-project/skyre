// name: std::_Ref_count_resource::_Destroy_140577f40  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_resource<unsigned char *,<lambda_8116ba4fa2d997d4c55ff5306dc2e0ef> >)
// sub_140577f40: lazy-init MM singleton then allocate/release p = a1->+0x10 via sub_140cde6a0
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140577f40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577f40_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140577f40_a1) == 0x18, "Struct_140577f40_a1 layout");
}
extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_140577f40(Struct_140577f40_a1* a1) {
    void* p;
    try {
        p = a1->unk10;
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
    } catch (...) {
        throw;
    }
}
