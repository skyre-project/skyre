// DoorLock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DoorLock.h
#include "types/DoorLock.h"
#include "types/REFR_LOCK.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include "types/TESFaction.h"
#include "types/Struct_140268000.h"
#include "types/Struct_140267d70.h"
#include "skd_ints.h"
#include "types/TESObjectCELL.h"
#include "types/Struct_140267bf0.h"
#include "types/PlayerCharacter.h"
#include "types/Actor.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/TESNPC.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/Struct_140267e80.h"
#include "types/Struct_140267920.h"
struct TESObjectCELL;
struct TESObjectREFR;
namespace {
// Struct_140267860_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140267860_out_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140267860_out_2) == 0x18, "Struct_140267860_out_2 layout");
}
namespace {
// Struct_140267860_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140267860_out {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    unsigned long long unk18;           // 18
    void* doorCell;                     // 20  // src: FO4_PDB (confidence: medium) (DoorLock::pDoorCell)
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned int ownershipRank;         // 38  // src: FO4_PDB (confidence: medium) (DoorLock::iOwnershipRank)
    unsigned char _pad_3C[0x4];
    void* ownershipGlobal;  // 40  // src: FO4_PDB (confidence: medium) (DoorLock::pOwnershipGlobal)
};
static_assert(sizeof(Struct_140267860_out) == 0x48, "Struct_140267860_out layout");
}
namespace {
// Struct_140267860_srcRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140267860_srcRecord {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140267860_srcRecord) == 0x18, "Struct_140267860_srcRecord layout");
}
extern "C" TESObjectCELL* DoorTeleportData_GetTeleportCell(void* self);
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);
extern "C" void* TESObjectREFR_GetOwnershipGlobal(TESObjectREFR* self);
namespace {
}
// Opaque_140267920_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140267920_outPtr;
namespace {
// Struct_140267920_lockData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140267920_lockData {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140267920_lockData) == 0x18, "Struct_140267920_lockData layout");
}
struct TESActorBaseData;
struct TESFaction;
namespace {
// Struct_140268000_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140268000_unk40 {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
static_assert(sizeof(Struct_140268000_unk40) == 0x38, "Struct_140268000_unk40 layout");
}
namespace {
// Struct_140268000_otherObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140268000_otherObj {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140268000_otherObj) == 0x38, "Struct_140268000_otherObj layout");
}
// Opaque_140268000_otherObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140268000_otherObj;
extern "C" unsigned char TESActorBaseData_GetFactionRank(TESActorBaseData* rangeOwner /* src: GUESS (low) */, const TESFaction* kindObj /* src: GUESS (low) */, bool flag /* src: GUESS (low) */);
namespace {
// Struct_1402679c0_candidate: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402679c0_candidate {
    unsigned char _pad_0[0x40];
    signed char unk40;  // 40
};
static_assert(sizeof(Struct_1402679c0_candidate) == 0x41, "Struct_1402679c0_candidate layout");
}
struct Actor;
extern "C" unsigned char TESObjectCELL_IsActorCellOwner(TESObjectCELL* cellPtr /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (low) */);
extern "C" unsigned char Actor_IsAlarmed(Actor* actorBase /* src: GUESS (low) */);
extern "C" bool DoorLock_IsAnOwner_67bf0(void* ctxPtr /* src: GUESS (low) */, Actor* refr /* src: GUESS (low) */, bool checkFlag /* src: GUESS (low) */);
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_142077400;
struct TESActorBase;
struct TESNPC;
namespace {
// Struct_140267bf0_ownerActor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140267bf0_ownerActor {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140267bf0_ownerActor) == 0x38, "Struct_140267bf0_ownerActor layout");
}
struct PlayerCharacter;
namespace {
// Struct_140267bf0_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140267bf0_refData {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
static_assert(sizeof(Struct_140267bf0_refData) == 0x38, "Struct_140267bf0_refData layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);
extern "C" int BGSRelationship_GetRelationshipFavorPointsValue(const TESNPC*, const TESNPC*);
extern "C" TESActorBase* Actor_GetActorBase(Actor* a);
extern "C" unsigned int PlayerCharacter_GetOwnerFactionFriendshipValue(PlayerCharacter* self, TESFaction* key);
extern "C" char DAT_1420de3d0[];
extern "C" char DAT_1420dba80[];
extern "C" void* DAT_1431df300;
extern "C" int DAT_1420a8d80;
namespace {
// Struct_140267d70_handle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140267d70_handle {
    void* unk00;  // 00
    unsigned char _pad_8[0x1A];
    unsigned char unk22;                // 22
    unsigned char unk23;                // 23
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140267d70_handle) == 0x28, "Struct_140267d70_handle layout");
}
namespace {
// Struct_140267d70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140267d70_self {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0xF];
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140267d70_self) == 0x38, "Struct_140267d70_self layout");
}
extern "C" unsigned char sub_1402bb860(TESObjectCELL* a1, void* a2);
extern "C" unsigned long long DoorLock_IsAnOwner_68000(void* p1, void* p2, bool p3);
struct REFR_LOCK;
extern "C" int REFR_LOCK_GetLockLevel(REFR_LOCK* a, TESObjectREFR* b);

