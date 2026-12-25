// name: hkbCharacter::hkbCharacter  // src: HAVOK_SDK (declared in hkbCharacter.h; sets the vtable and makes the event queue, ragdoll, foot IK and hand IK drivers)
// sub_140ad72f0 -- hkbCharacter-like ctor: init header/vtable, zero fields, then allocate five sub-objects from the TLS allocator (vslot1).
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140ad72f0.h"
#include "types/hkbRagdollDriver.h"
#include "types/hkbCharacter.h"
#include "global_names.h"  // global names
#include "types/hkMemoryRouter.h"

namespace {
// Struct_140ad72f0_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad72f0_q {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_140ad72f0_q) == 0x30, "Struct_140ad72f0_q layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char vtbl_1419c0fb8[];
extern "C" __declspec(align(16)) char DAT_1419ba510[];
extern "C" __declspec(align(16)) char DAT_141829440[];
extern "C" void hkStringPtr_ctor_a76c0(void*);  // 140aa76c0
extern "C" hkbRagdollDriver* hkbRagdollDriver_ctor(hkbRagdollDriver*, void*, bool);  // 140ac6930
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void* hkbFootIkDriver_ctor(void*);  // 140ad21f0
extern "C" void* hkbHandIkDriver_ctor(void*);  // 140af9b90
extern "C" void sub_140ad18a0(void*);

namespace {
__forceinline void* tlsAlloc(unsigned int n) {
    char* tls = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = (hkMemoryAllocator*)(*(void**)&((hkMemoryRouter*)tls)->heap);
    return mgr->blockAlloc(n);
}
}

extern "C" hkbCharacter* sub_140ad72f0(hkbCharacter* self) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = vtbl_1419c0fb8;
    self->nearbyCharacters.data = 0;
    self->nearbyCharacters.size = 0;
    self->nearbyCharacters.capacityAndFlags = 0x80000000u;
    *(unsigned short*)&self->currentLod = 0xffff;
    *(unsigned short*)&self->numTracksInLod = 0xffff;
    hkStringPtr_ctor_a76c0(&self->name);
    for (int off = 0x30; off <= 0x90; off += 8) *(void**)((char*)self + off) = 0;
    self->poseLocal.size = 0;
    *(unsigned short*)&self->poseLocal.pad0C = 0;

    hkbRagdollDriver* o = (hkbRagdollDriver*)tlsAlloc(0xd0);
    o->memSizeAndFlags = 0xd0;
    void* r = hkbRagdollDriver_ctor(o, self, true);
    void* old = self->ragdollDriver;
    if (old && old != r) hkReferencedObject_RemoveReference(old);
    *(void**)&self->ragdollDriver = r;

    o = (hkbRagdollDriver*)tlsAlloc(0x50);
    o->memSizeAndFlags = 0x50;
    r = hkbFootIkDriver_ctor(o);
    old = self->footIkDriver;
    if (old && old != r) hkReferencedObject_RemoveReference(old);
    self->footIkDriver = r;

    o = (hkbRagdollDriver*)tlsAlloc(0x28);
    o->memSizeAndFlags = 0x28;
    r = hkbHandIkDriver_ctor(o);
    old = self->handIkDriver;
    if (old && old != r) hkReferencedObject_RemoveReference(old);
    self->handIkDriver = r;

    Struct_140ad72f0* p = (Struct_140ad72f0*)tlsAlloc(0x28);
    if (p) {
        sub_140ad18a0(p);
        p->unk18 = 0;
        p->unk20 = 0;
    } else {
        p = 0;
    }
    self->eventQueue = p;

    Struct_140ad72f0_q* q = (Struct_140ad72f0_q*)tlsAlloc(0x30);
    if (q) {
        ((unsigned long long*)q)[0] = 0;
        ((unsigned long long*)q)[1] = 0;
        ((unsigned long long*)q)[2] = ((unsigned long long*)kVec4_0_0_0_1_copy2)[0];
        ((unsigned long long*)q)[3] = ((unsigned long long*)kVec4_0_0_0_1_copy2)[1];
        ((unsigned long long*)q)[4] = ((unsigned long long*)kVec4_1)[0];
        ((unsigned long long*)q)[5] = ((unsigned long long*)kVec4_1)[1];
    } else {
        q = 0;
    }
    self->worldFromModel = q;
    *(unsigned char*)&self->poseLocal.pad0C = 1;
    return self;
}
