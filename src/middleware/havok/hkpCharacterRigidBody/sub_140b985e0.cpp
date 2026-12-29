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
    unsigned char unk50;                // 50
    unsigned char _pad_51[0xF];
    float unk60;                        // 60
    int unk64;                          // 64
    int unk68;                          // 68
    int unk6C;                          // 6C
    int unk70;                          // 70
    int unk74;                          // 74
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

extern "C" hkpCharacterRigidBody* sub_140b985e0(hkpCharacterRigidBody* a1, Struct_140b985e0_a2* a2) {
    __declspec(align(16)) char info[0xD0];
    *(int*)&a1->memSizeAndFlags = 0x1FFFF;
    *(void**)a1 = hkpCharacterRigidBody_vftable;
    a1->__vftable_hkpEntityListener_ = hkpCharacterRigidBody_vftable_10;
    a1->__vftable_hkpWorldPostSimulationListener_ = hkpCharacterRigidBody_vftable_18;
    a1->verticalContactPoints.data = 0;
    a1->verticalContactPoints.size = 0;
    a1->verticalContactPoints.capacityAndFlags = 0x80000000;

    hkpRigidBodyCinfo_ctor(info);
    unsigned int idx = hkMemoryRouter_s_memoryRouter;
    ((Struct_140b985e0_info*)info)->unkA0 = a2->unk40;
    // hkfix: info lives at rsp+0x50, so [rsp+0x70]/[rsp+0x80] are info+0x20/+0x30 (were +0x70/+0x80).
    *(__m128*)((Struct_140b985e0_info*)info)->unk20 = *(__m128*)&a2->unk20;
    ((Struct_140b985e0_info*)info)->unkB4 = a2->unk44;
    *(__m128*)((Struct_140b985e0_info*)info)->unk30 = *(__m128*)&a2->unk30;
    ((Struct_140b985e0_info*)info)->unkBC = 0.0f;
    ((Struct_140b985e0_info*)info)->unkC8 = a2->unk4C;
    ((Struct_140b985e0_info*)info)->unkC0 = a2->unk48;
    ((Struct_140b985e0_info*)info)->unk08 = a2->unk18;
    ((Struct_140b985e0_info*)info)->unk00 = a2->unk10;
    info[0xCC] = 7;
    info[0xCF] = 8;

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(idx);
    hkMemoryAllocator* mm = tls->heap;
    hkpRigidBody* v9 = (hkpRigidBody*)mm->blockAlloc(0x2D0);
    v9->memSizeAndFlags = 0x2D0;
    char* v10 = v9->ctor(info);
    *(char**)&a1->character = v10;
    // hkfix: retail passes a zeroed 0x30-byte stack block (rsp+0x20..0x50) in rdx.
    __declspec(align(16)) __m128 zero3[3];
    zero3[0] = _mm_setzero_ps();
    zero3[1] = _mm_setzero_ps();
    zero3[2] = _mm_setzero_ps();
    sub_140b4ce30(v10, zero3);
    hkpWorldObject_SetProperty(a1->character, 0x1130, (void*)(intptr_t)a2->unk78);
    *(__m128*)&a1->up = *(__m128*)&a2->unk50;
    float c = crt_cosf(a2->unk60);
    char* v12 = (char*)a1->character;
    a1->maxSlopeCosine = c;
    *(int*)&a1->supportDistance = a2->unk70;
    *(int*)&a1->hardSupportDistance = a2->unk74;
    *(int*)&a1->maxSpeedForSimplexSolver = a2->unk6C;
    *(int*)&a1->unweldingHeightOffsetFactor = a2->unk68;
    *(__m128*)&a1->acceleration = _mm_setzero_ps();
    *(int*)&a1->maxForce = a2->unk64;
    hkpEntity_addEntityListener(v12, &a1->__vftable_hkpEntityListener_);
    a1->listener = 0;
    return a1;
}
