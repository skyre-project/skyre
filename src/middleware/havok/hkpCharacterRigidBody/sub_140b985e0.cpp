// name: hkpCharacterRigidBody::hkpCharacterRigidBody  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.300, 3 matched callees agree; declared hkpCharacterRigidBody::hkpCharacterRigidBody(hkpCharacterRigidBodyCinfo const &))
// sub_140b985e0: init hkpCharacterRigidBody-style object at a1 from descriptor a2 (returns a1).
#include "types/hkpRigidBodyCinfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpWorldObject.h"
#include "types/hkpRigidBody.h"
#include "types/hkpCharacterRigidBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b985e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b985e0_a2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0xF];
    unsigned char unk30;  // 30
    unsigned char _pad_31[0xF];
    float unk40;                        // 40
    float unk44;                        // 44
    float unk48;                        // 48
    float unk4C;                        // 4C
    unsigned char upAxis;                // 50  src: GUESS (medium)
    unsigned char _pad_51[0xF];
    float maxSlope;                        // 60  src: GUESS (medium)
    int maxForce;                          // 64  src: GUESS (medium)
    int unweldingHeightOffsetFactor;                          // 68  src: GUESS (medium)
    int maxSpeedForSimplexSolver;                          // 6C  src: GUESS (medium)
    int supportDistance;                          // 70  src: GUESS (medium)
    int hardSupportDistance;                          // 74  src: GUESS (medium)
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140b985e0_a2) == 0x80, "Struct_140b985e0_a2 layout");
}

extern "C" char DAT_1419f69b0[];
extern "C" char DAT_1419f69e8[];
extern "C" char DAT_1419f6a20[];
extern "C" unsigned int DAT_14325a844;
extern "C" hkpRigidBodyCinfo* hkpRigidBodyCinfo_ctor(hkpRigidBodyCinfo* self);  // 140b69bd0
// hkfix: tail-jumps to (this+0x150)->vfn[0x40] with rdx forwarded: takes a 2nd pointer arg.
extern "C" void sub_140b4ce30(char* a, void* b);
extern "C" void hkpWorldObject_SetProperty(hkpWorldObject* self, int key, void* val);  // 140b5d6d0
extern "C" void hkpEntity_addEntityListener(char* self, void* p);  // 140b4abb0
extern "C" float crt_cosf(float x);  // 1415a98e8

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpCharacterRigidBody* sub_140b985e0(hkpCharacterRigidBody* self /* src: GUESS (medium) */, Struct_140b985e0_a2* cinfo /* src: GUESS (medium) */) {
    hkpRigidBodyCinfo info;
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkpCharacterRigidBody_vftable;
    self->__vftable_hkpEntityListener_ = hkpCharacterRigidBody_vftable_10;
    self->__vftable_hkpWorldPostSimulationListener_ = hkpCharacterRigidBody_vftable_18;
    self->verticalContactPoints.data = 0;
    self->verticalContactPoints.size = 0;
    self->verticalContactPoints.capacityAndFlags = 0x80000000;

    hkpRigidBodyCinfo_ctor(&info);
    unsigned int idx = hkMemoryRouter_s_memoryRouter;
    info.mass = cinfo->unk40;
    *(__m128*)&info.position = *(__m128*)&cinfo->unk20;
    info.friction = cinfo->unk44;
    *(__m128*)&info.rotation = *(__m128*)&cinfo->unk30;
    info.restitution = 0.0f;
    info.allowedPenetrationDepth = cinfo->unk4C;
    info.maxLinearVelocity = cinfo->unk48;
    info.shape = (hkpShape*)cinfo->unk18;
    info.collisionFilterInfo = cinfo->unk10;
    info.motionType = 7;
    info.qualityType = 8;

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(idx);
    hkMemoryAllocator* mm = tls->heap;
    hkpRigidBody* rawBody = (hkpRigidBody*)mm->blockAlloc(0x2D0);
    rawBody->memSizeAndFlags = 0x2D0;
    char* rigidBody = rawBody->ctor((char*)&info);
    *(char**)&self->character = rigidBody;
    // hkfix: retail passes a zeroed 0x30-byte stack block (rsp+0x20..0x50) in rdx.
    __declspec(align(16)) __m128 zero3[3];
    zero3[0] = _mm_setzero_ps();
    zero3[1] = _mm_setzero_ps();
    zero3[2] = _mm_setzero_ps();
    sub_140b4ce30(rigidBody, zero3);
    hkpWorldObject_SetProperty(self->character, 0x1130, (void*)(intptr_t)cinfo->unk78);
    *(__m128*)&self->up = *(__m128*)&cinfo->upAxis;
    float c = crt_cosf(cinfo->maxSlope);
    char* characterBody = (char*)self->character;
    self->maxSlopeCosine = c;
    *(int*)&self->supportDistance = cinfo->supportDistance;
    *(int*)&self->hardSupportDistance = cinfo->hardSupportDistance;
    *(int*)&self->maxSpeedForSimplexSolver = cinfo->maxSpeedForSimplexSolver;
    *(int*)&self->unweldingHeightOffsetFactor = cinfo->unweldingHeightOffsetFactor;
    *(__m128*)&self->acceleration = _mm_setzero_ps();
    *(int*)&self->maxForce = cinfo->maxForce;
    hkpEntity_addEntityListener(characterBody, &self->__vftable_hkpEntityListener_);
    self->listener = 0;
    return self;
}
