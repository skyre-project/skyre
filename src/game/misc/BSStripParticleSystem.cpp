// BSStripParticleSystem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStripParticleSystem.h
#include "types/NiParticleSystem.h"
#include "types/BSStripParticleSystem.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct NiParticleSystem;
extern "C" NiParticleSystem* NiParticleSystem_ctor(NiParticleSystem* self);  // 140f99cb0
extern "C" char DAT_141a60160[];
extern "C" void NiMeshParticleSystem_ClearParticleList(void* p);  // 140f9ea90
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
struct NiCloningProcess;
extern "C" void* vtbl_141a60160[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" long long NiParticleSystem_CopyMembers(NiParticleSystem* src, void* dst, NiCloningProcess* a3);
// 140f99cb0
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

struct BSStripParticleSystem_140f9fa70 {
    void** vftable;
    char pad[0x148];
    unsigned char byte150;
    char pad2[0x47];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) {}

    __forceinline BSStripParticleSystem_140f9fa70() {
        NiParticleSystem_ctor((NiParticleSystem*)this);
        vftable = vtbl_141a60160;
        byte150 = 2;
    }
};

}
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_140f9fbb0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f9fbb0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f9fbb0() { *slot = old; }
};
}
namespace {
struct TagScope_140f9fcb0 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140f9fcb0(unsigned v) {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(*(unsigned int*)&g_tls_index) * 8) + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope_140f9fcb0() { *slot = old; }
};
}

// sub_140f9fc80  name: BSStripParticleSystem::BSStripParticleSystem  // src: FO4_PDB (BSStripParticleSystem::BSStripParticleSystem, Diaphora partial match (Same low complexity and names, ratio 0.911), agrees with candidate rank 1)
// Constructor: runs base ctor sub_140f99cb0, sets vtable (DAT_141a60160) and byte +0x150 = 2, returns this.
BSStripParticleSystem* BSStripParticleSystem::Construct() {
    SKD_FN(140f9fc80);
    NiParticleSystem_ctor((NiParticleSystem*)this);
    this->type = 2;
    *(void**)this = BSStripParticleSystem_vftable;
    return this;
}

// sub_140f9fd70  name: BSStripParticleSystem::~BSStripParticleSystem  // src: COMMONLIB (vtable slot 0x0: ~BSStripParticleSystem() override)
// sub_140f9fd70: calls sub_140f9ea90(p); if (flag & 1) thunk(p, 0x198); returns p
BSStripParticleSystem* BSStripParticleSystem::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140f9fd70);
    NiMeshParticleSystem_ClearParticleList(this);  // src: GUESS (low)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x198);
    return this;  // src: GUESS (low)
}

// sub_140f9fa70  name: BSStripParticleSystem::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_140f9fa70: allocates and clones a BSStripParticleSystem (size 0x198, alloc tag 0x42)
void* BSStripParticleSystem::CreateClone_140f9fa70(NiCloningProcess* cloningProcess) {
    SKD_FN(140f9fa70);
    NiParticleSystem* particleSystem = (NiParticleSystem*)this;
    TagScope scope(0x42);
    BSStripParticleSystem_140f9fa70* obj = new BSStripParticleSystem_140f9fa70();
    NiParticleSystem_CopyMembers(particleSystem, obj, cloningProcess);
    return obj;
}

// sub_140f9fbb0  name: BSStripParticleSystem::CreateObject  // src: FO4_PDB (?CreateObject@BSStripParticleSystem@@SAPEAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 6.2)
// sub_140f9fbb0: sets TLS tag 0x42, once-guarded alloc of 0x198-byte BSStripParticleSystem, init vtable/flag, restores tag.
// static
NiParticleSystem* BSStripParticleSystem::CreateObject() {
    SKD_FN(140f9fbb0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];
    TagScope_140f9fbb0 tag((unsigned*)&tls->memContext, 0x42);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    NiParticleSystem* result = nullptr;
    BSStripParticleSystem* p = (BSStripParticleSystem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198, 0, false);
    if (p) {
        NiParticleSystem_ctor((NiParticleSystem*)p);
        *(void**)p = BSStripParticleSystem_vftable;
        ((char*)p)[0x150] = 2;
        result = (NiParticleSystem*)p;
    }
    return result;
}

// sub_140f9fcb0  name: BSStripParticleSystem::Create  // src: GUESS (confidence: medium) (allocates 0x198 bytes, runs a particle-system ctor, sets BSStripParticleSystem vtable and flag 2)
// sub_140f9fcb0: set TLS tag 0x42, allocate 0x198 bytes, construct BSStripParticleSystem (vptr + flag 2), restore tag.
// static
char* BSStripParticleSystem::Create() {
    SKD_FN(140f9fcb0);
    TagScope_140f9fcb0 t(0x42);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    char* r = nullptr;
    BSStripParticleSystem* newObj = (BSStripParticleSystem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198ULL, 0, false);  // src: GUESS (confidence: medium)
    if (newObj) {
        NiParticleSystem_ctor((NiParticleSystem*)newObj);
        *(char**)newObj = BSStripParticleSystem_vftable;
        newObj->type = 2;
        r = (char*)newObj;
    }
    return r;
}
