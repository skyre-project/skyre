// BipedAnim: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BipedAnim.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with BipedAnim.cpp.
#include "types/ShadowSceneNode.h"
#include "types/PlayerCharacter.h"
#include "types/BipedAnim.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiPointLight;
struct ShadowSceneNode;
// Opaque_14021b5a0_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021b5a0_node;
namespace {
// Struct_14021b5a0_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021b5a0_slotPtr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14021b5a0_slotPtr) == 0x8, "Struct_14021b5a0_slotPtr layout");
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void* tbl, void** out);  // 14017ebe0
extern "C" int TESObjectREFR_GetRaceShieldBipedObject(void* h);  // 1402e5ba0
extern "C" void sub_141510070(void* mgr, void* a, bool b, bool c);
extern "C" extern "C" void TESObjectREFR_SetLight(void* h, NiPointLight*);  // 1402e7570
extern "C" bool PlayerCharacter_Is1stPersonBiped(void* mgr, void* p);  // 140748cf0
extern "C" void PlayerCharacter_SetLightPointer(void* mgr, long long z, bool b);  // 140755000
extern "C" void BipedAnim_Release(void* p);  // 14021fcf0
extern "C" extern ShadowSceneNode* DAT_1420d68b0;
extern "C" extern char DAT_1431df320;
extern "C" extern unsigned DAT_143230774;
extern "C" extern PlayerCharacter* DAT_143230778;
namespace {
typedef void* (*VF)(void*);
struct Hdl {
    unsigned char* p;
    __forceinline Hdl() : p(0) {}
    __forceinline ~Hdl() {
        if (p) {
            unsigned char* o = p + 0x20;  // src: GUESS (medium)
            if ((((unsigned)_InterlockedExchangeAdd((volatile long*)(o + 8), -1) - 1) & 0x3ff) == 0)
                (*(void (***)(void*))o)[1](o);
        }
    }
};
struct Hold {
    void* p;
    __forceinline Hold(void* x /* src: GUESS (medium) */) : p(x) { _InterlockedIncrement((volatile long*)x); }
    __forceinline ~Hold() { BipedAnim_Release(p); }
};
}

// sub_14021b5a0  name: BipedAnim::RemoveBipedTorch  // src: FO4_PDB (order: between 14021b110 and 14021b950; position, no other candidate close, 1 direct neighbour paired; FO4 size 371, here 318)
// sub_14021b5a0 -- look up a handle, notify, and re-queue the owner
void BipedAnim::RemoveBipedTorch(bool useLookup /* src: GUESS (medium) */) {
    SKD_FN(14021b5a0);
    Hdl handle;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, (void**)&handle.p);
    if (handle.p) {
        int slotIdx;  // src: GUESS (medium)
        if (useLookup) {
            slotIdx = TESObjectREFR_GetRaceShieldBipedObject(handle.p);
            if (slotIdx == -1) return;
        } else
            slotIdx = 0x20;
        long long off = 0x78LL * slotIdx;  // src: GUESS (medium)
        Struct_14021b5a0_slotPtr* slotPtr = (Struct_14021b5a0_slotPtr*)*(unsigned char**)(((unsigned char*)this) + off + 0x30);  // src: GUESS (low)
        if (slotPtr) {
            ShadowSceneNode* mgr = g_pMainShadowSceneNode;  // src: GUESS (medium)
            Opaque_14021b5a0_node* node = (Opaque_14021b5a0_node*)(((VF*)slotPtr->unk00))[3](slotPtr);  // src: GUESS (low)
            sub_141510070(mgr, node, true, true);
            TESObjectREFR_SetLight(handle.p, 0);
        }
        if (!bSkipRemovePart)
            this->RemovePart((long long*)(((unsigned char*)this) + off + 0x10), true, 0);
        if (this->actorRef == hPlayer) {
            Hold hold((unsigned char*)this);  // src: GUESS (medium)
            PlayerCharacter* mgr2 = g_pPlayer;  // src: GUESS (medium)
            bool requeued = PlayerCharacter_Is1stPersonBiped(mgr2, &hold.p);  // src: GUESS (low)
            PlayerCharacter_SetLightPointer(mgr2, 0, requeued);
        }
    }
}
