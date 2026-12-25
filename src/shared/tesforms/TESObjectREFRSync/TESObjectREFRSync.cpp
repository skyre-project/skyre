// TESObjectREFRSync: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFRSync.h
#include "types/TESObjectREFRSync.h"
#include "engine_views.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/NiObjectNET.h"
#include <stdint.h>
#include "field_vcall_dyn_cast.h"
#include <windows.h>
#include "types/NiAVObject.h"
#include <emmintrin.h>
#include <math.h>
#include <string.h>
#include "ref_release.h"
#include "bs_spin_lock.h"
#include <float.h>
#include <stddef.h>
#include "skd_ints.h"
#include "types/NiTransformController.h"
#include "global_names.h"  // global names
extern "C" long long TESObjectREFRSync_REFRSyncController_Add(unsigned* p1, NiObjectNET* p2, unsigned* p3, NiAVObject* a3, long long a4, char a5);
extern "C" void* NiObjectNET_RemoveController(NiObjectNET* node /* src: GUESS (low) */, void* ctrl /* src: GUESS (low) */);
extern "C" char DAT_1431df440[];

// sub_140304e80  name: TESObjectREFRSync::Add  // src: FO4_PDB (TESObjectREFRSync::Add, loose hash (mnemonics + operand kinds), unique on both sides)
char TESObjectREFRSync::Add(TESObjectREFR* other /* src: GUESS (low) */, NiAVObject* ctx /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(140304e80);
    TESObjectREFR* self = (TESObjectREFR*)this;
    unsigned selfBuf[4];  // src: GUESS (low)
    unsigned otherBuf;  // src: GUESS (low)
    if (other && self) {
        // Slot 0x378 with arg 0 yields the first candidate; a null result skips the whole check.
        NiAVObject* firstResult = self->Get3D1(0);  // src: GUESS (medium)
        if (firstResult) {
            unsigned* otherKeyA = other->GetHandle(&otherBuf);  // src: GUESS (low)
            unsigned* selfKeyA = self->GetHandle(selfBuf);  // src: GUESS (low)
            char flagCopy = flag;  // src: GUESS (low)
            bool ok = TESObjectREFRSync_REFRSyncController_Add(selfKeyA, firstResult, otherKeyA, ctx, extra, flagCopy) != 0;  // src: GUESS (low)
            // Slot 0x378 with arg 1 yields the second candidate, checked against the first.
            NiAVObject* secondResult = self->Get3D1(1);  // src: GUESS (medium)
            if (!secondResult || ((void*)secondResult) == (void*)firstResult)
                return ok;
            if (!ok)
                return 0;
            unsigned* otherKeyB = other->GetHandle(&otherBuf);  // src: GUESS (low)
            unsigned* selfKeyB = self->GetHandle(selfBuf);  // src: GUESS (low)
            return TESObjectREFRSync_REFRSyncController_Add(selfKeyB, secondResult, otherKeyB, ctx, extra, flagCopy) != 0;
        }
    }
    return 0;
}

// sub_140304fd0  name: TESObjectREFRSync::Remove  // src: FO4_PDB (TESObjectREFRSync::Remove, callgraph sim 1.00)
void* TESObjectREFRSync::Remove() {
    SKD_FN(140304fd0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    NiAVObject* obj3D = self->Get3D1(false);  // src: GUESS (medium) Get3D1 with firstPerson=false
    if (obj3D) {
        NiTransformController* slot = (NiTransformController*)obj3D->GetController(TESObjectREFRSync_REFRSyncController_ms_RTTI);  // src: GUESS (low)
        if (slot)
            obj3D->RemoveController(slot);
    }
    NiAVObject* firstPerson3D = self->Get3D1(true);  // src: GUESS (medium) Get3D1 with firstPerson=true
    if (firstPerson3D) {
        NiTransformController* slot2 = (NiTransformController*)firstPerson3D->GetController(TESObjectREFRSync_REFRSyncController_ms_RTTI);  // src: GUESS (low)
        if (slot2)
            return NiObjectNET_RemoveController(firstPerson3D, slot2);
        return slot2;
    }
    return firstPerson3D;
}
