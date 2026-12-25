// name: NiVectorExtraData::CreateObject  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiVectorExtraData.cpp (NiImplementCreateObject))
// NiVectorExtraData::CreateObject
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiExtraData;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiExtraData* NiExtraData_ctor_f9a70(NiExtraData* self);  // 140ef9a70

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a4f670[];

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

struct NiVectorExtraData {
    void* vftable;
    char pad08[0x10];
    unsigned long long f18;
    unsigned long long f20;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiVectorExtraData() {
        NiExtraData_ctor_f9a70((NiExtraData*)&vftable);
        vftable = vtbl_141a4f670;
        f20 = 0;
        f18 = 0;
    }
};
}

extern "C" NiObject* /* src: FO4_PDB */ sub_140f1a400() {
    TagScope scope(0x3E);
    return (NiObject*)(new NiVectorExtraData());
}
