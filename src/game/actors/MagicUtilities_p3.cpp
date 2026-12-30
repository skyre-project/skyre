// MagicUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicUtilities.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MagicUtilities.cpp.
#include "types/MagicUtilities.h"
#include "types/MagicItem.h"
#include "mem_tag_field_vcall.h"
#include <stdint.h>
#include "types/SpellItem.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_1405d5800_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d5800_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405d5800_unk20) == 0x10, "Struct_1405d5800_unk20 layout");
}
namespace {
// Struct_1405d5800_refHelper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d5800_refHelper {
    unsigned char _pad_0[0x20];
    Struct_1405d5800_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d5800_refHelper) == 0x30, "Struct_1405d5800_refHelper layout");
}
extern "C" unsigned int* ExtraDataList_GetAshPileRef(void* list, void* out);
extern "C" bool ExtraDataList_GetExtraFlag(void* self, unsigned int mask);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);
extern "C" float Calendar_GetTimeScale(void* a);
extern "C" float DAT_1420abaf8;
extern "C" char* DAT_1421a05d0;
extern "C" float DAT_1418f9200;

// sub_1405d51c0  name: MagicUtilities::GetAssociatedResource  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405d51c0 -- map an object's kind (vf[0x298]) to a code: kinds 0/3/5 -> 0x19; kinds 6/0xc with vf[0x2a8]() != 0 -> (flag ? 0x40 : 0x52); else -1.
// static
int MagicUtilities::GetAssociatedResource(MagicItem* apSpell /* name src: FO4_PDB */, int aeSource /* name src: FO4_PDB */) {
    SKD_FN(1405d51c0);
    if (apSpell != 0) {
        int kind = apSpell->GetSpellType();  // src: GUESS (medium)
        switch (kind) {
        case 0:
        case 3:
        case 5:
            return 0x19;
        case 6:
        case 0xc:
            if (apSpell->GetCastingType() != 0) {
                return aeSource == 0 ? 0x52 : 0x40;
            }
        }
    }
    return -1;
}

// sub_1405d5250  name: MagicUtilities::GetAssociatedResourceReason  // src: COMMONLIB (RELOCATION_ID function, CommonLibSSE-po3:src/RE/M/MagicUtilities.cpp)
// sub_1405d5250: maps an object's virtual type (+0x298) and subtype (+0x2A8) to a category code.
// Draft fk04 checked line by line against the retail asm (2026-11-26); it was a trap stub.
// static
int MagicUtilities::GetAssociatedResourceReason(MagicItem* obj, int flag) {
    SKD_FN(1405d5250);
    int code = -1;
    if (!obj)
        return 0;

    int type = obj->GetSpellType();
    switch (type) {
    case 0:
    case 3:
    case 5:
        return 1;
    case 6:
    case 12:
        if (!(int)obj->GetCastingType())
            return 0;
        code = flag ? 0x40 : 0x52;
        break;
    default:
        break;
    }

    if (code == 0x40 || code == 0x52)
        return 5;
    return 0;
}

// sub_1405d5310  name: MagicUtilities::UsesResourceWhileCharging  // src: COMMONLIB (CommonLibSSE-po3)
// Vtable-dispatched state predicate: returns nonzero if obj passes state/flag/float checks (sub_1405d5310).
// static
char MagicUtilities::UsesResourceWhileCharging(MagicItem* apSpell /* name src: FO4_PDB */, int aeSource /* name src: FO4_PDB */) {
    SKD_FN(1405d5310);
    int v;
    if (!apSpell) return 0;
    v = ((int (*)(char*))(*(const MagicItem_vtbl**)(apSpell))->GetSpellType)((char*)apSpell);
    if (v == 0 || v == 3 || v == 5) goto flt;
    if (v != 6 && v != 12) return 0;
    if (((int (*)(char*))(*(const MagicItem_vtbl**)(apSpell))->GetCastingType)((char*)apSpell) == 0) return 0;
    if (aeSource == 3) return 0;
flt:
    if (apSpell->GetChargeTime() == 0.0f) return 0;
    return ((int (*)(char*))(*(const MagicItem_vtbl**)(apSpell))->GetCastingType)((char*)apSpell) == 1;
}

