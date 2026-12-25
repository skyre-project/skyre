// GrenadeProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GrenadeProjectile.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with GrenadeProjectile.cpp.
#include "types/NiRefObject.h"
#include "types/GrenadeProjectile.h"
#include "types/TESObjectREFR.h"
#include "types/Projectile.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
struct PlayerCharacter;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void PlayerCharacter_TrackRune(PlayerCharacter* a, TESObjectREFR* b);  // 14075b630
extern "C" void* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct RefHold {
    char* p;
    RefHold() : p(0) {}
    ~RefHold() {
        if (p) {
            // Release the held smart-pointer ref; call its destroy slot when the low bits hit zero.
            long remaining = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;  // src: GUESS (medium)
            if ((remaining & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

// sub_1407ec8e0  name: GrenadeProjectile::Track  // src: FO4_PDB (order: between 1407ec890 and 1407ec990; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 143, here 162)
void GrenadeProjectile::Track() {
    SKD_FN(1407ec8e0);
    Projectile* const self_ = this;
    Projectile* self = this;
    RefHold holdRef;  // src: GUESS (medium)
    if (self->IsMine() && self_->spell) {
        unsigned handle = self_->shooter;  // src: GUESS (medium)
        TESObjectREFR* smartPtr = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &smartPtr);  // GetSmartPointer
        holdRef.p = (char*)smartPtr;
        // Notify only when the looked-up object matches the global target.
        if (smartPtr && (void*)smartPtr == TESObjectREFR_pPlayerRefr)
            PlayerCharacter_TrackRune(g_pPlayer, self);
    }
}
