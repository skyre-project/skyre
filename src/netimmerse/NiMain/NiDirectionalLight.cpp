// NiDirectionalLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiDirectionalLight.h
#include "types/MemoryManager.h"
#include "types/NiLight.h"
#include "types/NiDirectionalLight.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiAVObject.h"
#include "types/NiCloningProcess.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct NiLight;

namespace {
// Struct_140f04570_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f04570_self {
    unsigned char _pad_0[0x140];
    unsigned long long unk140;          // 140
    unsigned int unk148;                // 148
    unsigned char unk14C[0x8];          // 14C  src: SHAPE (embedded object: address only)
    unsigned int unk154;                // 154
};
static_assert(sizeof(Struct_140f04570_self) == 0x158, "Struct_140f04570_self layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_141a4af98[];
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

struct NiDirectionalLightDummy {
    char pad[0x158];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline NiDirectionalLightDummy() {
        NiLight_ctor((NiLight*)this);
        *(void***)this = vtbl_141a4af98;
        *(uint64_t*)((char*)this + 0x14c) = 0;
        *(uint32_t*)((char*)this + 0x154) = 0;
        *(uint64_t*)((char*)this + 0x140) = 0x3f800000ULL;
        *(uint32_t*)((char*)this + 0x148) = 0;
    }
};
}
extern "C" char DAT_141a4af98[];
extern "C" void NiLight_dtor_ed1f0(NiLight* a);  // 140eed1f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct TagScope_140f044a0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f044a0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f044a0() { *slot = old; }
};
}

// sub_140f042e0  name: NiDirectionalLight::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// NiDirectionalLight::CreateClone
NiObject* NiDirectionalLight::CreateClone(void* cloning /* src: GUESS (medium) */) {
    SKD_FN(140f042e0);
    TagScope scope(0x3d);  // this: GUESS (medium)
    NiDirectionalLight* clone = (NiDirectionalLight*)new NiDirectionalLightDummy();  // this: GUESS (medium)
    this->CopyMembers((char*)clone, cloning);  // this: GUESS (low)
    clone->worldDir.x = this->worldDir.x;
    clone->worldDir.y = this->worldDir.y;
    clone->worldDir.z = this->worldDir.z;
    return clone;  // this: GUESS (low)
}

// sub_140f04570  name: NiDirectionalLight::Ctor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140f04570: NiDirectionalLight-style ctor tail; base init, vptr store, field zeroing, returns this.
NiLight* NiDirectionalLight::Ctor() {
    SKD_FN(140f04570);
    NiLight* self = this;
    // Base NiLight::NiLight constructor runs first.
    self->Construct();
    (*(void**)self) = NiDirectionalLight_vftable;
    *(unsigned long long*)((Struct_140f04570_self*)self)->unk14C = 0;
    ((Struct_140f04570_self*)self)->unk154 = 0;
    ((Struct_140f04570_self*)self)->unk148 = 0;
    ((Struct_140f04570_self*)self)->unk140 = 0x3F800000ULL;
    return self;
}

// sub_140f045c0  name: NiDirectionalLight::UpdateWorldData  // src: COMMONLIB (vtable slot 0x30: virtual void UpdateWorldData(NiUpdateData* a_data))
// sub_140f045c0: calls sub_140eebf40((NiAVObject*)self, ?), then copies three dwords within the object (+0x7C/+0x88/+0x94 -> +0x140/+0x144/+0x148).
void NiDirectionalLight::UpdateWorldData(NiUpdateData* updateData /* src: GUESS (high) */) {
    SKD_FN(140f045c0);
    this->NiAVObject::UpdateWorldData(updateData);
    // Copy the world transform's translation-like dwords into worldDir (raw dword copy).
    this->worldDir.x = this->world.rotate.entry[0][0];
    this->worldDir.y = this->world.rotate.entry[1][0];
    unsigned int zBits = *(unsigned int*)&this->world.rotate.entry[2][0];  // src: GUESS (medium)
    *(unsigned int*)&this->worldDir.z = zBits;
    return;  // src: GUESS (low)
}

// sub_140f046d0  name: NiDirectionalLight::~NiDirectionalLight  // src: COMMONLIB (vtable slot 0x0: ~NiDirectionalLight() override)
// sub_140f046d0: calls sub_140eed1f0(obj); if (flags & 1) sub_1415a743c(obj, 0x158); returns obj.
NiDirectionalLight* NiDirectionalLight::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f046d0);
    NiLight_dtor_ed1f0(this);  // src: GUESS (low)
    // bit 0 is the "delete this" flag; 0x158 is the object size passed to the free routine
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x158);
    return this;  // src: GUESS (low)
}

// sub_140f04400  name: NiDirectionalLight::CopyMembers  // src: FO4_PDB (?CopyMembers@NiDirectionalLight@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.4)
unsigned int NiDirectionalLight::CopyMembers_140f04400(void* dst, NiCloningProcess* arg2 /* src: GUESS (low) */) {
    SKD_FN(140f04400);
    NiLight* self = (NiLight*)this;
    self->CopyMembers((char*)dst, arg2);
    unsigned int* srcWords = (unsigned int*)self;  // src: GUESS (medium)
    unsigned int* dstWords = (unsigned int*)dst;  // src: GUESS (medium)
    dstWords[0x140 / 4] = srcWords[0x140 / 4];
    dstWords[0x144 / 4] = srcWords[0x144 / 4];
    unsigned int value = srcWords[0x148 / 4];  // src: GUESS (medium)
    dstWords[0x148 / 4] = value;
    return value;  // src: GUESS (low)
}

// sub_140f044a0  name: NiDirectionalLight::CreateObject  // src: GUESS (confidence: medium) (allocates 0x158-byte NiLight-derived object, runs NiLight ctor, sets vtable and defaults)
// sub_140f044a0: NiObject factory for NiDirectionalLight: alloc 0x158 bytes under alloc tag 0x3d, run base ctor
// (sub_140eed140 = NiLight ctor), set vtable + defaults (+0x140 = 1.0f / +0x144 = 0, +0x148 = 0, +0x14c..0x157 = 0).
// static
NiLight* NiDirectionalLight::CreateObject() {
    SKD_FN(140f044a0);
    TagScope_140f044a0 g(&core1_tlsAllocTag, 0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiDirectionalLight* light = (NiDirectionalLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, 0);  // src: GUESS (medium)
    if (light) {
        // Offsets 0x140+ lie past the NiLight base (NiDirectionalLight fields), so they stay raw.
        light->Construct();
        (*(void**)light) = NiDirectionalLight_vftable;
        *(unsigned long long*)&light->effectColor.red = 0;
        *(unsigned int*)&light->effectColor.blue = 0;
        *(unsigned long long*)&light->worldDir.x = 0x3f800000ULL;
        *(unsigned int*)&light->worldDir.z = 0;
    }
    return light;
}
