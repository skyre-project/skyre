// name: NiPointLight::CreateObject  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiPointLight.cpp (NiImplementCreateObject))
// NiPointLight::CreateObject (0x140efe530)
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiLight.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiLight;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a4a658[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiLight* NiLight_ctor(NiLight* self);  // 140eed140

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

struct NiPointLight {
    char pad[0x150];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline NiPointLight() {
        NiLight_ctor((NiLight*)this);
        *(void**)this = vtbl_141a4a658;
        *(uint32_t*)((char*)this + 0x140) = 0;
        *(uint64_t*)((char*)this + 0x144) = 0x3F800000ULL;
    }
};

}  // namespace

extern "C" NiObject* /* src: FO4_PDB */ sub_140efe530() {
    TagScope scope(0x3D);
    return (NiObject*)(new NiPointLight());
}
