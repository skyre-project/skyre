// name: std::_Ref_count_resource::_Destroy_1405ff7f0  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_resource<unsigned char *,<lambda_d87e5165e8580a06382cfba18d28ca5f> >)
// sub_1405ff7f0: if MM once-flag != 2, init MM; then release a1->+0x10 via sub_140cde6a0(mm, p, false).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405ff7f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ff7f0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1405ff7f0_a1) == 0x18, "Struct_1405ff7f0_a1 layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void sub_1405ff7f0(Struct_1405ff7f0_a1* a1) {
    void* p = a1->unk10;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
    } catch (...) {
        throw;
    }
}
