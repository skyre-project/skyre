// CombatInventoryItemRanged: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemRanged.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatInventoryItemRanged.cpp.
#include "types/CombatInventoryItemRanged.h"
#include "types/NiRefObject.h"
#include "types/CombatController.h"
#include "types/Struct_14082d3c0.h"
#include "types/TESAmmo.h"
#include "types/TESObjectWEAP.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESAmmo;
struct TESForm;
namespace {
// Struct_14082d8b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082d8b0_a1 {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0xC];
    void* unk38;  // 38
    unsigned char _pad_40[0x88];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_14082d8b0_a1) == 0xD8, "Struct_14082d8b0_a1 layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" float CombatFormulas_CalcCombatWeaponDPS(TESForm* self, TESForm* st, TESAmmo* unused, void* blk);  // 14041edd0
extern "C" float DAT_1420a1f48;
extern "C" float DAT_1420a34a8;
namespace {

struct RefHolder {
    char* ref;
    char* ptr;

    __forceinline RefHolder(unsigned* h, char* p) : ref(nullptr) {
        if (*h) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(h, &ref);
            ptr = ref;
        } else {
            ptr = p;
        }
    }

    __forceinline ~RefHolder() {
        if (ref) {
            volatile long* rc = (volatile long*)(ref + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* obj = ref + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned handle;
    char* ptr;
};

}

// sub_14082d8b0  name: CombatInventoryItemRanged::CalculateScore  // src: FO4_PDB (order: between 14082d7b0 and 14082d9b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 368, here 243)
// sub_14082d8b0: resolves an object handle/pointer and evaluates a scaled float value via sub_14041edd0.
// static
float CombatInventoryItemRanged::CalculateScore_14082d8b0(CombatController* combatController, TESObjectWEAP* weap, TESAmmo* ammo, float value /* src: GUESS (low) */) {
    SKD_FN(14082d8b0);
    HandlePair hp;
    if ((combatController->cacheCount) != 0) {
        hp.ptr = (char*)combatController->cachedAttacker;
        hp.handle = 0;
    } else {
        hp.handle = (combatController->attackerHandle);
        hp.ptr = nullptr;
    }

    RefHolder holder(&hp.handle, hp.ptr);

    float result;
    if (ammo) {
        result = CombatFormulas_CalcCombatWeaponDPS((TESForm*)holder.ptr, weap, ammo, combatController->combatStyle);
    } else {
        result = 0.0f;
    }

    if (value > fCombatRangedDistance) {
        result *= fCombatInventoryRangedScoreMult;
    }

    return result;
}