// sub_140267860  name: DoorLock::DoorLock  // src: LE_MAP (??0DoorLock@@QAE@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140267860: builds a 0x48-byte record from a2 via helper calls; returns a1.
char* DoorLock::Construct_140267860(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140267860);
    Struct_140267860_out* out /* src: GUESS (medium) */ = (Struct_140267860_out*)this;
    // Record fields are written at the offsets below (0x48 bytes total).
    out->unk00 = 0;
    out->unk08 = 0;
    out->unk10 = 0;
    *(unsigned long long*)((Struct_140267860_out_2*)out)->unk14 = 0;
    out->doorCell = ref->parentCell;
    void* handle = TESObjectREFR_GetTeleport(ref);  // src: GUESS (low)
    TESForm* handleRef = 0;  // src: GUESS (low)
    if (handle)
        handleRef = (TESForm*)DoorTeleportData_GetTeleportCell(handle);
    out->unk28 = handleRef;
    REFR_LOCK* srcRecord = (REFR_LOCK*)ref->GetLock();  // src: GUESS (medium)
    if (srcRecord) {
        out->unk08 = (unsigned long long)srcRecord->key;
        out->unk00 = srcRecord->baseLevel;
        out->unk10 = srcRecord->flags;
    } else {
        *(unsigned long long*)out = 0;
        out->unk08 = 0;
        *(unsigned long long*)&out->unk10 = 0;
        out->unk18 = 0;
    }
    out->unk30 = ref->GetOwner();  // src: GUESS (low)
    out->ownershipRank = ref->GetOwnershipRank();  // src: GUESS (low)
    out->ownershipGlobal = TESObjectREFR_GetOwnershipGlobal(ref);  // src: GUESS (low)
    return (char*)out;  // src: GUESS (low)
}

// sub_140267920  name: DoorLock::SetFromDoorRef  // src: FO4_PDB (?SetFromDoorRef@DoorLock@@QEAAXPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Fills a1 record from a2: copies a2+0x60, chains 301090->1401918a0, copies 301360 result or zeroes, then calls 440/640/560.
void* DoorLock::SetFromDoorRef(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(140267920);
    DoorLock* out /* src: GUESS (low) */ = this;
    out->doorCell = ref->parentCell;
    TESForm* formRef = (TESForm*)TESObjectREFR_GetTeleport(ref);  // src: GUESS (low)
    if (formRef)
        formRef = (TESForm*)DoorTeleportData_GetTeleportCell(formRef);
    out->teleportDoorCell = formRef;
    Struct_140267920_lockData* lockData = (Struct_140267920_lockData*)ref->GetLock();  // GetLock; src: GUESS (medium)
    if (lockData) {
        out->lockDataKey = lockData->unk08;
        out->unk00 = lockData->unk00;
        out->lockDataFlags = lockData->unk10;
    } else {
        *(void**)out = 0;
        out->lockDataKey = 0;
        *(void**)&out->lockDataFlags = 0;
        out->unk18 = 0;
    }
    out->ownershipForm = ref->GetOwner();  // GetOwner
    out->ownershipRank = ref->GetOwnershipRank();
    Opaque_140267920_outPtr* outPtr = (Opaque_140267920_outPtr*)TESObjectREFR_GetOwnershipGlobal(ref);  // src: GUESS (low)
    out->ownershipGlobal = outPtr;
    return outPtr;  // src: GUESS (low)
}

