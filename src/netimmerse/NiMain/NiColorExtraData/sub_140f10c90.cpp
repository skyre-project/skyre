// name: NiColorExtraData::CreateObject  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiColorExtraData.cpp (NiImplementCreateObject))
// NiColorExtraData::CreateObject
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiExtraData;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a4d288[];
extern "C" __m128 DAT_1420ceee0;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData* self);  // 140ef9a70

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiColorExtraDataObj {
    void* vftable;
    char pad[0x10];
    uint64_t colorLo;
    uint64_t colorHi;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiColorExtraDataObj() {
        NiExtraData_ctor_f9a70((NiExtraData*)&vftable);
        vftable = vtbl_141a4d288;
        colorLo = 0;
        colorHi = 0;
        _ReadWriteBarrier();
        _mm_storeu_ps((float*)&colorLo, _mm_loadu_ps((const float*)&g_BSShaderAccumulator_SelectActiveLights_vector));
    }
};
}  // namespace

extern "C" NiObject* /* src: FO4_PDB */ sub_140f10c90() {
    TagScope scope(0x3E);
    return (NiObject*)(new NiColorExtraDataObj());
}
