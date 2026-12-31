// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/BSExtraData.h"
#include "types/ExtraCount.h"
#include "mem_tag_scope_field64.h"
#include "types/ExtraDataList.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/BaseExtraList.h"
#include "types/ExtraPresenceBits.h"
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include "types/Struct_140185180.h"
#include "types/ExtraLight.h"
#include "types/Struct_1402ddd00.h"
#include "types/ExtraTeleport.h"
#include "types/ExtraGhost.h"
#include "types/ExtraSoul.h"
#include "types/ExtraTresPassPackage.h"
#include "types/TrespassPackage.h"
#include "types/ExtraPlayerCrimeList.h"
#include "types/Struct_140339670.h"
#include "types/Struct_1401650a0.h"
#include "types/ExtraRunOncePacks.h"
#include "types/TESPackage.h"
#include "types/ExtraMissingRefIDs.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/ExtraItemDropper.h"
#include "types/NiRefObject.h"
#include "types/ExtraDroppedItemList.h"
#include "types/Struct_1402f3330.h"
#include "types/ExtraActivateRefChildren.h"
#include "types/LinkedRefListNode.h"
#include "types/ExtraLocation.h"
#include "types/BGSLocation.h"
#include "types/ExtraEmittanceSource.h"
#include "types/ExtraMultiBoundRef.h"
#include "types/ExtraOcclusionShape.h"
#include "types/BSOcclusionBox.h"
#include "types/ExtraRoom.h"
#include "types/BSMultiBoundRoom.h"
#include "global_names.h"  // global names

namespace {
// Struct_140164b80_out: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140164b80_out {
    unsigned char _pad_0[0x4];
    signed char unk04;  // 04
};
static_assert(sizeof(Struct_140164b80_out) == 0x5, "Struct_140164b80_out layout");
}

struct BSExtraData;
struct ExtraCount;