// sub_140268000  name: DoorLock::IsAnOwner  // src: LE_MAP (?IsAnOwner@DoorLock@@QBE_NABVActorLockData@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140268000 -- predicate: compare p1's slot (+0x30) with *p2; when different, a result of 0 is produced
// unless the object's kind byte (+0x1a == 0x0b) and p3 pass; a secondary range test via Actor::LookupFactionRank (sub_1401dd650) vs p1+0x38.
unsigned long long DoorLock::IsAnOwner(Struct_140268000* expected /* src: GUESS (low) */, bool allowKindBypass /* src: GUESS (low) */) {
    SKD_FN(140268000);
    Struct_140267d70* self /* src: GUESS (medium) */ = (Struct_140267d70*)this;
    void* slotObj = self->ownershipForm;  // src: GUESS (medium) slot at +0x30
    if (slotObj == nullptr) {
        return 0;
    }
    Opaque_140268000_otherObj* otherObj = (Opaque_140268000_otherObj*)expected->actorBase;  // src: GUESS (medium)
    u64 result = 1;  // src: GUESS (medium)
    if (slotObj != otherObj) {
        TESFaction* kindObj = nullptr;  // src: GUESS (low)
        if (((TESForm*)slotObj)->formType != 0x0b || (kindObj = (TESFaction*)slotObj, !allowKindBypass)) {
            if (self->unk40 == nullptr) {
                result = 0;
            } else {
                float absValue = ((Struct_140268000_unk40*)self->unk40)->unk34;  // src: GUESS (low)
                if (absValue < 0.0f) {
                    absValue = -absValue;
                }
                if (absValue <= 0.0001f) {
                    result = 0;
                }
            }
        }
        if (kindObj != nullptr && otherObj != nullptr) {
            char rangeResult = TESActorBaseData_GetFactionRank((TESActorBaseData*)((Struct_140268000_otherObj*)otherObj)->unk30, kindObj, 0);  // src: GUESS (low)
            if ((int)rangeResult < self->unk38) {
                result = 0;
            }
            return result;
        }
        return result;
    }
    return 1;
}

// sub_1402679c0  name: DoorLock::CanActorIgnoreDoorLock  // src: FO4_PDB (DoorLock::CanActorIgnoreDoorLock, loose hash (mnemonics + operand kinds), unique on both sides)
// Predicate: validates actor/handle pair against flags and callee checks; returns bool in al.
unsigned char DoorLock::CanActorIgnoreDoorLock(Actor* actor /* src: GUESS (medium) */, char unusedFlag /* src: GUESS (low) */, bool allowFallback /* src: GUESS (low) */) {
    SKD_FN(1402679c0);
    Struct_140267bf0* ctx /* src: GUESS (low) */ = (Struct_140267bf0*)this;
    unsigned char result = 0;  // src: GUESS (low)
    TESObjectCELL* cell;  // src: GUESS (medium)
    TESObjectCELL* target;  // src: GUESS (low)
    bool notFlagged;  // src: GUESS (medium)
    Struct_1402679c0_candidate* candidate;  // src: GUESS (low)
    if (!actor)
        return result;
    if (!(ctx->unk10 & 1) && allowFallback)
        return 1;
    if ((char*)actor != (char*)g_pPlayer) {
        if (DoorLock_IsAnOwner_67bf0(ctx, actor, true))
            return 1;
    }
    if ((actor->boolBits & 0x40000000) && Actor_IsAlarmed(actor) && (int)ctx->unk00 < iLockLevelMaxImpossible)
        return 1;
    if ((char*)actor == (char*)g_pPlayer)
        goto LABEL_21;
    if (ctx->teleportDoorCell || !DoorLock_IsAnOwner_67bf0(ctx, actor, true)) {
        if ((ctx->ownershipForm && !ctx->teleportDoorCell) || (cell = actor->parentCell) == 0 || !cell->GetOwner() || !TESObjectCELL_IsActorCellOwner(actor->parentCell, actor)) {
            if ((char*)actor != (char*)g_pPlayer)
                return result;
        LABEL_21:
            if (!(g_pPlayer->boolFlags & 0x1000))
                return result;
            candidate = (Struct_1402679c0_candidate*)(char*)ctx->teleportDoorCell;
            if (!candidate || ctx->unk00 == 0x64)
                return result;
            if (!(candidate->unk40 & 1))
                return 1;
            notFlagged = (candidate->unk40 & 0x20) == 0;
            goto LABEL_26;
        }
    }
    target = (TESObjectCELL*)ctx->teleportDoorCell;
    if (!target || !target->GetOwner())
        return 1;
    notFlagged = TESObjectCELL_IsActorCellOwner((TESObjectCELL*)ctx->teleportDoorCell, actor) == 0;
LABEL_26:
    if (!notFlagged)
        return 1;
    return result;
}

