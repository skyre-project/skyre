// name: NiParticleSystem::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f98c30: allocate 0x198-byte object with TLS tag 0x42, construct, and register
#include "types/NiObject.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiParticleSystem.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiCloningProcess;
struct NiParticleSystem;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long NiParticleSystem_CopyMembers(NiParticleSystem* a1, void* a2, NiCloningProcess* a3);  // 140f98d00
extern "C" NiParticleSystem* NiParticleSystem_ctor(NiParticleSystem* a1);  // 140f99cb0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct AllocObj_198 {
    char data[0x198];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline AllocObj_198() {
        NiParticleSystem_ctor((NiParticleSystem*)this);
    }
};

}  // namespace

// cloning: the NiCloningProcess passed through the CreateClone vtable slot
extern "C" NiObject* /* src: FO4_PDB */ sub_140f98c30(NiParticleSystem* self, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    TagScope scope(0x42);
    AllocObj_198* obj = new AllocObj_198();
    NiParticleSystem_CopyMembers(self, obj, kCloning);
    return (NiObject*)obj;
}
