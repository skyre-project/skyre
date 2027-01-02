// name: TESNPC::InitWornItems  // src: GUESS (confidence: medium) (builds an InitWornVisitor and runs InventoryChanges::VisitWornItems over the form's container, then )
#include "types/TESRace.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryChanges.h"
#include <intrin.h>
// sub_1403c3fb0: if a2 and *a3 are set, build an InitWornVisitor on the stack and run it over sub_14022b2c0(a2)'s container, then release the ref.
#include <windows.h>
#include "global_names.h"  // global names
struct BipedAnim;

// Opaque_1403c3fb0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403c3fb0_ctx;

extern "C" char DAT_14185f358[];
extern "C" TESRace* TESRaceForm_GetFormRace(void* a);  // 1401ef880
extern "C" void BipedAnim_dtor(BipedAnim* self);  // 140217d30
extern "C" unsigned int TESObjectREFR_GetInventoryChanges(void* a);  // 14022b2c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct RelGuard {
    volatile long* p;
    ~RelGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(p, -1) == 1) {
                BipedAnim_dtor((BipedAnim*)p);
                operator_delete_sized((void*)p, 0x2778);
            }
        }
    }
};
struct Visitor {
    void* vt;
    void* ctx;  // src: GUESS (low)
    void* form;  // src: GUESS (low)
    volatile long* rc;
    void* sourceFiles;  // src: GUESS (low)
};
}

extern "C" void sub_1403c3fb0(Opaque_1403c3fb0_ctx* ctx /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (low) */, volatile long** rcSlot /* src: GUESS (medium) */) {
    if (form) {
        if (*rcSlot) {
            InventoryChanges* container = (InventoryChanges*)(((void* (*)(char*))TESObjectREFR_GetInventoryChanges)((char*)form));  // src: GUESS (medium)
            TESRace* sourceFiles = TESRaceForm_GetFormRace(form->data.objectReference);  // src: GUESS (low)
            if (container) {
                Visitor vis;
                vis.vt = InitWornVisitor_vftable;
                vis.ctx = ctx;
                vis.form = form;
                volatile long* rc = *rcSlot;  // src: GUESS (medium)
                vis.rc = rc;
                if (rc)
                    _InterlockedIncrement(rc);
                vis.sourceFiles = sourceFiles;
                RelGuard g;
                g.p = rc;
                container->VisitWornItems(&vis);
            }
        }
    }
}
