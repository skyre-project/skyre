// name: NiSpotLight::CreateObject  // src: GAMEBRYO_SRC (CoreLibs/NiMain/NiSpotLight.cpp (NiImplementCreateObject))
// NiSpotLight::CreateObject
#include "mem_context.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiPointLight.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiPointLight;

extern "C" void* vtbl_141a4e6d8[];

extern "C" NiPointLight* NiPointLight_ctor(NiPointLight* self);  // 140efe4e0

namespace {

struct NiSpotLight {
    char pad[0x168];

    static void* operator new(size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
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
    AutoMemContext scope(MC_GB_SYSTEM);
    return (NiObject*)(new NiSpotLight());
}
