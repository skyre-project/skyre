// name: NiPointLight::CreateObject  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiPointLight.cpp (NiImplementCreateObject))
// NiPointLight::CreateObject (0x140efe530)
#include "mem_context.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiLight.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiLight;

extern "C" char vtbl_141a4a658[];

extern "C" NiLight* NiLight_ctor(NiLight* self);  // 140eed140

namespace {

struct NiPointLight {
    char pad[0x150];

    static void* operator new(size_t size) {
        return MemoryManager::Instance().Allocate(size, 0, false);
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
    AutoMemContext scope(MC_GB_SYSTEM);
    return (NiObject*)(new NiPointLight());
}