// sub_140267bf0  name: DoorLock::IsAnOwner  // src: FO4_PDB (DoorLock::IsAnOwner, grow rv6 G1)
// sub_140267bf0: actor/base-object match predicate (vcall +0x2f8, RTTI cast, distance check)
bool DoorLock::IsAnOwner_140267bf0(TESObjectREFR* target /* src: GUESS (medium) */, bool strict /* src: GUESS (medium) */) {
    SKD_FN(140267bf0);
    Struct_140267bf0* pred /* src: GUESS (low) */ = (Struct_140267bf0*)this;
    bool result;  // src: GUESS (low)
    TESForm* baseForm;  // src: GUESS (medium)
    TESFaction* faction = 0;  // src: GUESS (medium)
    Struct_140267bf0_ownerActor* ownerActor = 0;  // src: GUESS (medium)
    TESForm* predForm;  // src: GUESS (medium)
    if (pred->ownershipForm == nullptr || target == 0)
        return false;
    result = true;
    baseForm = target->GetTemplateActorBase();
    if (!baseForm)
        baseForm = target->data.objectReference;
    if (baseForm->formType == 0x2b)
        ownerActor = (Struct_140267bf0_ownerActor*)RTDynamicCast_a97da(baseForm, 0, TESBoundObject_TypeDescriptor, TESActorBase_TypeDescriptor, 0);
    predForm = (TESForm*)pred->ownershipForm;
    if (predForm == baseForm)
        return result;
    if (!predForm || predForm->formType != 0xb || (faction = (TESFaction*)pred->ownershipForm, !strict)) {
        if (target == TESObjectREFR_pPlayerRefr) {
            TESNPC* handle = (TESNPC*)Actor_GetActorBase((Actor*)g_pPlayer);  // src: GUESS (medium)
            BGSRelationship_GetRelationshipFavorPointsValue(handle, (const TESNPC*)baseForm);
            result = true;
        } else {
            Struct_140267bf0_refData* refData = (Struct_140267bf0_refData*)pred->unk40;  // src: GUESS (medium)
            if (!refData) {
                result = false;
            } else {
                float refValue = refData->unk34;  // src: GUESS (low)
                unsigned absBits = *(unsigned*)&refValue & 0x7fffffffu;  // src: GUESS (low)
                float absValue = *(float*)&absBits;  // src: GUESS (low)
                if (!(absValue > 0.0001f))
                    result = false;
            }
        }
    }
    if (!faction)
        return result;
    if (!ownerActor)
        return result;
    // The faction rank is a SIGNED byte (0xFE / 0xFF = not a member): retail +0x100 call sub_1401dd650; +0x105 movsx ecx,al;
    // +0x108 cmp ecx,[r14+0x38]; jge. Zero-extended, a non-member had rank 254 >= the required rank, so every NPC counted
    // as an owner of every faction-owned door / container (TESObjectDOOR::Activate never got to the key test).
    if ((int)(signed char)((unsigned char (*)(TESActorBaseData* self, const TESFaction* target, bool strict))TESActorBaseData_GetFactionRank)((TESActorBaseData*)&ownerActor->unk30, faction, target == TESObjectREFR_pPlayerRefr) >= pred->unk38)
        return result;
    if (target != TESObjectREFR_pPlayerRefr)
        return false;
    {
        int requiredRank = iCrimeGoldTrespass;  // src: GUESS (low)
        return requiredRank <= (int)PlayerCharacter_GetOwnerFactionFriendshipValue(g_pPlayer, faction);
    }
}

