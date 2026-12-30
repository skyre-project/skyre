// name: hkpCharacterRigidBody::hkpCharacterRigidBody  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.300, 3 matched callees agree; declared hkpCharacterRigidBody::hkpCharacterRigidBody(hkpCharacterRigidBodyCinfo const &))
// sub_140b985e0: init hkpCharacterRigidBody-style object at a1 from descriptor a2 (returns a1).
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
// Struct_140b985e0_info: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b985e0_info {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x70];          // 30  src: SHAPE (embedded object: address only)
    float unkA0;                        // A0
    unsigned char _pad_A4[0x10];
    float unkB4;  // B4
    unsigned char _pad_B8[0x4];
    float unkBC;                        // BC
    float unkC0;                        // C0
    unsigned char _pad_C4[0x4];
    float unkC8;  // C8
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_140b985e0_info) == 0xD0, "Struct_140b985e0_info layout");
}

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
extern "C" void hkpRigidBodyCinfo_ctor(void* p);  // 140b69bd0
// hkfix: tail-jumps to (this+0x150)->vfn[0x40] with rdx forwarded: takes a 2nd pointer arg.
extern "C" void sub_140b4ce30(char* a, void* b);
extern "C" void hkpWorldObject_SetProperty(hkpWorldObject* self, int key, void* val);  // 140b5d6d0
extern "C" void hkpEntity_addEntityListener(char* self, void* p);  // 140b4abb0
extern "C" float crt_cosf(float x);  // 1415a98e8

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpCharacterRigidBody* sub_140b985e0(hkpCharacterRigidBody* self /* src: GUESS (medium) */, Struct_140b985e0_a2* cinfo /* src: GUESS (medium) */) {
    __declspec(align(16)) char info[0xD0];
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkpCharacterRigidBody_vftable;
    self->__vftable_hkpEntityListener_ = hkpCharacterRigidBody_vftable_10;
    self->__vftable_hkpWorldPostSimulationListener_ = hkpCharacterRigidBody_vftable_18;
    self->verticalContactPoints.data = 0;
    self->verticalContactPoints.size = 0;
    self->verticalContactPoints.capacityAndFlags = 0x80000000;

    hkpRigidBodyCinfo_ctor(info);
    unsigned int idx = hkMemoryRouter_s_memoryRouter;
    ((Struct_140b985e0_info*)info)->unkA0 = cinfo->unk40;
    // hkfix: info lives at rsp+0x50, so [rsp+0x70]/[rsp+0x80] are info+0x20/+0x30 (were +0x70/+0x80).
    *(__m128*)((Struct_140b985e0_info*)info)->unk20 = *(__m128*)&cinfo->unk20;
    ((Struct_140b985e0_info*)info)->unkB4 = cinfo->unk44;
    *(__m128*)((Struct_140b985e0_info*)info)->unk30 = *(__m128*)&cinfo->unk30;
    ((Struct_140b985e0_info*)info)->unkBC = 0.0f;
    ((Struct_140b985e0_info*)info)->unkC8 = cinfo->unk4C;
    ((Struct_140b985e0_info*)info)->unkC0 = cinfo->unk48;
    ((Struct_140b985e0_info*)info)->unk08 = cinfo->unk18;
    ((Struct_140b985e0_info*)info)->unk00 = cinfo->unk10;
    info[0xCC] = 7;
    info[0xCF] = 8;

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(idx);
    hkMemoryAllocator* mm = tls->heap;
    hkpRigidBody* rawBody = (hkpRigidBody*)mm->blockAlloc(0x2D0);
    rawBody->memSizeAndFlags = 0x2D0;
    char* rigidBody = rawBody->ctor(info);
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
