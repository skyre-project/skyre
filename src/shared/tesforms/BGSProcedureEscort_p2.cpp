// BGSProcedureEscort: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureEscort.h
#include "types/BGSProcedureEscort.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include <windows.h>
#include "types/BGSPackageDataLocation.h"
#include "types/TESPackage.h"
#include "global_names.h"  // global names
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" void Actor_InitiateEscortFollowerPackage(Actor* self, TESForm* targetForm, BGSPackageDataLocation* a4, TESPackage* sourcePackage, float a6, float a7, unsigned char a8, bool a9);  // 1406816a0
extern "C" void* DAT_1431df300;

// sub_140467090  name: BGSProcedureEscort::CreateFollower  // src: FO4_PDB (BGSProcedureEscort::CreateFollower, Diaphora partial match (Local affinity, ratio 0.789), agrees with candidate rank 1)
// sub_140467090: if obj != DAT_1431df300 { if (sub_140679460(obj,0)) obj->vfunc[0x6F0](); else sub_1406816a0(obj,...); }
void BGSProcedureEscort::CreateFollower(Actor* obj /* src: GUESS (medium) */, TESForm* leader /* src: GUESS (low) */, BGSPackageDataLocation* packageLocation /* src: GUESS (low) */, TESPackage* package /* src: GUESS (low) */, float floatArg0 /* src: GUESS (low) */, float floatArg1 /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140467090);
    // Skip the call when obj is the sentinel object DAT_1431df300.
    if ((void*)obj != TESObjectREFR_pPlayerRefr) {
        if (Actor_IsInSittingSleepingState(obj, 0))
            obj->InitiateGetUpPackage();
        else
            Actor_InitiateEscortFollowerPackage(obj, leader, packageLocation, package, floatArg0, floatArg1, flag, false);
    }
}