// Opaque_140160760_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140160760_mem;
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void*, unsigned long long);  // 14017e840
extern "C" ExtraCount* ExtraCount_ctor(void*, void*);  // 140181510
extern "C" void ExtraDataList_RemoveExtra(void*, void*, bool);  // 14017fa30
namespace {
struct Lock {
    void* lockPtr;  // src: GUESS (high)
    __forceinline Lock(void* lockObj /* src: GUESS (high) */) : lockPtr(lockObj) { BSReadWriteLock_LockForWrite(lockObj); }
    __forceinline ~Lock() {
        if (lockPtr) BSReadWriteLock_UnlockForWrite(lockPtr);
    }
};
}
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock /* src: GUESS (high) */);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock /* src: GUESS (high) */);  // 140ce3510
namespace {
struct LockGuard {
    void* lock;  // src: GUESS (medium)
    LockGuard(void* lockPtr /* src: GUESS (medium) */) : lock(lockPtr) {}
    ~LockGuard() {
        if (lock) BSReadWriteLock_UnlockForRead(lock);
    }
};
}
extern "C" void* ExtraFriendHits_GetHitCount(Struct_140185180* p);  // 140185260
namespace {
// Struct_140164a40_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140164a40_out {
    unsigned char _pad_0[0x4];
    char unk04;  // 04
};
}
namespace {
// Struct_140164a40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140164a40_entry {
    unsigned char _pad_0[0x10];
    int soundID;                          // 10  src: GUESS (medium)
    char unk14;                         // 14
    unsigned char _pad_15[0x3];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
}
namespace {
// Struct_140164a90_outTuple: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140164a90_outTuple {
    unsigned char _pad_0[0x4];
    char unk04;  // 04
};
}
namespace {
// Struct_140164a90_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140164a90_entry {
    unsigned char _pad_0[0x10];
    int soundID;                          // 10  src: GUESS (medium)
    char unk14;                         // 14
    unsigned char _pad_15[0x3];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
}
namespace {
// Struct_140164b80_extra: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140164b80_extra {
    unsigned char _pad_0[0x10];
    unsigned int soundID;                 // 10  src: GUESS (medium)
    char unk14;                         // 14
    unsigned char _pad_15[0x3];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
}
namespace {
struct AutoLock {
    void* p;
    explicit AutoLock(void* l) : p(l) { ((void (*)(void* lock))BSReadWriteLock_LockForRead)(l); }
    ~AutoLock() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned DAT_14219e55c;
namespace {
struct UnlockGuard {
    void* p;
    ~UnlockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_1401660c0_resolved: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401660c0_resolved {
    unsigned char _pad_0[0x20];
    unsigned char handleRef[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0

// sub_140160760  name: ExtraDataList::SetCount  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140160760 -- under alloc-tag scope 0x61 and the container lock (+0x18): set/create/remove the
// u16 entry of type 0x24 depending on the value (<2 removes, else update or create).
void ExtraDataList::SetCount(unsigned short v /* src: GUESS (medium) */) {
    SKD_FN(140160760);
    AutoMemContext t(MC_GAME_EXTRADATA);  // src: GUESS (high)
    Lock lk(&this->_lock);  // src: GUESS (high)
    ExtraCount* e = (ExtraCount*)BaseExtraList_GetExtraByType(this, 0x24);  // src: GUESS (medium)
    if (v < 2) {
        if (e) ExtraDataList_RemoveExtra(this, e, true);
    } else if (!e) {
        Opaque_140160760_mem* mem = (Opaque_140160760_mem*)MMAlloc(0x18);  // src: GUESS (medium)
        BSExtraData* entry = 0;  // src: GUESS (low)
        if (mem) entry = ExtraCount_ctor(mem, (void*)v);
        this->Add(entry);
    } else {
        // existing entry: update its u16 value in place
        e->count = v;
    }
}

// sub_1401639a0  name: ExtraDataList::GetTransCellCount  // src: FO4_PDB (?GetTransCellCount@ExtraDataList@@QEBAIXZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.7)
bool ExtraDataList::GetTransCellCount() {
    SKD_FN(1401639a0);
    BaseExtraList* self = (BaseExtraList*)this;
    void* lock = &((ExtraDataList*)self)->_lock;  // src: GUESS (high) ExtraDataList lock at +0x18
    BSReadWriteLock_LockForRead((unsigned*)lock);
    LockGuard guard(lock);  // src: GUESS (medium) // releases the lock on every return path
    bool hasFlag = false;  // src: GUESS (high)
    ExtraPresenceBits* bitfield = self->presence;  // src: GUESS (medium) PresenceBitfield
    if (bitfield)
        hasFlag = (bitfield->presenceBits144To151 & 0x20) != 0;
    return hasFlag;  // src: GUESS (low)
}

// sub_140163df0  name: ExtraDataList::GetFriendHitCount  // src: FO4_PDB (order: between 140163cf0 and 140163fd0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 33, here 36)
void* ExtraDataList::GetFriendHitCount() {
    SKD_FN(140163df0);
    BaseExtraList* self = (BaseExtraList*)this;
    Struct_140185180* entry = (Struct_140185180*)self->GetExtraByType(0x44);  // src: GUESS (low) (lookup result for id 0x44)
    if (entry) return ExtraFriendHits_GetHitCount(entry);
    return 0;
}

// sub_140164450  name: ExtraDataList::GetLight  // src: LE_MAP (?GetLight@ExtraDataList@@QAEPAUREFR_LIGHT@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
Struct_1402ddd00* ExtraDataList::GetLight() {
    SKD_FN(140164450);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraLight* entry = (ExtraLight*)self->GetExtraByType(0x29);  // src: GUESS (low) lookup result record
    if (entry) return (Struct_1402ddd00*)(entry->lightData);
    return nullptr;
}

// sub_1401644b0  name: ExtraDataList::GetTeleport  // src: LE_MAP (?GetTeleport@ExtraDataList@@QAEPAVDoorTeleportData@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* ExtraDataList::GetTeleport() {
    SKD_FN(1401644b0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraTeleport* entry = (ExtraTeleport*)self->GetExtraByType(0x2b);  // src: GUESS (low) lookup result record
    if (entry) return entry->teleportData;
    return 0;
}

// sub_140164790  name: ExtraDataList::GetGhost  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetGhost: gives the flag of ExtraGhost (0x1f), false without it; Actor::IsGhost returns it)
unsigned char ExtraDataList::GetGhost() {
    SKD_FN(140164790);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraGhost* entry = (ExtraGhost*)self->GetExtraByType(0x1f);  // src: GUESS (medium) lookup result record
    // a missing record means the flag is clear
    if (entry) return entry->ghost;
    return 0;
}

// sub_1401648f0  name: ExtraDataList::GetCount  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetCount: gives the 16-bit count of ExtraCount, 1 without it; the inventory code uses it as the number of items of a stack)
unsigned int ExtraDataList::GetCount() {
    SKD_FN(1401648f0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraCount* entry = (ExtraCount*)self->GetExtraByType(0x24);  // src: GUESS (low)
    if (entry) return (unsigned short)entry->count;
    return 1;  // no entry found: default count of 1
}

// sub_140164980  name: ExtraDataList::GetSoul  // src: FO4_PDB (order: between 1401648f0 and 140164a40; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 33)
int ExtraDataList::GetSoul() {
    SKD_FN(140164980);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraSoul* r = (ExtraSoul*)self->GetExtraByType(0x9c);
    if (r) return (signed char)r->soul;
    return 0;
}

// sub_140164a40  name: ExtraDataList::GetSound  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetSound: gives the sound handle of ExtraSound (0x4e), else an empty one; the references move and start their sound with it)
void ExtraDataList::GetSound(void* out__p) {
    SKD_FN(140164a40);
    BaseExtraList* self = (BaseExtraList*)this;
    Struct_140164a40_out* out = (Struct_140164a40_out*)out__p;
    Struct_140164a40_entry* entry = (Struct_140164a40_entry*)self->GetExtraByType(0x4e);  // src: GUESS (medium) extra entry for type 0x4e
    if (entry) {
        ((int*)out)[0] = entry->soundID;
        out->unk04 = entry->unk14;
        ((int*)out)[2] = entry->unk18;
        return;
    }
    ((int*)out)[0] = -1;
    out->unk04 = 0;
    ((int*)out)[2] = 0;
}

// sub_140164a90  name: ExtraDataList::GetCreatureAwakeSound  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetCreatureAwakeSound: gives the sound handle of ExtraCreatureAwakeSound (0x79), else an empty one; read before as the movement sound, but that extra is 0x86)
void ExtraDataList::GetCreatureAwakeSound(void* outTuple__p) {
    SKD_FN(140164a90);
    BaseExtraList* self = (BaseExtraList*)this;
    Struct_140164a90_outTuple* outTuple /* src: GUESS (medium) */ = (Struct_140164a90_outTuple*)outTuple__p;
    // outTuple layout: [0] int value, [1] byte flag (low byte), [2] int extra
    Struct_140164a90_entry* entry = (Struct_140164a90_entry*)self->GetExtraByType(0x79);  // src: GUESS (medium)
    if (entry) {
        ((int*)outTuple)[0] = entry->soundID;
        outTuple->unk04 = entry->unk14;
        ((int*)outTuple)[2] = entry->unk18;
        return;
    }
    // entry absent: write the default tuple
    ((int*)outTuple)[0] = -1;
    outTuple->unk04 = 0;
    ((int*)outTuple)[2] = 0;
}

// sub_140164b80  name: ExtraDataList::GetWeaponAttackSound  // src: LE_MAP (?GetWeaponAttackSound@ExtraDataList@@QAEXAAVBSSoundHandle@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 5.7)
void ExtraDataList::GetWeaponAttackSound(unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(140164b80);
    BaseExtraList* self = (BaseExtraList*)this;
    // Look up the extra entry with type 0x82; on a miss, zero the output fields.
    Struct_140164b80_extra* extra = (Struct_140164b80_extra*)self->GetExtraByType(0x82);  // src: GUESS (low)
    if (extra != 0) {
        out[0] = extra->soundID;
        ((Struct_140164b80_out*)out)->unk04 = extra->unk14;
        out[2] = extra->unk18;
        return;
    }
    out[0] = 0xffffffff;
    ((Struct_140164b80_out*)out)->unk04 = 0;
    out[2] = 0;
}

// sub_140164d50  name: ExtraDataList::GetTrespassPackage  // src: FO4_PDB (order: between 140164cc0 and 140164db0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 33)
TrespassPackage* ExtraDataList::GetTrespassPackage() {
    SKD_FN(140164d50);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraTresPassPackage* entry = (ExtraTresPassPackage*)self->GetExtraByType(0x1a);  // src: GUESS (medium)
    if (entry) return entry->pack;  // field at +0x10 of the looked-up record
    return nullptr;
}

// sub_140164df0  name: ExtraDataList::GetPlayerCrimeList  // src: FO4_PDB (order: between 140164db0 and 140164e50; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 33)
Struct_140339670* ExtraDataList::GetPlayerCrimeList() {
    SKD_FN(140164df0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraPlayerCrimeList* entry = (ExtraPlayerCrimeList*)self->GetExtraByType(0x34);  // src: GUESS (low) lookup result record
    if (entry) return (Struct_140339670*)(entry->crimes);  // record +0x10 holds the stored pointer
    return nullptr;
}

// sub_140165460  name: ExtraDataList::IsInRunOnceDayPackageList  // src: LE_MAP (?IsInRunOnceDayPackageList@ExtraDataList@@QAE_NPAVTESPackage@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 4.8)
bool ExtraDataList::IsInRunOnceDayPackageList(TESPackage* key /* src: GUESS (medium) */) {
    SKD_FN(140165460);
    BaseExtraList* self = (BaseExtraList*)this;
    AutoLock lock((char*)&((ExtraDataList*)self)->_lock);
    ExtraRunOncePacks* extraNode = (ExtraRunOncePacks*)self->GetExtraByType(0x1b);  // src: GUESS (medium)
    if (extraNode != 0) {
        // walk the cell list; each cell holds a record pointer at +0 and next cell at +8
        for (Struct_1401650a0* cell = (Struct_1401650a0*)extraNode->packages; cell != 0 && cell->item != nullptr;
             cell = cell->unk08) {  // src: GUESS (medium)
            if (*(long long*)cell->item == (long long)key) return true;
        }
    }
    return false;
}

// sub_140165560  name: ExtraDataList::GetEnableStateParent  // src: LE_MAP (?GetEnableStateParent@ExtraDataList@@QAE?AV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned* ExtraDataList::GetEnableStateParent(unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(140165560);
    BaseExtraList* self = (BaseExtraList*)this;
    void* lock = &((ExtraDataList*)self)->_lock;  // src: GUESS (medium) (BSReadWriteLock on self+0x18)
    UnlockGuard guard = {lock};  // src: GUESS (medium) (RAII unlock of lock)
    BSReadWriteLock_LockForRead((unsigned*)lock);
    *out = 0;
    TESForm* record = (TESForm*)self->GetExtraByType(0x36);  // src: GUESS (medium) (record field 0x36 lookup)
    if (record) {
        unsigned fieldValue = record->formID;  // src: GUESS (medium)
        *out = fieldValue;
        if (fieldValue == BSUntypedPointerHandle_16_10_hNull) {
            BSReadWriteLock_LockForRead((unsigned*)lock);
            bool hasFlag = false;  // src: GUESS (low)
            ExtraPresenceBits* presenceBits = self->presence;  // src: GUESS (medium)
            if (presenceBits)
                hasFlag = (presenceBits->presenceBits176To183 & 8) != 0;
            if (lock)
                BSReadWriteLock_UnlockForRead(lock);
            if (hasFlag) {
                ExtraMissingRefIDs* subRecord = (ExtraMissingRefIDs*)self->GetExtraByType(0xB3);  // src: GUESS (low)
                TESForm* form = TESForm_GetFormByNumericID(*(unsigned int*)&subRecord->enableParentFormID);  // src: GUESS (medium)
                if (form) {
                    TESObjectREFR* refr = form->AsReference2();  // src: GUESS (medium)
                    if (refr) {
                        unsigned long long scratch;  // src: GUESS (low)
                        unsigned* resultPtr = refr->GetHandle((unsigned*)&scratch);  // src: GUESS (low)
                        unsigned value = *resultPtr;  // src: GUESS (medium)
                        *out = value;
                        record->formID = value;  // write back to the looked-up record's formID
                    }
                }
            }
        }
    }
    return out;
}

// sub_1401660c0  name: ExtraDataList::GetItemDropper  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetItemDropper: resolves the handle of ExtraItemDropper (0x38) to the one who dropped the item)
long long ExtraDataList::GetItemDropper() {
    SKD_FN(1401660c0);
    BaseExtraList* self = (BaseExtraList*)this;
    Struct_1401660c0_resolved* resolved = 0;  // src: GUESS (medium) (holds the handle target, returned as-is when non-null)
    long long outRef = 0;  // src: GUESS (high) (out-parameter of GetAndInvalidate)
    try {
        ExtraItemDropper* extraEntry = (ExtraItemDropper*)self->GetExtraByType(0x38);  // src: GUESS (medium) (extra data entry of type 0x38)
        if (extraEntry) {
            BSPointerHandleManagerInterface_GetSmartPointer(&extraEntry->dropper, (char**)&outRef);  // src: GUESS (low)
            resolved = (Struct_1401660c0_resolved*)outRef;
        }
        if (!resolved)
            return 0;
        NiRefObject* refBase = (NiRefObject*)resolved->handleRef;  // src: GUESS (medium) (BSHandleRefObject base, refcount at +8)
        // Drop one reference; free through the vtable when the count reaches a multiple of 0x400.
        if ((((_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1) - 1) & 0x3ff)) == 0)
            refBase->DeleteThis();
        return outRef;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140166270  name: ExtraDataList::GetDroppedItemList  // src: FO4_PDB (order: between 140166140 and 140166310; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 33)
Struct_1402f3330* ExtraDataList::GetDroppedItemList() {
    SKD_FN(140166270);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraDroppedItemList* field = (ExtraDroppedItemList*)self->GetExtraByType(0x39);  // src: GUESS (high) (name from the header comment)
    if (field) return (Struct_1402f3330*)&field->droppedItemList;  // payload sits 0x10 into the extra entry
    return nullptr;
}

// sub_140168b00  name: ExtraDataList::GetActivateRefChildren  // src: FO4_PDB (order: between 1401689b0 and 140168b30; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 33)
LinkedRefListNode* ExtraDataList::GetActivateRefChildren() {
    SKD_FN(140168b00);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraActivateRefChildren* field = (ExtraActivateRefChildren*)self->GetExtraByType(0x53);  // src: GUESS (low) (returned record, field at +0x10)
    if (field) return (LinkedRefListNode*)&field->children;
    return nullptr;
}

// sub_14016a1f0  name: ExtraDataList::GetLocation  // src: FO4_PDB (order: between 14016a0d0 and 14016a220; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 33)
BGSLocation* ExtraDataList::GetLocation() {
    SKD_FN(14016a1f0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraLocation* extraEntry = (ExtraLocation*)self->GetExtraByType(0x89);  // src: GUESS (medium) (result of GetExtraByType, 0x89 = location extra)
    if (extraEntry != 0) return extraEntry->location;
    return nullptr;
}

// sub_14016a4c0  name: ExtraDataList::GetEmittanceSource  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetEmittanceSource: gives the form of ExtraEmittanceSource (0x63), null without it)
unsigned long long ExtraDataList::GetEmittanceSource() {
    SKD_FN(14016a4c0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraEmittanceSource* record = (ExtraEmittanceSource*)self->GetExtraByType(0x63);  // src: GUESS (medium) keyed record returned by lookup
    if (record != nullptr) {
        return (unsigned long long)record->source;
    }
    return 0;
}

// sub_14016a610  name: ExtraDataList::GetMultiBoundRef  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetMultiBoundRef: gives the reference of ExtraMultiBoundRef (0x60), null without it)
TESObjectREFR* ExtraDataList::GetMultiBoundRef() {
    SKD_FN(14016a610);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraMultiBoundRef* record = (ExtraMultiBoundRef*)self->GetExtraByType(0x60);  // src: GUESS (medium)
    if (record) return record->boundRef;
    return nullptr;
}

// sub_14016aa20  name: ExtraDataList::GetOcclusionShape  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetOcclusionShape: gives the shape of ExtraOcclusionShape (0x6d), null without it)
BSOcclusionBox* ExtraDataList::GetOcclusionShape() {
    SKD_FN(14016aa20);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraOcclusionShape* found = (ExtraOcclusionShape*)self->GetExtraByType(0x6d);  // src: GUESS (medium) lookup result, record at +0x10 is read
    if (found != 0) return (BSOcclusionBox*)(found->shape);
    return nullptr;
}

// sub_14016ad60  name: ExtraDataList::GetRoom  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetRoom: gives the room of ExtraRoom (0x75), null without it)
BSMultiBoundRoom* ExtraDataList::GetRoom() {
    SKD_FN(14016ad60);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraRoom* record = (ExtraRoom*)self->GetExtraByType(0x75);  // src: GUESS (medium)
    if (record) return record->room;
    return nullptr;
}
