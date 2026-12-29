// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 35: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/BaseExtraList.h"
#include "types/ExtraTerminalState.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "types/ExtraDataList.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/ExtraOriginalReference.h"
#include "types/ExtraPersistentCell.h"
#include <windows.h>
#include "types/ExtraSavedAnimation.h"
#include "types/TESObjectREFR.h"
#include "types/ExtraEditorID.h"
struct MemoryManager;
namespace {
// Struct_140163610_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140163610_record {
    unsigned char _pad_0[0x11];
    char unk11;  // 11
};
static_assert(sizeof(Struct_140163610_record) == 0x12, "Struct_140163610_record layout");
}
namespace {
// Struct_140163610_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140163610_state {
    unsigned char _pad_0[0x11];
    char unk11;  // 11
};
static_assert(sizeof(Struct_140163610_state) == 0x12, "Struct_140163610_state layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void BSReadWriteLock_LockForWrite(void* lock);
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock) throw(...);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1417ea2d8[];
namespace {
struct LockGuard {
    char* l;
    LockGuard(char* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~LockGuard() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
extern "C" unsigned int DAT_14219e55c;
namespace {
// Struct_1401657c0_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401657c0_holder {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1401657c0_holder) == 0x18, "Struct_1401657c0_holder layout");
}
// Lock guard at a1+0x18: acquire in scope, release on exit; conditionally invokes sub_14017f8b0 when sub_14017e840 returns non-null.
struct BSExtraData;
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* param_1, unsigned long long param_2);
extern "C" void BaseExtraList_RemoveExtraByType(void* param_1, unsigned long long param_2) throw(...);
// 140ce3520
namespace {
struct LockGuard_1401662a0 {
    char* p;
    __forceinline LockGuard_1401662a0(char* lk) : p(lk) { BSReadWriteLock_LockForWrite(lk); }
    __forceinline ~LockGuard_1401662a0() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
struct BSExtraData_14016d9b0;
namespace {
// Struct_14016d9b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016d9b0_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14016d9b0_self) == 0x20, "Struct_14016d9b0_self layout");
}
extern "C" void ExtraDataList_RemoveExtra(void* self, void* a, bool b);
struct BSExtraData_14016dd80;
namespace {
// Struct_14016dd80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016dd80_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14016dd80_self) == 0x20, "Struct_14016dd80_self layout");
}
// 140ce3520
namespace {
struct LockGuard_14016dd80 {
    char* lockPtr;  // src: GUESS (medium) BSReadWriteLock held by the guard
    ~LockGuard_14016dd80() {
        if (lockPtr)
            BSReadWriteLock_UnlockForWrite(lockPtr);
    }
};
}
extern "C" unsigned long long ExtraSayToTopicInfo_GetTopic(void* a);
// sub_14016ed10: lock a1+0x18, call sub_14017e840(a1,0x8e); if non-null call sub_14017fa30, then release the lock.
namespace {
// Struct_14016ed10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016ed10_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14016ed10_self) == 0x20, "Struct_14016ed10_self layout");
}
struct BSExtraData_14016fd20;
// Opaque_14016fd20_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14016fd20_self;
struct BSExtraData_14016fe90;
extern "C" char DAT_14219e538[];
struct BSExtraData_1401702d0;
namespace {
// Struct_1401702d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401702d0_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401702d0_self) == 0x20, "Struct_1401702d0_self layout");
}
extern "C" char DAT_141b58020[];
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" void BSFixedString_Release(void* str);
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);
// 140eb1250
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium) TLS-indexed tag slot
    unsigned old;  // src: GUESS (medium) previous tag value
    explicit TagScope(unsigned v) {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope() { *slot = old; }
};
}
struct BSExtraData_1401705e0;
extern "C" long long ExtraDataList_SetStartingPositionPtr(long long, TESObjectREFR*);
struct BSExtraData_140171110;
namespace {
// Struct_140171110_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140171110_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140171110_self) == 0x20, "Struct_140171110_self layout");
}
// 140ce3520
namespace {
struct LockGuard_140171110 {
    char* p;
    LockGuard_140171110(char* q) : p(q) {}
    ~LockGuard_140171110() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
// sub_140171380: lock a1+0x18, conditionally call sub_14017fa30 on sub_14017e840(a1,0x5c), unlock.
struct BSExtraData_140171380;
namespace {
// Struct_140171380_self: a record only this function uses, as far as it is known; src: SHAPE (used as ExtraDataList by the code it comes from or goes to, field names from there)
struct Struct_140171380_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140171380_self) == 0x20, "Struct_140171380_self layout");
}

// sub_140163610  name: ExtraDataList::SetTerminalState  // src: GUESS (confidence: medium) (looks up type 0x4f extra, creates an ExtraTerminalState if missing via Add, writes flag at +0x11)
// sub_140163610: sets TLS tag 0x61, locks obj+0x18, looks up/creates ExtraTerminalState record, restores tag.
long long ExtraDataList::SetTerminalState_140163610(char flag /* src: GUESS (medium) */) {
    SKD_FN(140163610);
    BaseExtraList* obj /* src: GUESS (medium) */ = (BaseExtraList*)this;
    ExtraDataList* self = (ExtraDataList*)obj;  // src: GUESS (medium)
    // TLS slot tag is set for the duration of the call and restored at the end
    int* tlsTag = (int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (low)
    int savedTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x61;
    Struct_140163610_state* state;  // src: GUESS (medium)
    Struct_140163610_record* record;  // src: GUESS (medium)
    {
        // lock lives at +0x18 (ExtraDataList::_lock)
        LockGuard lock((char*)&self->_lock);  // src: GUESS (medium)
        state = (Struct_140163610_state*)obj->GetExtraByType(0x4f);  // src: GUESS (low)
        record = (Struct_140163610_record*)state;
        if (flag) {
            if (!state) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ExtraTerminalState* newRecord = (ExtraTerminalState*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
                if (newRecord) {
                    newRecord->next = 0;
                    *(void**)newRecord = ExtraTerminalState_vftable_2;
                    *(unsigned short*)&newRecord->flags = 0xff00;
                    state = (Struct_140163610_state*)self->Add(newRecord);  // src: GUESS (low)
                    newRecord->lockLevel = flag;
                    record = (Struct_140163610_record*)newRecord;
                } else {
                    record = 0;
                    state = (Struct_140163610_state*)self->Add(0);  // src: GUESS (low)
                }
            }
            record->unk11 = flag;
        } else if (state) {
            state->unk11 = 0;
        }
    }
    *tlsTag = savedTag;
    return (long long)state;  // src: GUESS (low)
}

// sub_1401642a0  name: ExtraDataList::GetOriginalReference  // src: FO4_PDB (order: between 140164150 and 1401642e0; position, no other candidate close, 1 direct neighbour paired; FO4 size 54, here 55)
// sub_1401642a0: out = (obj = sub_14017e840(a1,0x20)) ? obj->dword[0x10] : DAT_14219e55c; returns out (src: GUESS (low))
unsigned int* ExtraDataList::GetOriginalReference(unsigned int* out /* src: GUESS (medium) */) {
    SKD_FN(1401642a0);
    BaseExtraList* ctx /* src: GUESS (low) */ = (BaseExtraList*)this;
    ExtraOriginalReference* obj = (ExtraOriginalReference*)ctx->GetExtraByType(0x20);  // src: GUESS (medium) (lookup result, object used below)
    if (obj)
        *out = obj->reference;
    else
        *out = BSUntypedPointerHandle_16_10_hNull;
    return out;  // src: GUESS (low)
}

// sub_1401657c0  name: ExtraDataList::SetEnableStateInverse  // src: FO4_PDB (order: between 140165660 and 140165800; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 45, here 56)
// sub_1401657c0: call sub_14017e840(a1, 0x36); if non-null, set (a2) or clear (!a2) bit 0 of byte at +0x10; return result.
long long ExtraDataList::SetEnableStateInverse(bool setBit /* src: GUESS (high) */) {
    SKD_FN(1401657c0);
    BaseExtraList* owner /* src: GUESS (low) */ = (BaseExtraList*)this;
    Struct_1401657c0_holder* holder = (Struct_1401657c0_holder*)owner->GetExtraByType(0x36);  // lookup object for id 0x36
    if (holder) {
        unsigned char flags = holder->unk10;  // src: GUESS (medium)
        if (setBit)
            holder->unk10 = flags | 1;
        else
            holder->unk10 = flags & 0xFE;
    }
    return (long long)holder;
}

// sub_1401662a0  name: ExtraDataList::RemoveExtraIfPresent  // src: GUESS (confidence: medium) (locks list+0x18 extra list, checks type 0x39 via sub_14017e840, then removes it via RemoveExtraByType)
// locals: src: GUESS (confidence: medium) (named from their use)
// Lock guard at list+0x18: acquire in scope, release on exit; conditionally invokes sub_14017f8b0 when sub_14017e840 returns non-null.
void ExtraDataList::RemoveExtraIfPresent_1401662a0() {
    SKD_FN(1401662a0);
    long long list = (long long)this;
    LockGuard_1401662a0 g((char*)(list + 0x18));
    if (BaseExtraList_GetExtraByType((void*)list, 0x39))
        BaseExtraList_RemoveExtraByType((void*)list, 0x39);
}

// sub_14016e0f0  name: ExtraDataList::GetSayToTopicInfo  // src: GUESS (confidence: medium) (returns the topic info of the say-to dialogue item)
long long ExtraDataList::GetSoundHandle() {
    SKD_FN(14016e0f0);
    BaseExtraList* form /* src: GUESS (low) */ = (BaseExtraList*)this;
    // Look up the sub-object for type 0x71; bail out if either lookup fails.
    long long* component = (long long*)form->GetExtraByType(0x71);  // src: GUESS (medium)
    if (component && ExtraSayToTopicInfo_GetTopic(component))
        return *(long long*)((char*)ExtraSayToTopicInfo_GetTopic(component) + 0x20);
    return 0;
}

// sub_14016fd20  name: ExtraDataList::RefreshExtraDataOfType  // src: GUESS (confidence: low) (looks up a record by fixed key 0x57, then passes it to a follow-up routine only when found)
void ExtraDataList::RefreshExtraDataOfType() {
    SKD_FN(14016fd20);
    Opaque_14016fd20_self* self /* src: GUESS (medium) */ = (Opaque_14016fd20_self*)this;
    long long* found = (long long*)((BSExtraData_14016fd20 * (*)(void* param_1, unsigned long long param_2)) BaseExtraList_GetExtraByType)(self, 0x57);  // src: GUESS (low)
    if (found) {
        ((void (*)(void* self, void* extraData /* src: GUESS (low) */, bool notify /* src: GUESS (low) */))ExtraDataList_RemoveExtra)(self, found, true);
    }
}

// sub_14016fe90  name: ExtraDataList::GetSavedAnimation  // src: FO4_PDB (ExtraDataList::GetSavedAnimation, tufill sim 0.95)
// sub_14016fe90: returns (sub_14017e840(a1,0x41) + 0x10) or &DAT_14219e538 when null
void* ExtraDataList::GetSavedAnimation() {
    SKD_FN(14016fe90);
    TESObjectREFR* self /* src: GUESS (medium) */ = (TESObjectREFR*)this;
    ExtraSavedAnimation* lookup = (ExtraSavedAnimation*)((BSExtraData_14016fe90 * (*)(void* param_1, unsigned long long param_2)) BaseExtraList_GetExtraByType)(self, 0x41);  // src: GUESS (low)
    if (lookup)
        return &lookup->animationBuffer;
    return EmptySubBuffer;
}

// sub_1401705e0  name: ExtraDataList::GetKeyedExtraEntry  // src: GUESS (confidence: low) (looks up kind 0xE, falls back to keyed lookup, returns found pointer + 0x1c)
// sub_1401705e0: lookup via sub_14017e840(a1,0xE), falling back to sub_14015f5a0(a1,a2); returns result + 0x1c
long long ExtraDataList::GetKeyedExtraEntry(TESObjectREFR* key /* src: GUESS (low) */) {
    SKD_FN(1401705e0);
    long long refr /* src: GUESS (low) */ = (long long)this;
    long long lookup = (long long)((BSExtraData_1401705e0 * (*)(void* param_1, unsigned long long param_2)) BaseExtraList_GetExtraByType)((void*)refr, 0xE);  // src: GUESS (medium) // primary lookup, kind 0xE
    if (!lookup)
        lookup = ExtraDataList_SetStartingPositionPtr(refr, key);  // fallback when primary lookup misses
    return lookup + 0x1c;
}

// sub_140171380  name: ExtraDataList::RemoveDismembermentExtra  // src: LE_MAP (?RemoveDismembermentExtra@ExtraDataList@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.2, 2.4 above the next one)
// sub_140171380: lock a1+0x18, conditionally call sub_14017fa30 on sub_14017e840(a1,0x5c), unlock.
void ExtraDataList::RemoveDismembermentExtra() {
    SKD_FN(140171380);
    Struct_140171380_self* self /* src: GUESS (medium) */ = (Struct_140171380_self*)this;
    char* lock = (char*)&self->_lock;  // src: GUESS (medium) lock lives at +0x18
    try {
        ((void (*)(void* lock /* src: GUESS (medium) */))BSReadWriteLock_LockForWrite)(lock);
        long long* found = (long long*)((BSExtraData_140171380 * (*)(void* owner /* src: GUESS (low) */, unsigned long long typeId /* src: GUESS (low) */)) BaseExtraList_GetExtraByType)(self, 0x5c);  // src: GUESS (low)
        if (found) {
            ((void (*)(void* self /* src: GUESS (medium) */, void* extra /* src: GUESS (low) */, bool flag /* src: GUESS (low) */))ExtraDataList_RemoveExtra)(self, found, true);
        }
        if (lock) {
            ((void (*)(void* lock /* src: GUESS (medium) */))BSReadWriteLock_UnlockForWrite)(lock);
        }
    } catch (...) {
        throw;
    }
}
