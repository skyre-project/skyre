// name: NiSpotLight::CreateObject  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiSpotLight.cpp (NiImplementCreateObject))
// NiSpotLight::CreateObject
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiPointLight.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPointLight;

extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_141a4e6d8[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiPointLight* NiPointLight_ctor(NiPointLight* self);  // 140efe4e0

namespace {

struct TagScope {
    unsigned int prev;
    __forceinline TagScope(unsigned int tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct NiSpotLight {
    char pad[0x168];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiSpotLight() {
        NiPointLight_ctor((NiPointLight*)this);
        *(void***)this = vtbl_141a4e6d8;
        *(uint64_t*)((char*)this + 0x150) = 0x3F800000ULL;
        *(uint64_t*)((char*)this + 0x158) = 0ULL;
        *(uint32_t*)((char*)this + 0x164) = 0x3F800000U;
        _ReadWriteBarrier();
        *(uint32_t*)((char*)this + 0x160) = 0U;
    }
};

}  // namespace

extern "C" NiObject* /* src: FO4_PDB */ sub_140f16540() {
    TagScope scope(0x3D);
    return (NiObject*)(new NiSpotLight());
}
