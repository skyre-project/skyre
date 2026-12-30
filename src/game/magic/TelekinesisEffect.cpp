// TelekinesisEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TelekinesisEffect.h
#include "types/PlayerCharacter.h"
#include "types/ActiveEffect.h"
#include "types/TESForm.h"
#include "types/TelekinesisEffect.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
struct Actor;

namespace {
// Struct_1405e5fc0_g_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e5fc0_g_2 {
    unsigned char _pad_0[0x8B0];
    void* grabSprings;  // 8B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e5fc0_g_2) == 0x8B8, "Struct_1405e5fc0_g_2 layout");
}

namespace {
// Struct_1405e5c30_DAT_1431e0b70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e5c30_DAT_1431e0b70 {
    unsigned char _pad_0[0xC];
    unsigned int targetHandle;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e5c30_DAT_1431e0b70) == 0x10, "Struct_1405e5c30_DAT_1431e0b70 layout");
}

namespace {
// Struct_1405e5fc0_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e5fc0_g {
    unsigned char _pad_0[0x8A8];
    int unk8A8;  // 8A8
    unsigned char _pad_8AC[0x4];
    void* unk8B0;  // 8B0
    unsigned char _pad_8B8[0x18];
    unsigned int unk8D0;  // 8D0
    unsigned char _pad_8D4[0x4];
};
static_assert(sizeof(Struct_1405e5fc0_g) == 0x8D8, "Struct_1405e5fc0_g layout");
}
struct PlayerCharacter;
extern "C" char* DAT_1431e0b70;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" unsigned int* Actor_PlayASound(Actor*, void*, unsigned int, void*, unsigned int, int);  // 1406a1be0
extern "C" int TelekinesisEffect_ThrowObject(const void* ctx, void* item);  // 1405e6120
extern "C" void PlayerCharacter_DestroyMouseSprings(void* p);  // 140754110
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" void ActiveEffect_dtor_bccd0(void*) throw(...);  // 1405bccd0

// sub_1405e5c30  name: TelekinesisEffect::Start  // src: COMMONLIB (vtable slot 0x14: void Start() override)
// sub_1405e5c30: sets self+0xa0 from global config, and if sub_1405e6450() passes, calls sub_1406a1be0 with record 0xb7 and clears self+0xa9.
TESForm* TelekinesisEffect::Start_1405e5c30() {
    SKD_FN(1405e5c30);
    unsigned rec[4];  // src: GUESS (low) output record buffer for the sound call
    this->grabbedObject = ((Struct_1405e5c30_DAT_1431e0b70*)ViewCaster_pInstance)->targetHandle;
    if (!this->TryGrabTarget()) {
        this->Dispel(0);
        return nullptr;
    }
    TESForm* form = BGSDefaultObjectManager_GetDefaultObject(0xb7);  // src: GUESS (medium) form looked up from default-object table
    if (form) {
        form = (TESForm*)((unsigned* (*)(char*, unsigned*, unsigned, void*, unsigned, char)) & Actor_PlayASound)(
            (char*)g_pPlayer, rec, form->formID, 0, 0x11, 1);
    }
    this->firstUpdate = 0;
    return form;  // src: GUESS (low)
}

// sub_1405e5fc0  name: TelekinesisEffect::Finish  // src: COMMONLIB (vtable slot 0x15: void Finish() override)
// sub_1405e5fc0: iterate global list (count +0x8d0, inline/heap array +0x8b0), call predicate until it fails, then tail-call sub_140754110(global).
void TelekinesisEffect::Finish() {
    SKD_FN(1405e5fc0);
    TelekinesisEffect* ctx = this;  // src: GUESS (medium) context passed by address to the predicate
    PlayerCharacter* g = g_pPlayer;  // src: GUESS (low) global list object
    unsigned int count = g->grabSpringsSize;  // src: GUESS (medium) element count
    if (count) {
        void** arrBase = &(((Struct_1405e5fc0_g_2*)g)->grabSprings);  // src: GUESS (medium) inline array base
        void** it = &(((Struct_1405e5fc0_g_2*)g)->grabSprings);  // src: GUESS (medium) iterator
        if ((*(int*)&g->grabSpring) >= 0) {  // flag selects heap array pointer
            it = (void**)(((Struct_1405e5fc0_g_2*)g)->grabSprings);
            arrBase = it;
        }
        void** end = arrBase + count;  // src: GUESS (medium) one past last element
        if (it != end) {
            do {
                if (TelekinesisEffect_ThrowObject(&ctx, *it) != 1)  // stop at first failing predicate
                    break;
                ++it;
            } while (it != end);
        }
    }
    return PlayerCharacter_DestroyMouseSprings(g_pPlayer);
}

namespace {
struct EffectBase_1405e6050 {
    unsigned char bytes[0x90];
    __forceinline ~EffectBase_1405e6050() { ActiveEffect_dtor_bccd0(this); }
};
struct HeldRef_1405e6050 {
    NiRefObject* object;
    __forceinline ~HeldRef_1405e6050() {
        NiRefObject* held = object;
        if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
            held->DeleteThis();
    }
};
struct Effect_1405e6050 : EffectBase_1405e6050 {
    HeldRef_1405e6050 target;  // 90
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, 0xb0); }  // 0xB0 = sizeof(TelekinesisEffect)
};
}

// body: MUDCRAB (leaves/BaseRefPtrDeletingDtor.cpp)
// sub_1405e6050  name: TelekinesisEffect::~TelekinesisEffect  // src: COMMONLIB (vtable slot 0x13: ~TelekinesisEffect() override)
TelekinesisEffect* TelekinesisEffect::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1405e6050);
    ((Effect_1405e6050*)this)->~Effect_1405e6050();
    if (deleteFlags & 1)
        Effect_1405e6050::operator delete(this);
    return this;
}