// sub_140267d70  name: DoorLock::CanActorIgnoreDoorLock  // src: FO4_PDB (order: between 140267bf0 and 140268110; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 339, here 259)
// sub_140267d70: ref/handle validity check (flags byte, cached ptr compare, two-stage callee tests)
bool DoorLock::CanActorIgnoreDoorLock_140267d70(Struct_140268000* handle /* src: GUESS (low) */, bool strict /* src: GUESS (low) */) {
    SKD_FN(140267d70);
    Struct_140267d70* self /* src: GUESS (medium) */ = (Struct_140267d70*)this;
    // Flag bit 0 clear, or no +0x8 value under strict mode: treat as valid.
    if ((self->unk10 & 1) == 0 ||
        (self->unk08 == 0 && strict))
        return true;
    // Cached pointer at +0x20 vs handle; sub_1402bb860 is IsFormValidForCellTarget.
    if (self->unk20 &&
        (unsigned long long)handle->actorBase != ((unsigned long long (*)(char* a))Actor_GetActorBase)((char*)g_pPlayer) &&
        ((self->teleportDoorCell == 0 && (strict = true, DoorLock_IsAnOwner_68000(self, handle, strict) != 0)) ||
         self->ownershipForm == 0 ||
         self->teleportDoorCell != 0) &&
        sub_1402bb860((TESObjectCELL*)self->unk20, handle->actorBase)) {
        TESObjectCELL* secondary = (TESObjectCELL*)self->teleportDoorCell;  // src: GUESS (low)
        // Secondary is valid unless it is a cell-owned form that fails the cell-target check.
        if (!secondary || !secondary->GetOwner() || sub_1402bb860((TESObjectCELL*)self->teleportDoorCell, handle->actorBase))
            return true;
    } else {
        strict = true;
        if (DoorLock_IsAnOwner_68000(self, handle, strict))
            return true;
        if (handle->unk23 && handle->unk22)
            return (int)self->unk00 < iLockLevelMaxImpossible;
    }
    return false;
}

// sub_140267e80  name: DoorLock::CanActorUnlockDoorLock  // src: FO4_PDB (order: between 140267d70 and 140268110; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 173, here 273)
// sub_140267e80: actor/reference visibility predicate; sets *a4 = 1 on one flagged-miss path.
char DoorLock::CanActorUnlockDoorLock(Struct_140267e80* target /* src: GUESS (medium) */, TESObjectREFR* ctx /* src: GUESS (low) */, char* outFlag /* src: GUESS (medium) */) {
    SKD_FN(140267e80);
    Struct_140267d70* obj /* src: GUESS (medium) */ = (Struct_140267d70*)this;
    Struct_140267920* const self_ = (Struct_140267920*)obj;
    *outFlag = 0;
    if (!(obj->unk10 & 1))
        return 1;
    if ((void*)self_->unk20 != 0 && *(unsigned long long*)target != ((unsigned long long (*)(char* a))Actor_GetActorBase)((char*)g_pPlayer) && (((void*)self_->unk28 == 0 && DoorLock_IsAnOwner_68000(obj, target, true)) || (void*)self_->unk30 == 0 || (void*)self_->unk28 != 0) && sub_1402bb860((TESObjectCELL*)(*(void**)&self_->unk20), *(void**)target)) {
        TESObjectCELL* linked = (TESObjectCELL*)*(void**)&self_->unk28;  // src: GUESS (medium) second ref slot
        if (!linked || !linked->GetOwner() || sub_1402bb860(linked, *(void**)target))
            return 1;
    } else {
        if (DoorLock_IsAnOwner_68000(obj, target, true) || (target->unk23 && target->unk22 && (int)obj->unk00 < iLockLevelMaxImpossible))
            return 1;
    }
    if (!(obj->unk10 & 1))
        return 1;
    unsigned long long key = self_->unk08;  // src: GUESS (medium) key matched against target lists
    if (key) {
        if (key == target->unk08 || key == target->unk10)
            return 1;
        unsigned long long* list = (unsigned long long*)target->unk18;  // src: GUESS (medium)
        char found = 0;
        if (list) {
            unsigned int count = (unsigned char)target->unk20;  // src: GUESS (medium)
            if (count) {
                unsigned int idx = 0;  // src: GUESS (low)
                unsigned int next;  // src: GUESS (low) loop temp
                do {
                    next = count;
                    if (list[idx] == key)
                        found = 1;
                    else
                        next = idx;
                    idx = next + 1;
                } while (idx < count);
                if (found)
                    return 1;
            }
        }
    }
    // outFlag is set only on the final lock-level failure path.
    if (REFR_LOCK_GetLockLevel((REFR_LOCK*)obj, ctx) != 5 && target->unk21) {
        *outFlag = 1;
        return 1;
    }
    return 0;
}