// sub_1405d53a0  name: MagicUtilities::UsesResourceWhileCasting  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405d53a0: null-guarded state predicate using vfuncs +0x298 / +0x2A8
// static
bool MagicUtilities::UsesResourceWhileCasting(MagicItem* apSpell /* name src: FO4_PDB */, int aeSource /* name src: FO4_PDB */) {
    SKD_FN(1405d53a0);
    if (!apSpell) return false;
    int v = ((int (*)(void*))(*(const MagicItem_vtbl**)(apSpell))->GetSpellType)(apSpell);
    bool ok;
    if (v == 0 || v == 3 || v == 5) {
        ok = true;
    } else if (v == 6 || v == 12) {
        ok = ((unsigned (*)(void*))(*(const MagicItem_vtbl**)(apSpell))->GetCastingType)(apSpell) != 0 && aeSource != 3;
    } else {
        return false;
    }
    return ok && ((unsigned (*)(void*))(*(const MagicItem_vtbl**)(apSpell))->GetCastingType)(apSpell) == 2;
}

// sub_1405d5420  name: MagicUtilities::UsesResourceOnRelease  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405d5420: vtable-dispatched predicate on (this, int mode); returns bool.
// static
char MagicUtilities::UsesResourceOnRelease(SpellItem* apSpell /* name src: FO4_PDB */, int aeSource /* name src: FO4_PDB */) {
    SKD_FN(1405d5420);
    char** obj;  // src: GUESS (medium) // view of self whose first word is the vtable pointer
    int kind;  // src: GUESS (low) // category returned by the first virtual call
    if (!apSpell) return 0;
    obj = (char**)apSpell;
    kind = apSpell->GetSpellType();
    if (kind == 0 || kind == 3 || kind == 5) goto float_check;
    if (kind == 6 || kind == 12) {
        if (apSpell->GetCastingType() == 0) return 0;
        if (aeSource == 3) return 0;
        goto float_check;
    }
    return 0;
float_check:
    if (apSpell->GetChargeTime() != 0.0f) return 0;
    return apSpell->GetCastingType() == 1;
}

// sub_1405d5800  name: MagicUtilities::CanBeReanimated  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MagicUtilities::CanBeReanimated: true for a dead actor without an ash pile and without a summoner; ReanimateEffect and the combat caster ask it for their target)
// static
bool MagicUtilities::CanBeReanimated(Actor* self /* src: GUESS (high) */) {
    SKD_FN(1405d5800);
    unsigned listCount;  // src: GUESS (low)
    Struct_1405d5800_refHelper* refHelper = 0;  // src: GUESS (medium) out of sub_14017ed00
    unsigned* handle = ExtraDataList_GetAshPileRef(&self->extraList, &listCount);  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &refHelper);
    bool stateOk = self->IsDead(false);  // src: GUESS (medium)
    Struct_1405d5800_refHelper* refHelperCopy = refHelper;  // src: GUESS (low)
    bool result = stateOk  // src: GUESS (medium)
                  && (*(unsigned*)&self->actorState1 & 0x1E00000) != 0xE00000 && !self->IsLimbGone(1) && !refHelperCopy && !ExtraDataList_GetExtraFlag(&self->extraList, (uintptr_t)refHelperCopy + 2);  // src: GUESS (low)
    if (refHelperCopy) {
        // Drop the helper's reference; the last release runs its destructor slot.
        if (((_InterlockedExchangeAdd((volatile long*)&refHelperCopy->refCount, -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&refHelperCopy->handleRefObject)->DeleteThis();
    }
    return result;
}

// sub_1405d5ba0  name: MagicUtilities::GetCooldownTimer  // src: FO4_PDB (?GetCooldownTimer@MagicUtilities@@YAMPEBVMagicItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 12.2)
// Virtual-dispatch-selected float: returns a constant, 0, or 86400 / sub_140646160(global).
// static
float MagicUtilities::GetCooldownTimer(MagicItem* self /* src: GUESS (medium) */) {
    SKD_FN(1405d5ba0);
    if (!self)
        return 0.0f;
    // vtable slot 0x298 yields a state code that selects the branch
    int state = ((int (*)(void*))(*(MagicItem_vtbl**)self)->GetSpellType)(self);  // src: GUESS (low)
    state -= 2;
    if (state == 0)
        goto compute;
    state -= 1;
    if (state == 0)
        return fMagicLesserPowerCooldownTimer;
    if (state != 8)
        return 0.0f;
compute:
    float divisor = Calendar_GetTimeScale(Calendar_pInstance);  // src: GUESS (medium)
    return kFloat_86400 / divisor;
}
