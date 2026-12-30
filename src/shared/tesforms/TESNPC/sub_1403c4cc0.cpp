// name: TESNPC::InitWornItems  // src: GUESS (confidence: medium) (builds InitWornVis visitor, dispatches it over a list, refcounted holder released after)
// Dispatches InitWornVisitor over a list under a refcounted holder; frees holder on last release.
#include "types/InventoryChanges.h"
#include "types/TESRace.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BipedAnim;
struct InventoryChanges;

// Opaque_1403c4cc0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c4cc0_owner;

namespace {
// Struct_1403c4cc0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c4cc0_ref {
    unsigned char _pad_0[0x40];
    void* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403c4cc0_ref) == 0x48, "Struct_1403c4cc0_ref layout");
}

extern "C" char DAT_14185f358[];
extern "C" char DAT_14209c9c0;

extern "C" TESRace* TESRaceForm_GetFormRace(void* a);  // 1401ef880: GetFormSourceFiles
extern "C" void BipedAnim_dtor(BipedAnim* self);  // 140217d30: BipedAnim::Dtor
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void sub_140237410(InventoryChanges* listp, void* visitor, unsigned int type);  // InventoryChanges::VisitEntriesByType
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct InitWornVis {
    void* vt;
    void* owner;  // src: GUESS (medium) first param, stored in visitor
    void* ref;  // src: GUESS (medium) second param, stored in visitor
    volatile long* rc;
    void* ownerData;  // src: GUESS (medium) result of sub_1401ef880(ref+0x40)
};
}

extern "C" void sub_1403c4cc0(Opaque_1403c4cc0_owner* owner /* src: GUESS (medium) */, Struct_1403c4cc0_ref* ref /* src: GUESS (medium) */, volatile long** rcHolder /* src: GUESS (medium) */, unsigned int visitFlags /* src: GUESS (low) */) {
    if (!bDisableGearedUp_General) {
        if (ref) {
            if (*rcHolder) {
                InventoryChanges* visitList = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)ref);  // src: GUESS (medium)
                TESRace* ownerData = TESRaceForm_GetFormRace(ref->baseForm);  // src: GUESS (medium)
                if (visitList) {
                    InitWornVis visitor;  // src: GUESS (medium)
                    visitor.vt = InitWornVisitor_vftable;
                    visitor.owner = owner;
                    visitor.ref = ref;
                    volatile long* holder = *rcHolder;  // src: GUESS (medium)
                    visitor.rc = holder;
                    if (holder)
                        _InterlockedIncrement(holder);  // take a reference for the visitor
                    visitor.ownerData = ownerData;
                    sub_140237410(visitList, &visitor, visitFlags);
                    volatile long* releaseRc = visitor.rc;  // src: GUESS (medium)
                    if (releaseRc) {
                        if (_InterlockedExchangeAdd(releaseRc, -1) == 1) {
                            // last reference dropped: destroy and free the holder
                            BipedAnim_dtor((BipedAnim*)releaseRc);
                            operator_delete_sized((void*)releaseRc, 0x2778);
                        }
                    }
                }
            }
        }
    }
}
