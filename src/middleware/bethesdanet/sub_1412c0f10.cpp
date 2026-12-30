// name: BSPlatform::BNet::ContentQuery::Make  // src: GUESS (confidence: medium) (Variadic ctor-like helper: MM-alloc 0xB0 object, init via sub_1412c1750, store pair into *a1, release a2->+0x38 via vtbl+0x20)
// locals: src: GUESS (confidence: medium) (named from their use)
// Variadic ctor-like helper: MM-alloc 0xB0 object, init via sub_1412c1750, store pair into *a1, release a2->+0x38 via vtbl+0x20.
#include "types/MemoryManager.h"
#include <stdarg.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412c0f10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c0f10_a2 {
    unsigned char _pad_0[0x38];
    long long callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c0f10_a2) == 0x40, "Struct_1412c0f10_a2 layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void* std_Ref_count_obj_BSPlatform_BNet_ContentQuery_ctor(void* obj, long long a2, void* pa3, void* pva, void* pva1);  // 1412c1750

extern "C" uint64_t* sub_1412c0f10(uint64_t* out /* src: GUESS (low) */, Struct_1412c0f10_a2* object /* src: GUESS (low) */, int count /* src: GUESS (low) */, ...) {
    va_list va1;
    va_start(va1, count);
    va_list va;
    va_start(va, count);
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* memory = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0xB0u, 0, 0);
    long long refCountObj;
    if (memory)
        refCountObj = (long long)std_Ref_count_obj_BSPlatform_BNet_ContentQuery_ctor(memory, (long long)object, &count, &va, &va1);
    else
        refCountObj = 0;
    out[0] = refCountObj + 0x10;
    out[1] = refCountObj;
    long long unk38 = object->callable;
    if (unk38) {
        bool ne = (char*)unk38 != (char*)object;
        (*(void (**)(void*, bool))(*(char**)unk38 + 0x20))((void*)unk38, ne);
        object->callable = 0;
    }
    return out;
}
