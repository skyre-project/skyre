// ActorPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorPackage.h
#include "types/ActorPackage.h"
#include "polymorphic_object.h"
#include "types/Struct_1406e01d0.h"
#include "types/PlayerCharacter.h"
#include "types/GuardActorPackageData.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESPackage;
namespace {
// Struct_1406e0300_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e0300_held {
    unsigned char _pad_0[0xDC];
    int refCount;  // DC  src: GUESS (low) (field of TESPackage)
};
static_assert(sizeof(Struct_1406e0300_held) == 0xE0, "Struct_1406e0300_held layout");
}
namespace {
// Struct_1406e0300_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406e0300_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1406e0300_self) == 0x28, "Struct_1406e0300_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" bool TESPackage_GetIsCreated(TESPackage* a);  // 140497360
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct SpinGuard {
    volatile long* l;
    __forceinline SpinGuard(volatile unsigned long* lock) {
        BSAutoLock_BSSpinLock_ctor(&l, (void*)lock);
    }
    __forceinline ~SpinGuard() {
        volatile long* p = l;
        if (p) {
            _mm_lfence();
            if (*p == (long)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};
}

// sub_1406e0300  name: ActorPackage::NullOut  // src: FO4_PDB (ActorPackage::NullOut, Diaphora partial match (Local affinity, ratio 0.726), agrees with candidate rank 1)
// sub_1406e0300 -- reset a held-resource slot under its own lock
void ActorPackage::NullOut() {
    SKD_FN(1406e0300);
    Struct_1406e01d0* self = (Struct_1406e01d0*)this;
    SpinGuard g((volatile unsigned long*)self);
    Struct_1406e0300_held* held = (Struct_1406e0300_held*)self->package;  // src: GUESS (medium) refcounted object at +8
    if (held != 0) {
        // drop the player's conversation reference if it points at this object
        if ((g_pPlayer) != 0 && (char*)held == (char*)g_pPlayer->closestConversation) {
            g_pPlayer->closestConversation = nullptr;
            held = (Struct_1406e0300_held*)self->package;
        }
        if (_InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1 &&
            TESPackage_GetIsCreated((TESPackage*)self->package)) {
            void* released = self->package;  // src: GUESS (medium) object to release
            self->package = 0;
            if (released != 0) ((PolymorphicObject*)released)->DeletingDtor(1);
        } else {
            self->package = 0;
        }
    }
    void* slot10 = self->packageData;  // src: GUESS (medium) second refcounted slot
    if (slot10 != 0) ((PolymorphicObject*)slot10)->DeletingDtor(1);
    self->packageData = 0;
    self->packageStartTime = 0xbf800000u;
    self->currentProcedureIndex = 0xffffffffu;
    *(long long*)&self->modifiedPackageFlag = 0;
    self->unk18 = 0;
    _ReadWriteBarrier();
    GuardActorPackageData* slot10Again = (GuardActorPackageData* volatile)self->packageData;  // src: GUESS (low) re-read after barrier [retyped slot10Again -> GuardActorPackageData: GUESS (confidence: medium), read off the code]
    if (slot10Again != 0) slot10Again->ClearProcedureExecState();
}
