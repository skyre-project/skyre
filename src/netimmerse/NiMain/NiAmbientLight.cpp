// NiAmbientLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAmbientLight.h
#include "types/NiLight.h"
#include "types/NiAmbientLight.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct NiLight;
extern "C" char DAT_141a4ca30[];
extern "C" void NiLight_dtor_ed1f0(NiLight* a);  // 140eed1f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" char vtbl_141a4ca30[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiLight* NiLight_ctor(NiLight* self);
// 140eed140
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

struct NiAmbientLight_140f0f510 {
    void* vftable;
    char pad[0x138];

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) {}

    __forceinline NiAmbientLight_140f0f510() {
        NiLight_ctor((NiLight*)this);
        vftable = vtbl_141a4ca30;
    }
};

}
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagGuard {
    unsigned* p;
    unsigned old;
    ~TagGuard() { *p = old; }
};
}
namespace {
struct TagScope_140f0f730 {
    unsigned* slot;
    unsigned old;
    TagScope_140f0f730(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f0f730() { *slot = old; }
};
}

// sub_140f0f700  name: NiAmbientLight::NiAmbientLight  // src: FO4_PDB (NiAmbientLight::NiAmbientLight, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140f0f700: NiAmbientLight-style ctor; base ctor call, then vptr store, returns this.
NiLight* NiAmbientLight::Construct_140f0f700() {
    SKD_FN(140f0f700);
    NiLight* self = this;
    self->Construct();
    (*(void**)self) = NiAmbientLight_vftable;  // vptr at offset 0
    return self;
}

// sub_140f0f7e0  name: NiAmbientLight::`scalar deleting destructor'  // src: LE_MAP (??_GNiAmbientLight@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiAmbientLight::~NiAmbientLight (src: FNV_XBOX_PDB))
// sub_140f0f7e0: call sub_140eed1f0(obj); if (flags & 1) thunk_1415a743c(obj, 0x140); return obj. (src: GUESS (low))
NiAmbientLight* NiAmbientLight::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f0f7e0);
    NiLight_dtor_ed1f0(this);  // src: GUESS (low)
    // bit 0 requests freeing the object after the base destructor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x140);
    return this;  // src: GUESS (low)
}

// sub_140f0f510  name: NiAmbientLight::CreateClone  // src: FO4_PDB (NiAmbientLight::CreateClone, vttail_end sim 0.63)
// sub_140f0f510: NiAmbientLight::CreateClone
void* NiAmbientLight::CreateClone_140f0f510(NiCloningProcess* ctx) {
    SKD_FN(140f0f510);
    NiLight* src = (NiLight*)this;
    TagScope scope(0x3D);
    NiAmbientLight_140f0f510* dst = new NiAmbientLight_140f0f510();
    src->CopyMembers((char*)dst, ctx);
    return dst;
}

// sub_140f0f640  name: NiAmbientLight::CreateObject  // src: FO4_PDB (order: between 140f0f510 and 140f0f700; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 169, here 171)
// Allocates a NiAmbientLight under the TLS tag 0x3D scope; returns the object or nullptr.
// static
NiLight* NiAmbientLight::CreateObject() {
    SKD_FN(140f0f640);
    TagGuard g;
    g.p = (unsigned*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    g.old = *g.p;
    *g.p = 0x3D;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    NiAmbientLight* light = (NiAmbientLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, 0);  // src: GUESS (medium)
    if (light) {
        light->Construct();  // src: GUESS (low)
        *(void**)light = NiAmbientLight_vftable;
        return light;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140f0f730  name: NiAmbientLight::Create  // src: GUESS (confidence: medium) (allocates 0x140-byte NiAmbientLight and sets its vtable)
// Allocates and constructs a NiAmbientLight (0x140 bytes) under a TLS tag scope; returns it or nullptr.
// static
NiLight* NiAmbientLight::Create() {
    SKD_FN(140f0f730);
    TagScope_140f0f730 ts(&core1_tlsAllocTag, 0x3D);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiAmbientLight* light = (NiAmbientLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, false);  // src: GUESS (medium)
    if (light) {
        light->Construct();  // src: GUESS (low)
        (*(void**)light) = NiAmbientLight_vftable;  // NiAmbientLight vtable
        return light;  // src: GUESS (low)
    }
    return nullptr;
}
