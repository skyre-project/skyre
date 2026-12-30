// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 16: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "polymorphic_object.h"
#include "types/ExtraPresenceBits.h"
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include "types/BaseExtraList.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include "types/SeenData.h"
#include <windows.h>
#include "types/ActorCause.h"
#include "types/ExtraActorCause.h"
#include <string.h>
#include "skd_ints.h"
#include "types/ExtraActivateRef.h"
#include "types/TESForm.h"
#include "types/ExtraStartingPosition.h"
#include "types/BGSLocation.h"
#include "types/BSMultiBound.h"
#include "types/ExtraMultiBound.h"
#include "types/BSPortal.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "field_vcall_fixed_strings_ref.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/ExtraPortal.h"
#include "field_vcall_dyn_cast.h"
#include "types/ExtraOcclusionPlaneRefData.h"
#include "types/Struct_14016b900.h"
#include "types/ExtraRoomRefData.h"
#include "types/BGSLightingTemplate.h"
#include "types/TESImageSpace.h"
#include "types/ExtraPortalRefData.h"
#include "types/ExtraCollisionData.h"
#include "types/ExtraRadius.h"
#include "types/ExtraLightData.h"
#include "types/ExtraReflectorRefs.h"
#include "types/ExtraReflectedRefs.h"
#include "types/ExtraPrimitive.h"
#include "types/BGSPrimitiveBox.h"
#include "types/ExtraPersistentCell.h"
#include "types/TESObjectCELL.h"
#include "types/Actor.h"
#include "types/ExtraSavedHavokData.h"
#include "types/ExtraEditorID.h"
#include "types/ExtraStartingWorldOrCell.h"
#include "types/TESWorldSpace.h"
#include "types/ExtraReferenceHandle.h"
#include "engine_slots.h"
#include "types/ExtraWaterData.h"
#include <math.h>

namespace {
// Struct_140167450_x_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140167450_x_el {
    unsigned char _pad_0[0x8];
    unsigned int formID;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_1401680a0_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401680a0_i {
    unsigned char _pad_0[0x4];
    unsigned int promptId;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140167450_Table_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140167450_Table_b {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04
    int unk0C;                          // 0C
    void* unk10;                        // 10
    unsigned char _pad_18[0x1000];
    long long unk1018;  // 1018
};
static_assert(sizeof(Struct_140167450_Table_b) == 0x1020, "Struct_140167450_Table_b layout");
}

namespace {
// Struct_140167450_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140167450_holder {
    unsigned char _pad_0[0x10];
    int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long storage;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
}
namespace {
// Struct_140167450_holder2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140167450_holder2 {
    unsigned char _pad_0[0x10];
    long long entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
}
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" long long* TESForm_GetFormByNumericID(unsigned int);  // 1401e5860
extern "C" void ExtraDataList_Add(void*, BSExtraData*);  // 14017e0e0
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, unsigned* out);  // 1402f60c0
namespace {
// Struct_1401680a0_activateRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401680a0_activateRef {
    int refHandle;                          // 00  src: GUESS (medium)
    int promptId;                          // 04  src: GUESS (low)
};
}
namespace {
// Struct_1401680a0_extraData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401680a0_extraData {
    unsigned char _pad_0[0x10];
    long long activateRef;                    // 10  src: GUESS (low)
    long long next;                    // 18  src: GUESS (medium)
};
}
namespace {
// Struct_1401680a0_promptList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401680a0_promptList {
    unsigned char _pad_0[0x10];
    long long entries;                    // 10  src: GUESS (medium)
    unsigned int entryCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
}
extern "C" char DAT_1417e9ed8[];
extern "C" unsigned DAT_14219e55c;
extern "C" void* ExtraActivateRef_GetData_82fb0(void*, long long);  // 140182fb0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
// 14010b9f0
struct SNode {
    void* v;
    void* next;
    explicit SNode(void* val) {
        v = val;
        next = 0;
    }
    static void* operator new(size_t) { return MMAlloc(0x10); }
    static void operator delete(void*) {}
};
namespace {
// Struct_140169170_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140169170_base {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
}
namespace {
// Struct_140169170_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140169170_holder {
    unsigned char _pad_0[0x10];
    int activateRef;  // 10  src: GUESS (low) (field of ExtraOpenCloseActivateRef)
};
}
extern "C" char DAT_1417e9a38[];
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, long long*);  // 14017ebe0
// 14017e0e0
struct ExtraOpenCloseActivateRef : MMObj {
    void* vtbl;
    void* f8;
    int f10;
    ExtraOpenCloseActivateRef() {
        f8 = 0;
        vtbl = &ExtraOpenCloseActivateRef_vftable;
        f10 = 0;
    }
};
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* self, unsigned int id);  // 14017e840
namespace {
// Struct_14016b220_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016b220_holder {
    unsigned char _pad_0[0x10];
    long long portalData;  // 10  src: GUESS (low)
};
}
namespace {
// Struct_14016b220_holder74: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016b220_holder74 {
    unsigned char _pad_0[0x10];
    void* payload;  // 10  src: GUESS (low)
};
}
namespace {
// Struct_14016b220_linkedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b220_linkedRef {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_14016b220_targetRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b220_targetRef {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
// Opaque_14016b220_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14016b220_result;
namespace {
// Struct_14016b220_extraSlots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016b220_extraSlots {
    unsigned char _pad_0[0x118];
    void* firstRoom;                       // 118  src: GUESS (low)
    void* secondRoom;                       // 120  src: GUESS (low)
};
}
namespace {
// Struct_14016b220_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016b220_obj {
    unsigned char _pad_0[0x10];
    int primaryLink;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    long long secondaryLink;                    // 18  src: GUESS (low)
    char isDisabled;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
}
extern "C" char DAT_1420770a4[];
extern "C" void* TESObjectREFR_ResolveEnableState(void*, long long, void*);  // 14017e9b0
extern "C" void BSTStaticHashMap_BSPointerHandle_TESObjectREFR_bool_256_dtor(void*);  // 14017bba0
extern "C" void ExtraDataList_SetPortalLinkedRefData(void*, void*);  // 14016be60
namespace {
// Struct_14016b6e0_newHolder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016b6e0_newHolder {
    unsigned char _pad_0[0x20];
    char unk20;  // 20
};
}
namespace {
// Struct_14016b6e0_extraEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b6e0_extraEntry {
    unsigned char _pad_0[0x10];
    long long roomData;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_14016b6e0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b6e0_cursor {
    int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_14016b6e0_newOverflow: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b6e0_newOverflow {
    int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long next;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_14016b6e0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016b6e0_holder {
    int handle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long next;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_14016ba60_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016ba60_data {
    unsigned char _pad_0[0x20];
    unsigned char isMaster;  // 20  src: GUESS (medium)
};
}
namespace {
struct Table {
    char b[0x1020];
    Table() {
        memset(b, 0, sizeof(b));
        *(long long*)&((Struct_140167450_Table_b*)b)->unk04[0] = 0;
        ((Struct_140167450_Table_b*)b)->unk0C = 0;
        ((Struct_140167450_Table_b*)b)->unk10 = g_ExtraDataList_data;
        ((Struct_140167450_Table_b*)b)->unk1018 = 0;
    }
    ~Table() { BSTStaticHashMap_BSPointerHandle_TESObjectREFR_bool_256_dtor(this); }
};
}
namespace {
// Struct_14016bb70_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016bb70_data {
    unsigned char _pad_0[0x28];
    long long lightingTemplate;  // 28  src: GUESS (medium)
};
}
namespace {
// Struct_14016c330_checkData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016c330_checkData {
    unsigned char _pad_0[0x14];
    float fade;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char unk20;  // 20
    unsigned char _pad_21[0x3];
};
}
extern "C" char DAT_1417ea558[];
extern "C" void BaseExtraList_RemoveExtraByType(BaseExtraList*, int);  // 14017f8b0
namespace {
// Struct_14016c4d0_light: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016c4d0_light {
    unsigned char _pad_0[0x10];
    float fade;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    char unk20;  // 20
    unsigned char _pad_21[0x3];
};
}
extern "C" float DAT_141b5be28;
extern "C" void BSTArrayBase_RemoveRange_7f2e0(long long, int, int);  // 14017f2e0
extern "C" void BSTArray_unsigned_int_Add(long long, int*);  // 14017e070
extern "C" void operator_delete_sized(void*, int);  // 1415a743c
extern "C" void ExtraDataList_RemoveExtra(char* self, void* a, bool b);  // 14017fa30
namespace {
// Struct_14016d310_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016d310_holder {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (medium)
};
}
extern "C" char DAT_1417e9f78[];
extern "C" void BSSimpleList_Clear_7f6b0(void*, long long, long long);  // 14017f6b0
// 14017f6b0
struct WNode : MMObj {
    long long v;
    long long next;
    explicit WNode(long long val) {
        v = val;
        next = 0;
    }
    static void* operator new(size_t) { return MMAlloc(0x10); }
};
struct ExtraLitWaterRefs : MMObj {
    void* vtbl;
    void* f8;
    long long f10;
    long long f18;
    ExtraLitWaterRefs() {
        f8 = 0;
        vtbl = &ExtraLitWaterRefs_vftable;
        f10 = 0;
        f18 = 0;
    }
    static void* operator new(size_t) { return MMAlloc(0x20); }
};
namespace {
// Struct_14016e710_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016e710_this {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraDataList)
};
}
extern "C" unsigned char ExtraScriptedAnimDependence_RemoveScriptedDependentManager(void* a, void* b);  // 14018d170
namespace {
struct LockGuard_14016e710 {
    char* p;  // src: GUESS (medium)
    ~LockGuard_14016e710() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void TESPackage_SetIsCreated(char* s, bool flag);  // 140497370
namespace {
struct LockGuard_14016ea60 {
    char* l;  // src: GUESS (medium) lock pointer released on scope exit
    ~LockGuard_14016ea60() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
namespace {
// Struct_14016eaf0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14016eaf0_node {
    long long crimeEntry;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
}
extern "C" long long AIProcess_GetCrimeReaction(long long);  // 140701340
extern "C" void AIProcess_SetCrimeReaction(long long, char*);  // 140701320
extern "C" void BSPointerHandleManager_GetHandle(void*, TESObjectREFR*);  // 14017e4b0
extern "C" void Crime_RemoveActorKnowList(long long, unsigned*);  // 1407b72f0
extern "C" void BSSimpleList_RemoveAll_7f600(long long, long long, long long, long long);  // 14017f600
extern "C" void BSSimpleList_delete_7bfd0(long long, int);  // 14017bfd0
// 14017bfd0
// (niRelease now lives in mem_tag_ref_rwlock_spin_assign.h; this TU does not use it.)
struct TagScope68 {
    unsigned saved;
    TagScope68() {
        saved = h5_tlsAllocTag;
        h5_tlsAllocTag = 0x68;
    }
    ~TagScope68() { h5_tlsAllocTag = saved; }
};
extern "C" char DAT_14219e538[];
extern "C" long long* ExtraDataList_SetStartingPositionPtr(long long, TESObjectREFR*);  // 14015f5a0
extern "C" char DAT_1417ea378[];
extern "C" void ActorCause_DecRefCount(long long);  // 140441f30
// 140441f30
// release old cause
// Swaps the cause ref in *slot; addrefs the new one, releases the old one.
static inline void assignCause(long long* slot /* src: GUESS (medium) */, long long cause /* src: GUESS (medium) */) {
    long long old = *slot;  // src: GUESS (medium)
    if (old != cause) {
        _InterlockedExchangeAdd((long*)&((ActorCause*)cause)->refCount, 1);
        *slot = cause;
        if (old != 0) ActorCause_DecRefCount(old);
    }
}
namespace {
// Struct_140172c50_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140172c50_refObj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x5C];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned char ExtraAliasInstanceArray_HasKeyWord(void* p, BGSKeyword* q);  // 140188680
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            if ((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1) - 1) & 0x3FF)
                return;
            void (**vt)(void*) = *(void (***)(void*))(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));
            ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
// Opaque_140174460_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140174460_child;
extern "C" void BSCurrent_ActionArray_dtor(void* obj);  // 140fcc500

// sub_140167450  name: ExtraDataList::GetLinkedRef  // src: LE_MAP (?GetLinkedRef@ExtraDataList@@QBEPAVTESObjectREFR@@PAVBGSKeyword@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 5.0)
TESObjectREFR* ExtraDataList::GetLinkedRef(BGSKeyword* key /* src: GUESS (low) */) {
    SKD_FN(140167450);
    BaseExtraList* self = (BaseExtraList*)this;
    char* lock = (char*)&((ExtraDataList*)self)->_lock;  // src: GUESS (medium) (recursive lock guarding the value tables)
    BSReadWriteLock_LockForRead(lock);
    TESObjectREFR* result = 0;  // src: GUESS (medium) (resolved value, returned as the pointer) [retyped result -> TESObjectREFR: GUESS (confidence: low), read off the code]
    try {
        Struct_140167450_holder* holder = (Struct_140167450_holder*)self->GetExtraByType(0x50);  // src: GUESS (medium) (first pair-array table)
        if (holder != 0 && holder->count != 0) {
            unsigned idx = 0;  // src: GUESS (medium) (scan index)
            do {
                if (result != 0) break;
                long long* arr = &holder->storage;  // src: GUESS (medium) (pair-array storage)
                if (holder->capacity >= 0) arr = *(long long**)arr;
                if (arr[(unsigned long long)idx * 2] == (long long)key) {
                    long long* arr2 = &holder->storage;  // src: GUESS (medium) (pair-array storage)
                    if (holder->capacity >= 0) arr2 = *(long long**)arr2;
                    result = (TESObjectREFR*)arr2[(unsigned long long)idx * 2 + 1];
                    if (result == 0) {
                        BSReadWriteLock_LockForRead(lock);
                        unsigned char hasPresence = 0;  // src: GUESS (medium) (presence bit gating the fallback)
                        if (self->presence != nullptr)
                            hasPresence = self->presence->presenceBits48To55 & 1;
                        if (lock != 0) BSReadWriteLock_UnlockForRead(lock);
                        if (hasPresence != 0) {
                            Struct_140167450_holder2* holder2 = (Struct_140167450_holder2*)self->GetExtraByType(0x30);  // src: GUESS (medium) (second pair-array table)
                            result = 0;
                            if ((int)holder2->count != 0) {
                                unsigned idx2 = 0;  // src: GUESS (medium) (fallback scan index)
                                do {
                                    long long* b = &holder2->entries;  // src: GUESS (medium) (fallback pair storage)
                                    if (holder2->count > 1) b = *(long long**)b;
                                    result = 0;
                                    if (b[(unsigned long long)idx2 * 2] == (long long)key) {
                                        TESForm* form = (TESForm*)TESForm_GetFormByNumericID(  // src: GUESS (medium) (form resolved from the stored id)
                                            *(unsigned*)&((Struct_140167450_x_el*)b)[(unsigned long long)idx2].formID);
                                        if (form != 0)
                                            result = form->AsReference2();
                                        break;
                                    }
                                    ++idx2;
                                } while (idx2 < holder2->count);
                            }
                        }
                    }
                }
                ++idx;
            } while (idx < (unsigned int)holder->count);
        }
    } catch (...) { throw; }
    if (lock != 0) BSReadWriteLock_UnlockForRead(lock);
    return result;
}

// sub_1401680a0  name: ExtraDataList::GetActivateData  // src: FO4_PDB (order: between 140168070 and 1401682c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 509, here 531)
void* ExtraDataList::GetActivateData(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(1401680a0);
    BaseExtraList* self = (BaseExtraList*)this;
    char* lock = (char*)&((ExtraDataList*)self)->_lock;  // src: GUESS (medium) -- lock at +0x18 of self
    BSReadWriteLock_LockForWrite(lock);
    Struct_1401680a0_activateRef* activateRef = 0;  // src: GUESS (medium) -- returned ExtraActivateRef record
    try {
        Struct_1401680a0_extraData* extraData = 0;  // src: GUESS (medium) -- ExtraDataList entry for holder 0x52
        if (form != nullptr) {
            extraData = (Struct_1401680a0_extraData*)self->GetExtraByType(0x52);
            if (extraData != 0) {
                activateRef = (Struct_1401680a0_activateRef*)ExtraActivateRef_GetData_82fb0(extraData, (long long)form);  // src: GUESS (low)
            }
            if (extraData == 0 || activateRef == 0) {
                BSReadWriteLock_LockForRead(lock);
                unsigned char needsPrompt = 0;  // src: GUESS (low) -- prompt-enabled flag
                if (self->presence != nullptr)
                    needsPrompt = (self->presence->presenceBits176To183 >> 3) & 1;
                if (lock) BSReadWriteLock_UnlockForRead(lock);
                if (needsPrompt != 0) {
                    Struct_1401680a0_promptList* promptList = (Struct_1401680a0_promptList*)self->GetExtraByType(0xb3);  // src: GUESS (medium) -- prompt table
                    if ((int)promptList->entryCount != 0) {
                        u64 i = 0;  // src: GUESS (low) -- loop index
                        do {
                            long long* entries = &promptList->entries;  // src: GUESS (low) -- prompt entry array
                            if (promptList->entryCount > 1) entries = *(long long**)entries;
                            if (*(int*)(entries + i) == form->formID) {
                                unsigned promptId = ((Struct_1401680a0_i*)(entries + i))->promptId;  // src: GUESS (medium) -- prompt id from entry
                                int* record = (int*)MemoryManager_Allocate_0b9f0(8);  // src: GUESS (medium) -- activate-ref record
                                activateRef = 0;
                                if (record != 0) {
                                    record[0] = 0;
                                    record[0] = BSUntypedPointerHandle_16_10_hNull;
                                    record[1] = 0;
                                    activateRef = (Struct_1401680a0_activateRef*)record;
                                }
                                void* handleOut = 0;  // src: GUESS (low) -- out-param for handle
                                int* got = (int*)((void* (*)(void*, void*))TESObjectREFR_GetHandle_f60c0)(form, &handleOut);  // src: GUESS (low)
                                activateRef->refHandle = *got;
                                activateRef->promptId = promptId;
                                if (extraData == 0) {
                                    ExtraActivateRef* newExtra = (ExtraActivateRef*)MemoryManager_Allocate_0b9f0(0x28);  // src: GUESS (low) -- new ExtraDataList entry
                                    extraData = 0;
                                    if (newExtra != 0) {
                                        newExtra->next = 0;
                                        ((long long*)newExtra)[0] = (long long)&ExtraActivateRef_vftable;
                                        newExtra->parents.item = 0;
                                        newExtra->parents.next = 0;
                                        newExtra->activateFlags = 0;
                                        extraData = (Struct_1401680a0_extraData*)newExtra;
                                    }
                                    ((void (*)(void*, void*))ExtraDataList_Add)(self, extraData);
                                }
                                if (extraData->activateRef != 0) {
                                    SNode* node = new SNode((void*)extraData->activateRef);  // src: GUESS (low) -- chain node for old head
                                    node->next = (void*)extraData->next;
                                    extraData->next = (long long)node;
                                }
                                extraData->activateRef = (long long)activateRef;
                                break;
                            }
                            unsigned ni = (unsigned)i + 1;  // src: GUESS (low) -- loop step
                            i = ni;
                        } while ((unsigned)i < promptList->entryCount);
                    }
                }
            }
        }
    } catch (...) { throw; }
    if (lock) BSReadWriteLock_UnlockForWrite(lock);
    return activateRef;  // src: GUESS (low)
}

// sub_140169170  name: ExtraDataList::SetOpenCloseActivateRef  // src: FO4_PDB (?SetOpenCloseActivateRef@ExtraDataList@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void ExtraDataList::SetOpenCloseActivateRef(unsigned* handle /* src: GUESS (low) */) {
    SKD_FN(140169170);
    BaseExtraList* self = (BaseExtraList*)this;
    TagScope tag(0x61);  // src: GUESS (low) scope tag for type 0x61
    LockGuard lock((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (low) lock on self+0x18

    long long ref = 0;  // src: GUESS (medium) resolved live ref
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &ref);
    if (ref != 0) {
        Struct_140169170_base* base = (Struct_140169170_base*)(ref + 0x20);  // src: GUESS (medium) ref's refcounted control block
        // drop the reference taken by the resolve call
        long old = _InterlockedExchangeAdd((long*)&base->refCount, -1);  // src: GUESS (medium) previous refcount
        if (((old - 1) & 0x3ff) == 0) {
            void** vt = (void**)base->unk00;  // src: GUESS (medium) vtable of control block
            ((NiRefObject*)base)->DeleteThis();
        }
    }

    if (ref == 0) {
        self->RemoveExtraByType(0x68);
    } else {
        Struct_140169170_holder* holder = (Struct_140169170_holder*)self->GetExtraByType(0x68);  // src: GUESS (medium) existing extra
        if (holder == 0) {
            ExtraOpenCloseActivateRef* newExtra = new ExtraOpenCloseActivateRef();  // src: GUESS (low)
            holder = (Struct_140169170_holder*)newExtra;
            holder->activateRef = *handle;
            ExtraDataList_Add(self, (BSExtraData*)newExtra);  // src: GUESS (low)
        } else {
            holder->activateRef = *handle;
        }
    }
}

// sub_14016a340  name: ExtraDataList::GetEditorLocation  // src: LE_MAP (?GetEditorLocation@ExtraDataList@@QBEPAVBGSLocation@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BGSLocation* ExtraDataList::GetEditorLocation() {
    SKD_FN(14016a340);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraStartingPosition* record = (ExtraStartingPosition*)BaseExtraList_GetExtraByType(self, 0xe);  // src: GUESS (low) (record looked up by key 0xe)
    if (record != nullptr) {
        // +0x28 holds a 64-bit value; no matching field in the record layout yet
        return record->location;
    }
    return nullptr;
}

// sub_14016abc0  name: ExtraDataList::GetPortal  // src: LE_MAP (?GetPortal@ExtraDataList@@QAEPAVBSPortal@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned long long ExtraDataList::GetPortal() {
    SKD_FN(14016abc0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraPortal* record = (ExtraPortal*)BaseExtraList_GetExtraByType(self, 0x74);  // src: GUESS (medium)
    if (record != nullptr) {
        return (unsigned long long)record->portal;
    }
    return 0;
}

// sub_14016b070  name: ExtraDataList::GetOcclusionPlaneLinkedRefData  // src: FO4_PDB (order: between 14016af70 and 14016b520; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 33)
unsigned long long ExtraDataList::GetOcclusionPlaneLinkedRefData() {
    SKD_FN(14016b070);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraOcclusionPlaneRefData* record = (ExtraOcclusionPlaneRefData*)BaseExtraList_GetExtraByType(self, 0x72);  // src: GUESS (medium) keyed lookup result
    if (record != nullptr) {
        return (unsigned long long)record->data;
    }
    return 0;
}

// sub_14016b220  name: ExtraDataList::SetPortalLinkedRoomRef  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::SetPortalLinkedRoomRef: stores a room's handle in one of the two places of ExtraPortalRefData (0x73), which it makes first if needed)
void ExtraDataList::SetPortalLinkedRoomRef(int slotIndex /* src: GUESS (medium) */, unsigned* formValue /* src: GUESS (medium) */) {
    SKD_FN(14016b220);
    TagScope tag(0x61);

    Struct_14016b220_extraSlots* extraSlots = 0;  // src: GUESS (medium) -- holder 0x74 payload, receives resolved target
    if (*formValue != ((*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull))) {
        Struct_14016b220_holder* holder = (Struct_14016b220_holder*)((BaseExtraList*)this)->GetExtraByType(0x73);  // src: GUESS (low)
        if (holder == 0 || holder->portalData == 0) {
            s64* node = (s64*)MMAlloc(8);
            s64* arg = 0;
            if (node != 0) {
                *node = 0;
                arg = node;
            }
            ExtraDataList_SetPortalLinkedRefData(((BaseExtraList*)this), arg);
        }
    }
    Struct_14016b220_holder* holder73 = (Struct_14016b220_holder*)((BaseExtraList*)this)->GetExtraByType(0x73);  // src: GUESS (medium)
    if (holder73 != 0 && holder73->portalData != 0)
        *(unsigned*)(holder73->portalData + (long long)slotIndex * 4) = *formValue;

    Struct_14016b220_holder74* holder74 = (Struct_14016b220_holder74*)((BaseExtraList*)this)->GetExtraByType(0x74);  // src: GUESS (medium)
    if (holder74 != 0) extraSlots = (Struct_14016b220_extraSlots*)*(void***)&holder74->payload;

    Struct_14016b220_linkedRef* linkedRef = 0;  // src: GUESS (medium) -- ref resolved from formValue
    BSPointerHandleManagerInterface_GetSmartPointer(formValue, (long long*)&linkedRef);
    unsigned resolved;  // src: GUESS (low)
    if (linkedRef == 0) {
        resolved = ((*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull));
    } else {
        resolved = 0;
        BSExtraData* holder77 = ((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(&linkedRef->extraList, 0x77);  // src: GUESS (low)
        if (holder77 != 0) {
            Struct_14016b220_holder* holder75 = (Struct_14016b220_holder*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(&linkedRef->extraList, 0 /*0x75?*/);  // src: GUESS (low)
            if (holder75 != 0) {
                Struct_14016b220_obj* obj = (Struct_14016b220_obj*)holder75->portalData;  // src: GUESS (low)
                if (obj->isDisabled == 0 &&
                    (obj->secondaryLink != 0 || obj->primaryLink != 0)) {
                    // ONE object (retail rsp0-0x1068): tmp2 (+0x0) followed by the 0x1020 scratch table (+0x8,
                    // rsp0-0x1060); sub_14017e9b0 uses it through r8 to +0x1028
                    struct {
                        char tmp2[8];
                        char scratch[0x1028];
                    } st;
                    char(&scratch)[0x1028] = st.scratch;
                    char(&tmp2)[8] = st.tmp2;
                    char tmp1[8];
                    memset(scratch, 0, 0x1020);
                    ((Struct_14016b220_holder74*)scratch)->payload = &g_ExtraDataList_data;
                    unsigned* got = (unsigned*)TESObjectREFR_ResolveEnableState(tmp1, (long long)&linkedRef->extraList, &st);
                    resolved = *got;
                    BSTStaticHashMap_BSPointerHandle_TESObjectREFR_bool_256_dtor(scratch);
                }
            }
        }
    }

    unsigned resolvedValue = resolved;  // src: GUESS (medium)
    if (resolvedValue == 0) resolvedValue = *formValue;

    s64 holderVal = resolvedValue;
    Struct_14016b220_targetRef* targetRef = 0;  // src: GUESS (medium) -- ref whose 0x75 holder supplies the result
    BSPointerHandleManagerInterface_GetSmartPointer(&holderVal, (long long*)&targetRef);
    Opaque_14016b220_result* result = 0;  // src: GUESS (medium)
    if (targetRef != 0) {
        Struct_14016b220_holder74* holder75b = (Struct_14016b220_holder74*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(&targetRef->extraList, 0x75);  // src: GUESS (low)
        if (holder75b != 0) result = (Opaque_14016b220_result*)holder75b->payload;
    }

    if (extraSlots != 0) {
        if (slotIndex == 0)
            extraSlots->firstRoom = result;
        else if (slotIndex == 1)
            extraSlots->secondRoom = result;
    }

    if (targetRef != 0) niRelease((long long)targetRef);
    if (linkedRef != 0) niRelease((long long)linkedRef);
}

// sub_14016b6e0  name: ExtraDataList::AddRoomLinkedPortalRef  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::AddRoomLinkedPortalRef: adds a handle to the list of linked portals of ExtraRoomRefData (0x77), which it makes first if needed; the portals register with their rooms by it in InitItem)
void ExtraDataList::AddRoomLinkedPortalRef(int* value /* src: GUESS (high) */, long long unusedArg3 /* src: GUESS (low) */, long long unusedArg4 /* src: GUESS (low) */) {
    SKD_FN(14016b6e0);
    BaseExtraList* self = (BaseExtraList*)this;
    TagScope tag(0x61);

    Struct_14016b6e0_extraEntry* extraEntry = (Struct_14016b6e0_extraEntry*)self->GetExtraByType(0x77);  // src: GUESS (medium) 0x77 extra entry
    if ((extraEntry == 0 || extraEntry->roomData == 0) && *value != 0) {
        int* newHolder = (int*)MMAlloc(0x38);  // src: GUESS (medium) holder allocation
        int* newHolderOrNull = 0;  // src: GUESS (medium) passed to SetExtraRoomRefData
        if (newHolder != 0) {
            newHolder[0] = 0;
            newHolder[2] = 0;
            newHolder[3] = 0;
            newHolder[4] = 0;
            newHolder[6] = 0;
            newHolder[7] = 0;
            ((Struct_14016b6e0_newHolder*)newHolder)->unk20 = 0;
            newHolder[10] = 0;
            newHolder[0xb] = 0;
            newHolder[0xc] = 0;
            newHolder[0xd] = 0;
            newHolderOrNull = newHolder;
        }
        self->SetExtraRoomRefData((ExtraRoomRefDataBlock*)newHolderOrNull);
    }

    extraEntry = (Struct_14016b6e0_extraEntry*)self->GetExtraByType(0x77);
    Struct_14016b6e0_holder* holder = (Struct_14016b6e0_holder*)(extraEntry ? (int*)extraEntry->roomData : 0);  // src: GUESS (medium) value set head
    if (holder != 0) {
        Struct_14016b6e0_cursor* cursor = (Struct_14016b6e0_cursor*)&holder->handle;  // src: GUESS (medium) walks the overflow list
        do {
            if (cursor->handle == *value) return;
            cursor = (Struct_14016b6e0_cursor*)cursor->next;
        } while (cursor != 0);
    }
    int incoming = *value;  // src: GUESS (medium) value to insert
    if (incoming != 0) {
        if (holder->handle != 0) {
            int* overflowNode = (int*)MMAlloc(0x10);  // src: GUESS (medium) overflow list node
            Struct_14016b6e0_newOverflow* newOverflow = 0;  // src: GUESS (medium) node to link in
            if (overflowNode != 0) {
                *overflowNode = holder->handle;
                overflowNode[2] = 0;
                overflowNode[3] = 0;
                newOverflow = (Struct_14016b6e0_newOverflow*)overflowNode;
            }
            newOverflow->next = holder->next;
            *(int**)&holder->next = &newOverflow->handle;
            incoming = *value;
        }
        holder->handle = incoming;
    }
}

// sub_14016ba20  name: ExtraDataList::GetRoomIsMaster  // src: FO4_PDB (order: between 14016a640 and 14016d000; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 53, here 56)
bool ExtraDataList::GetRoomIsMaster() {
    SKD_FN(14016ba20);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraRoomRefData* extra = (ExtraRoomRefData*)self->GetExtraByType(0x77);  // src: GUESS (medium) (extra entry found by type 0x77)
    if (extra) {
        Struct_14016b900* record = (Struct_14016b900*)extra->data;  // src: GUESS (medium) (record pointer stored at +0x10)
        if (record->unk20 == 0 && ((long long)record->nextLinkedRoom != 0 || (int)record->linkedRoomHandle != 0)) return false;
    }
    return true;
}

// sub_14016ba60  name: ExtraDataList::SetRoomIsMaster  // src: FO4_PDB (order: between 14016ba20 and 14016bb70; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 39, here 37)
void ExtraDataList::SetRoomIsMaster(unsigned char value /* src: GUESS (medium) */) {
    SKD_FN(14016ba60);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraRoomRefData* extraData = (ExtraRoomRefData*)BaseExtraList_GetExtraByType(self, 0x77);  // keyed lookup (GetExtraByType); null when absent // src: GUESS (medium)
    if (extraData != nullptr) {
        ((Struct_14016ba60_data*)extraData->data)->isMaster = value;
    }
}

// sub_14016ba90  name: ExtraDataList::GetMasterRoom  // src: FO4_PDB (order: between 14016ba20 and 14016bb70; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 168, here 206)
int* ExtraDataList::GetMasterRoom(int* out) {
    SKD_FN(14016ba90);
    BaseExtraList* self = (BaseExtraList*)this;
    *out = 0;
    if (self->GetExtraByType(0x77) != 0) {
        ExtraRoomRefData* extra = (ExtraRoomRefData*)self->GetExtraByType(0x77);  // src: GUESS (medium) (extra entry returned for type 0x77)
        if (extra != 0) {
            Struct_14016b900* record = (Struct_14016b900*)extra->data;  // src: GUESS (medium) (payload record of the extra)
            if (record->unk20 == 0 && ((long long)record->nextLinkedRoom != 0 || (int)record->linkedRoomHandle != 0)) {
                // ONE object (retail rsp0-0x1038): scratch (+0x0) followed by the 0x1020 table t (+0x8, rsp0-0x1030);
                // sub_14017e9b0 uses it through r8 to +0x1028
                struct {
                    long long scratch;
                    Table t;
                } frame;  // src: GUESS (low) (stack block holding scratch and table)
                long long retSlot;  // src: GUESS (low) (scratch output slot passed as first argument)
                int* retPtr = ((int* (*)(void*, BaseExtraList*, void*))TESObjectREFR_ResolveEnableState)(&retSlot, self, &frame);  // src: GUESS (low) (dword pointer returned by callee)
                *out = *retPtr;
            }
        }
    }
    return out;
}

// sub_14016bb70  name: ExtraDataList::GetRoomLightingTemplate  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetRoomLightingTemplate: gives the lighting template of ExtraRoomRefData (0x77), null without it; the sky takes the template of the current room from it)
BGSLightingTemplate* ExtraDataList::GetRoomLightingTemplate() {
    SKD_FN(14016bb70);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraRoomRefData* extra = (ExtraRoomRefData*)self->GetExtraByType(0x77);  // src: GUESS (medium) extra entry found by type 0x77
    if (extra != 0 && extra->data != nullptr) return (BGSLightingTemplate*)(((Struct_14016bb70_data*)extra->data)->lightingTemplate);
    return nullptr;
}

// sub_14016bbb0  name: ExtraDataList::GetRoomImageSpace  // src: FO4_PDB (order: between 14016bb70 and 14016c300; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 41, here 44)
TESImageSpace* ExtraDataList::GetRoomImageSpace() {
    SKD_FN(14016bbb0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraRoomRefData* component = (ExtraRoomRefData*)self->GetExtraByType(0x77);  // src: GUESS (medium) (lookup result, type id 0x77)
    if (component) {
        Struct_14016b900* link = (Struct_14016b900*)component->data;  // src: GUESS (low) (object at +0x10)
        if (link)
            return (TESImageSpace*)link->unk30;
    }
    return nullptr;
}

// sub_14016be30  name: ExtraDataList::GetPortalLinkedRefData  // src: LE_MAP (?GetPortalLinkedRefData@ExtraDataList@@QAEPAVPortalLinkedRefData@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned long long ExtraDataList::GetPortalLinkedRefData() {
    SKD_FN(14016be30);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraPortalRefData* record = (ExtraPortalRefData*)BaseExtraList_GetExtraByType(self, 0x73);  // src: GUESS (medium) keyed lookup result
    if (record != nullptr) {
        return (uint64_t)record->data;
    }
    return 0;
}

// sub_14016bf70  name: ExtraDataList::GetRoomLinkedRefData  // src: LE_MAP (?GetRoomLinkedRefData@ExtraDataList@@QBEPAVRoomRefData@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned long long ExtraDataList::GetRoomLinkedRefData() {
    SKD_FN(14016bf70);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraRoomRefData* record = (ExtraRoomRefData*)BaseExtraList_GetExtraByType(self, 0x77);  // src: GUESS (medium) keyed record returned by lookup
    if (record != nullptr) {
        return (unsigned long long)record->data;
    }
    return 0;
}

// sub_14016c0b0  name: ExtraDataList::GetCollisionData  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetCollisionData: gives the data of ExtraCollisionData (0x6e), null without it; the making of phantoms and rigid bodies takes the filter from it)
unsigned long long ExtraDataList::GetCollisionData() {
    SKD_FN(14016c0b0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraCollisionData* record = (ExtraCollisionData*)self->GetExtraByType(0x6e);  // src: GUESS (low) (keyed record returned by lookup)
    if (record != nullptr) {
        return (unsigned long long)record->collisionData;
    }
    return 0;
}

// sub_14016c300  name: ExtraDataList::GetRadius  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetRadius: gives the radius of ExtraRadius (0x59), 0 without it; TESObjectREFR::GetRadius returns it)
float ExtraDataList::GetRadius() {
    SKD_FN(14016c300);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraRadius* record = (ExtraRadius*)BaseExtraList_GetExtraByType(self, 0x59);  // src: GUESS (medium) (keyed record lookup result)
    if (record != nullptr) {
        return record->radius;
    }
    return 0.0f;
}

// sub_14016c330  name: ExtraDataList::SetLightFOV  // src: LE_MAP (?SetLightFOV@ExtraDataList@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void ExtraDataList::SetLightFOV(float fade /* src: GUESS (high) */, long long unused1 /* src: GUESS (low) */, long long unused2 /* src: GUESS (low) */) {
    SKD_FN(14016c330);
    BaseExtraList* self = (BaseExtraList*)this;
    TagScope tag(0x61);
    LockGuard lock((char*)&((ExtraDataList*)self)->_lock);

    // Remove ExtraLightData (0x91) if fade is zero and secondary fields are unset
    Struct_14016c330_checkData* checkData;  // src: GUESS (medium)
    if (fade == 0.0f &&
        ((checkData = (Struct_14016c330_checkData*)self->GetExtraByType(0x91)) == 0 || checkData->fade == 0.0f) &&
        ((checkData = (Struct_14016c330_checkData*)((BSExtraData * (*)(BaseExtraList * self, int type)) BaseExtraList_GetExtraByType)(self, 0x91)) == 0 || checkData->unk20 == 0)) {
        BaseExtraList_RemoveExtraByType(self, 0x91);
    }

    ExtraLightData* lightData = (ExtraLightData*)((BSExtraData * (*)(BaseExtraList * self, int type)) BaseExtraList_GetExtraByType)(self, 0x91);  // src: GUESS (high)
    if (lightData == 0) {
        if (fade != 0.0f) {
            ExtraLightData* newLightData = (ExtraLightData*)MMAlloc(0x28);  // src: GUESS (high)
            ExtraLightData* extraToAdd = 0;  // src: GUESS (medium)
            if (newLightData != 0) {
                newLightData->next = 0;
                (*(void**)newLightData) = &ExtraLightData_vftable;
                newLightData->data.fov = fade;
                *(long long*)&newLightData->data.fade = 0;
                newLightData->data.shadowDepthBias = 1.0f;
                newLightData->data.unk10 = 0;
                extraToAdd = newLightData;
            }
            ((void (*)(void* self, void* node))ExtraDataList_Add)(self, extraToAdd);
        }
    } else {
        lightData->data.fov = fade;
    }
}

// sub_14016c4a0  name: ExtraDataList::GetLightFOV  // src: LE_MAP (?GetLightFOV@ExtraDataList@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
float ExtraDataList::GetLightFOV() {
    SKD_FN(14016c4a0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraLightData* record = (ExtraLightData*)BaseExtraList_GetExtraByType(self, 0x91);  // src: GUESS (medium) record fetched by key 0x91
    if (record != nullptr) {
        return record->data.fov;
    }
    return 0.0f;
}

// sub_14016c4d0  name: ExtraDataList::SetLightFade  // src: LE_MAP (?SetLightFade@ExtraDataList@@QAEXM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void ExtraDataList::SetLightFade(float radius /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */) {
    SKD_FN(14016c4d0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    TagScope tag(0x61);
    LockGuard lock((char*)&self->inGameFormFlags);

    Struct_14016c4d0_light* light;  // src: GUESS (medium)
    // Radius is zero and the existing light has no remaining effect: drop the holder.
    if (radius == 0.0f &&
        ((light = (Struct_14016c4d0_light*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(self, 0x91)) == 0 || light->fade == 0.0f) &&
        ((light = (Struct_14016c4d0_light*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(self, 0x91)) == 0 || light->unk20 == 0)) {
        ((void (*)(void*, int))BaseExtraList_RemoveExtraByType)(self, 0x91);
    }

    ExtraLightData* holder = (ExtraLightData*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(self, 0x91);  // src: GUESS (medium)
    if (holder == 0) {
        if (radius != 0.0f) {
            // Allocate and initialise a new ExtraLightData holder before attaching it.
            ExtraLightData* newData = (ExtraLightData*)MMAlloc(0x28);  // src: GUESS (medium)
            ExtraLightData* extraData = 0;  // src: GUESS (medium)
            if (newData != 0) {
                newData->next = 0;
                (*(void**)newData) = &ExtraLightData_vftable;
                *(unsigned int*)&newData->data.fov = 0;
                newData->data.fade = radius;
                *(unsigned int*)&newData->data.endDistanceCap = 0;
                newData->data.shadowDepthBias = 1.0f;
                newData->data.unk10 = 0;
                extraData = newData;
            }
            ((ExtraDataList*)self)->Add(extraData);
        }
    } else {
        holder->data.fade = radius;
    }
}

// sub_14016c640  name: ExtraDataList::GetLightFade  // src: LE_MAP (?GetLightFade@ExtraDataList@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
float ExtraDataList::GetLightFade() {
    SKD_FN(14016c640);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraLightData* record = (ExtraLightData*)BaseExtraList_GetExtraByType(self, 0x91);  // src: GUESS (medium) keyed record lookup result
    if (record != nullptr) {
        return record->data.fade;
    }
    return 0.0f;
}

// sub_14016c9c0  name: ExtraDataList::GetLightShadowDepthBias  // src: FO4_PDB (?GetLightShadowDepthBias@ExtraDataList@@QEBAMXZ, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 4.0)
float ExtraDataList::GetLightShadowDepthBias() {
    SKD_FN(14016c9c0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraLightData* found = (ExtraLightData*)((long long* (*)(long long param_1, unsigned long long param_2))BaseExtraList_GetExtraByType)((long long)self, 0x91);  // src: GUESS (low)
    if (found)
        return found->data.shadowDepthBias;
    return kFloat_1_copy10;
}

// sub_14016cc20  name: ExtraDataList::SetReflectedByRef  // src: FO4_PDB (order: between 14016a640 and 14016d000; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 324, here 348)
void ExtraDataList::SetReflectedByRef(int* formId /* src: GUESS (medium) */, long long addMode /* src: GUESS (high) */) {
    SKD_FN(14016cc20);
    TESObjectREFR* self = (TESObjectREFR*)this;
    TagScope tag(0x61);

    ExtraReflectorRefs* holder = (ExtraReflectorRefs*)((BSExtraData * (*)(void*, int, long long)) BaseExtraList_GetExtraByType)(self, 0x62, addMode);  // src: GUESS (medium)
    int foundIdx;  // src: GUESS (medium)
    if (holder == 0) {
        if ((char)addMode == 0) return;
        foundIdx = -1;
    } else {
        foundIdx = -1;
        int prevIdx = -1;  // src: GUESS (low)
        u64 index = 0;  // src: GUESS (low)
        if (holder->refs.size != 0) {
            do {
                foundIdx = prevIdx;
                if (foundIdx != -1) break;
                foundIdx = index;
                if (*(int*)((long long)holder->refs.data + index * 4) != *formId) foundIdx = -1;
                unsigned nextIndex = (unsigned)index + 1;  // src: GUESS (low)
                index = nextIndex;
                prevIdx = foundIdx;
            } while ((unsigned)index < holder->refs.size);
        }
    }

    if ((char)addMode == 0) {
        if (foundIdx != -1) BSTArrayBase_RemoveRange_7f2e0((long long)&holder->refs, foundIdx, 1);
    } else {
        if (holder == 0) {
            ExtraReflectorRefs* raw = (ExtraReflectorRefs*)MMAlloc(0x28);  // src: GUESS (medium)
            if (raw != 0) holder = (ExtraReflectorRefs*)raw->Construct();
            ((ExtraDataList*)self)->Add(holder);
        }
        if (foundIdx == -1) BSTArray_unsigned_int_Add((long long)&holder->refs, formId);
    }
}

// sub_14016cd90  name: ExtraDataList::SetReflectsRef  // src: FO4_PDB (order: between 14016cc20 and 14016cf10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 324, here 377)
void ExtraDataList::SetReflectsRef(int* value /* src: GUESS (medium) */, char add /* src: GUESS (high) */) {
    SKD_FN(14016cd90);
    TESObjectREFR* self = (TESObjectREFR*)this;
    TagScope tag(0x61);
    LockGuard lock((char*)&self->inGameFormFlags);

    ExtraReflectedRefs* holder = (ExtraReflectedRefs*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(self, 0x61);  // src: GUESS (medium)
    int index;  // src: GUESS (medium)
    if (holder == 0) {
        if (add == 0) return;
        index = -1;
    } else {
        index = -1;
        int prevIndex = -1;  // src: GUESS (low)
        u64 i = 0;  // src: GUESS (low)
        if (holder->refs.size != 0) {
            do {
                index = prevIndex;
                if (index != -1) break;
                index = i;
                if (((int*)holder->refs.data)[i] != *value) index = -1;
                unsigned next = (unsigned)i + 1;  // src: GUESS (low)
                i = next;
                prevIndex = index;
            } while ((unsigned)i < holder->refs.size);
        }
    }

    if (add == 0) {
        if (index != -1) BSTArrayBase_RemoveRange_7f2e0((long long)&holder->refs, index, 1);
    } else {
        if (holder == 0) {
            ExtraReflectedRefs* raw = (ExtraReflectedRefs*)MMAlloc(0x28);  // src: GUESS (medium)
            if (raw != 0) holder = (ExtraReflectedRefs*)raw->Construct();
            ExtraDataList_Add(self, holder);
        }
        if (index == -1) BSTArray_unsigned_int_Add((long long)&holder->refs, value);
    }
}

// sub_14016d310  name: ExtraDataList::SetLitWaterRef  // src: LE_MAP (?SetLitWaterRef@ExtraDataList@@QAEXPAVTESObjectREFR@@_N@Z, rv5 R2 re-pair (was ExtraLitWaterRefs::~ExtraLitWaterRefs))
void ExtraDataList::SetLitWaterRef(long long ref /* src: GUESS (medium) */, char addRef /* src: GUESS (high) */) {
    SKD_FN(14016d310);
    TESObjectREFR* self = (TESObjectREFR*)this;
    TagScope tag(0x61);
    LockGuard lock((char*)&self->inGameFormFlags);

    // holder 0x81 = ExtraLitWaterRefs; lVar6 points at its extra entry
    Struct_14016d310_holder* holder = (Struct_14016d310_holder*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(self, 0x81);  // src: GUESS (medium)
    if (holder == 0) {
        if (addRef != 0) {
            ExtraLitWaterRefs* p = new ExtraLitWaterRefs();
            long long* h = (long long*)p;
            ((ExtraDataList*)self)->Add((BSExtraData*)p);
            if (ref != 0) {
                if (h[2] != 0) {
                    WNode* n = new WNode(h[2]);
                    n->next = h[3];
                    h[3] = (long long)n;
                }
                h[2] = ref;
            }
        }
    } else {
        s64* head = (s64*)((long long)holder + 0x10);  // src: GUESS (medium)
        if (addRef == 0) {
            BSExtraData* first;
            if (ref != 0 &&
                ((first = (BSExtraData*)holder->next) != 0 || *head != 0)) {
                long long* prev = head;  // src: GUESS (low)
                long long* cur = head;  // src: GUESS (low)
                long long* node;  // src: GUESS (low)
                while ((node = cur) != 0) {
                    if (*node == ref) {
                        if (node == head) {
                            if (first == 0) {
                                *head = 0;
                                break;
                            }
                            holder->next = first->next;
                            *head = (*(long long*)first);
                            first->next = 0;
                            BSSimpleList_Clear_7f6b0(first, 0, 0);
                            node = (long long*)first;
                        } else {
                            prev[1] = node[1];
                            node[1] = 0;
                            BSSimpleList_Clear_7f6b0(node, 0, 0);
                        }
                        operator_delete_sized(node, 0x10);
                        break;
                    }
                    prev = node;
                    cur = (long long*)node[1];
                }
            }
            // holder is empty again: remove it from the extra list
            if (holder->next == nullptr && *head == 0)
                ((void (*)(void*, long long, int))ExtraDataList_RemoveExtra)(self, (long long)holder, 1);
        } else {
            // skip if ref is already in the list
            long long* cur = head;
            for (; cur != 0; cur = (long long*)cur[1]) {
                if (*cur == ref) return;
            }
            if (ref != 0) {
                if (*head != 0) {
                    WNode* n = new WNode(*head);
                    n->next = (long long)holder->next;
                    holder->next = n;
                }
                *head = ref;
            }
        }
    }
}

// sub_14016d850  name: ExtraDataList::GetPrimitive  // src: FO4_PDB (order: between 14016d310 and 14016d880; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 33)
BGSPrimitiveBox* ExtraDataList::GetPrimitive() {
    SKD_FN(14016d850);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraPrimitive* found = (ExtraPrimitive*)self->GetExtraByType(0x67);  // src: GUESS (low)
    return (BGSPrimitiveBox*)(found ? (unsigned long long)found->primitive : 0ull);
}

// sub_14016e710  name: ExtraDataList::RemoveScriptedAnimDependentRefr  // src: LE_MAP (?RemoveScriptedAnimDependentRefr@ExtraDataList@@QAEXAAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void ExtraDataList::RemoveScriptedAnimDependentRefr(TESObjectREFR* tagSrc /* src: GUESS (low) */) {
    SKD_FN(14016e710);
    BaseExtraList* self = (BaseExtraList*)this;
    char* lockp = (char*)((Struct_14016e710_this*)self)->_lock;  // src: GUESS (medium) lock lives at self+0x18
    LockGuard_14016e710 g = {lockp};  // src: GUESS (low) scope guard releasing the lock on exit
    BSReadWriteLock_LockForWrite(lockp);
    BSExtraData* found = self->GetExtraByType(0xAF);  // src: GUESS (medium)
    if (found) {
        unsigned buf[2];  // src: GUESS (low)
        tagSrc->GetHandle(buf);
        if (ExtraScriptedAnimDependence_RemoveScriptedDependentManager(found, buf))
            self->RemoveExtraByType(0xAF);
    }
}

// sub_14016ea60  name: ExtraDataList::RemoveTrespassPackage  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::RemoveTrespassPackage: sets the package of ExtraTresPassPackage (0x1a) to null under the lock, without a parameter; called on death and when the player goes to prison)
void ExtraDataList::RemoveTrespassPackage() {
    SKD_FN(14016ea60);
    BaseExtraList* self = (BaseExtraList*)this;
    clib::BSReadWriteLock* lock = &((ExtraDataList*)self)->_lock;  // src: COMMONLIB (ExtraDataList::_lock at +0x18)
    LockGuard_14016ea60 g = {(char*)lock};  // src: GUESS (medium) RAII release of the lock
    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)lock);
    ExtraPersistentCell* record = (ExtraPersistentCell*)self->GetExtraByType(0x1a);  // src: GUESS (medium) record 0x1a
    if (record) {
        TESPackage_SetIsCreated((char*)record->persistentCell, true);
        record->persistentCell = 0;
        ((void (*)(BaseExtraList* self, ExtraPersistentCell* a, bool b))ExtraDataList_RemoveExtra)(self, record, true);
    }
}

// sub_14016eaf0  name: ExtraDataList::RemovePlayerCrimeListExtra  // src: LE_MAP (?RemovePlayerCrimeListExtra@ExtraDataList@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void ExtraDataList::RemovePlayerCrimeListExtra(Actor* actor /* src: GUESS (medium) */, Actor* arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */) {
    SKD_FN(14016eaf0);
    BaseExtraList* self = (BaseExtraList*)this;
    LockGuard lock((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (medium)

    ExtraPersistentCell* targetList = (ExtraPersistentCell*)self->GetExtraByType(0x34);  // src: GUESS (medium)
    if (targetList != nullptr) {
        if (targetList->persistentCell != nullptr) {
            TagScope68 tag;  // src: GUESS (low)
            for (Struct_14016eaf0_node* node = (Struct_14016eaf0_node*)*(long long**)&targetList->persistentCell;  // src: GUESS (medium)
                 node != 0 && node->crimeEntry != 0;
                 node = (Struct_14016eaf0_node*)node->next) {
                long long entry = node->crimeEntry;  // src: GUESS (low)
                if (actor != nullptr) {
                    if (actor->currentProcess != nullptr &&
                        AIProcess_GetCrimeReaction((long long)actor->currentProcess) == entry) {
                        AIProcess_SetCrimeReaction((long long)actor->currentProcess, 0);
                    }
                    unsigned keyBuf[2];  // src: GUESS (low)
                    if ((actor->_refCount & 0x3ff) == 0) {
                        keyBuf[0] = ((*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull));
                    } else {
                        BSPointerHandleManager_GetHandle(keyBuf, actor);
                    }
                    Crime_RemoveActorKnowList(entry, keyBuf);
                }
            }
            TESObjectCELL* head = targetList->persistentCell;  // src: GUESS (medium)
            long long nxt = (long long)head->sourceFiles.array;  // src: GUESS (medium)
            while (nxt != 0) {
                long long* np = (long long*)(nxt + 8);  // src: GUESS (medium)
                nxt = *np;
                *np = 0;
                long long cur = (long long)head->sourceFiles.array;  // src: GUESS (medium)
                if (cur != 0) {
                    BSSimpleList_RemoveAll_7f600(cur, 0, 0, arg4);
                    ((void (*)(void*, int))operator_delete_sized)((void*)cur, 0x10);
                }
                *(long long*)&head->sourceFiles.array = nxt;
            }
            *(long long*)head = 0;
            if (targetList->persistentCell != nullptr)
                BSSimpleList_delete_7bfd0((long long)targetList->persistentCell, 1);
            targetList->persistentCell = nullptr;
        }
        ((void (*)(BaseExtraList*, ExtraPersistentCell*, int))ExtraDataList_RemoveExtra)(self, targetList, 1);
    }
}

// sub_1401700c0  name: ExtraDataList::GetSavedHavokData  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetSavedHavokData: gives the buffer of ExtraSavedHavokData (0x3c) by reference, an empty one without it; the 3D and the physics are set up from it)
char* ExtraDataList::GetSavedHavokData() {
    SKD_FN(1401700c0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraSavedHavokData* extraData = (ExtraSavedHavokData*)self->GetExtraByType(0x3c);  // src: GUESS (medium) result of a lookup by type 0x3c
    if (extraData != 0) return (char*)&extraData->havokBuffer;  // payload begins after the 0x10-byte header
    return EmptySubBuffer;  // fallback global when the lookup fails
}

// sub_1401704d0  name: ExtraDataList::GetEditorID  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetEditorID: gives the text of ExtraEditorID (0x6), null without it; the cell's GetFormEditorID returns it)
unsigned long long ExtraDataList::GetEditorID() {
    SKD_FN(1401704d0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraEditorID* record = (ExtraEditorID*)self->GetExtraByType(0x6);  // src: GUESS (low) keyed sub-record returned by lookup 0x6
    if (record == nullptr) {
        return 0;
    }
    return (unsigned long long)record->editorID.data;
}

// sub_140170570  name: ExtraDataList::GetStartingLocation  // src: LE_MAP (?GetStartingLocation@ExtraDataList@@QAE?AVNiPoint3@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned int* ExtraDataList::GetStartingLocation(unsigned int* outRecord /* src: GUESS (medium) */, TESObjectREFR* fallbackKey /* src: GUESS (low) */) {
    SKD_FN(140170570);
    BaseExtraList* self = (BaseExtraList*)this;
    unsigned int* record = (unsigned int*)self->GetExtraByType(0xE);  // src: GUESS (medium) primary lookup result
    if (!record)
        record = (unsigned int*)ExtraDataList_SetStartingPositionPtr((long long)self, fallbackKey);  // fallback lookup when primary misses
    outRecord[0] = record[4];
    outRecord[1] = record[5];
    outRecord[2] = record[6];
    return outRecord;  // src: GUESS (low)
}

// sub_1401708d0  name: ExtraDataList::GetStartingWorldOrCell  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetStartingWorldOrCell: gives the space of ExtraStartingWorldOrCell (0x48), null without it)
TESWorldSpace* ExtraDataList::GetStartingWorldOrCell() {
    SKD_FN(1401708d0);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraStartingWorldOrCell* record = (ExtraStartingWorldOrCell*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(self, 0x48);  // src: GUESS (low)
    if (record) return (TESWorldSpace*)(record->startingWorldOrCell);
    return nullptr;
}

// sub_140171400  name: ExtraDataList::SetActorCauseExtra  // src: LE_MAP (?SetActorCauseExtra@ExtraDataList@@QAEXPAVActorCause@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void ExtraDataList::SetActorCauseExtra(ActorCause* causeRef /* src: GUESS (medium) */) {
    SKD_FN(140171400);
    BaseExtraList* self = (BaseExtraList*)this;
    TagScope tag(0x61);  // src: GUESS (medium)
    LockGuard lock((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (medium)

    if (causeRef == 0) {
        self->RemoveExtraByType(0x5d);
    } else {
        long long holder = (long long)self->GetExtraByType(0x5d);  // src: GUESS (medium) existing ExtraActorCause, if any
        if (holder == 0) {
            ExtraActorCause* newHolder = (ExtraActorCause*)MMAlloc(0x18);  // src: GUESS (medium)
            if (newHolder != 0) {
                newHolder->next = 0;
                *(void**)newHolder = &ExtraActorCause_vftable;
                newHolder->actorCause = 0;
            }
            assignCause((long long*)&newHolder->actorCause, (long long)causeRef);
            ExtraDataList_Add(self, newHolder);
        } else {
            assignCause((long long*)(holder + 0x10), (long long)causeRef);
        }
    }
}

// sub_140172c50  name: ExtraDataList::HasKeyWordOnAlias  // src: FO4_PDB (order: between 140172b80 and 140172d30; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 212, here 207)
unsigned int ExtraDataList::HasKeyWordOnAlias(BGSKeyword* target /* src: GUESS (low) */) {
    SKD_FN(140172c50);
    BaseExtraList* self = (BaseExtraList*)this;
    RefRelease guard;  // src: GUESS (medium) releases the handle on exit
    ExtraReferenceHandle* record = (ExtraReferenceHandle*)self->GetExtraByType(0x1C);  // src: GUESS (medium)
    unsigned handle;  // src: GUESS (medium)
    if (record)
        handle = record->containerRef;
    else
        handle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    char* ref = 0;  // src: GUESS (medium) ref-counted object
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref);
    guard.p = ref;
    Struct_140172c50_refObj* refObj = (Struct_140172c50_refObj*)ref;  // src: GUESS (medium)
    BaseExtraList* lookupBase;  // src: GUESS (medium) [retyped lookupBase -> BaseExtraList: GUESS (confidence: low), read off the code]
    if (!refObj || !(refObj->formFlags & 0x20))
        lookupBase = self;
    else
        lookupBase = (BaseExtraList*)&refObj->extraList;
    long long* subObj = (long long*)lookupBase->GetExtraByType(0x88);  // src: GUESS (medium)
    bool matched = subObj && ExtraAliasInstanceArray_HasKeyWord(subObj, target);  // src: GUESS (medium)
    return (bool)(matched);
}

// sub_140174460  name: ExtraDataList::ClearWaterCurrentActionArray  // src: LE_MAP (?ClearWaterCurrentActionArray@ExtraDataList@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void ExtraDataList::ClearWaterCurrentActionArray() {
    SKD_FN(140174460);
    TESObjectREFR* self = (TESObjectREFR*)this;
    ExtraWaterData* entry = (ExtraWaterData*)((BaseExtraList*)self)->GetExtraByType(0xaa);  // src: GUESS (medium)
    if (entry != nullptr) {
        Opaque_140174460_child* child = (Opaque_140174460_child*)entry->currentArray;  // src: GUESS (low)
        if (child != nullptr) {
            BSCurrent_ActionArray_dtor(child);
            ((void (*)(void* p, unsigned int sz))operator_delete_sized)(child, 0x18);
        }
        entry->currentArray = nullptr;
    }
}

// sub_140162d00  name: ExtraDataList::GetFollowerExtra  // src: FO4_PDB (ExtraDataList::GetFollowerExtra; confidence: high; stands at the same place in 4 paired functions; size 1.0)
void ExtraDataList::GetFollowerExtra() {
    SKD_FN(140162d00);
    char* a = (char*)this;
    ((void (*)(char*, unsigned int))BaseExtraList_GetExtraByType)(a, 0x1du);
}

// sub_14016e7d0  name: ExtraDataList::RemoveLockPtr  // src: FO4_PDB (ExtraDataList::RemoveLockPtr; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void ExtraDataList::RemoveLockPtr() {
    SKD_FN(14016e7d0);
    char* a = (char*)this;
    ((void (*)(char*, unsigned int))BaseExtraList_RemoveExtraByType)(a, 0x2au);
}

// sub_14016e800  name: ExtraDataList::RemoveOwnership  // src: FO4_PDB (ExtraDataList::RemoveOwnership; confidence: high; stands at the same place in 2 paired functions; size 1.0)
void ExtraDataList::RemoveOwnership() {
    SKD_FN(14016e800);
    char* a = (char*)this;
    ((void (*)(char*, unsigned int))BaseExtraList_RemoveExtraByType)(a, 0x21u);
}

// sub_14016e950  name: ExtraDataList::RemovePackageStartLocation  // src: FO4_PDB (ExtraDataList::RemovePackageStartLocation; confidence: high; stands at the same place in 2 paired functions; size 1.0)
void ExtraDataList::RemovePackageStartLocation() {
    SKD_FN(14016e950);
    char* a = (char*)this;
    ((void (*)(char*, unsigned int))BaseExtraList_RemoveExtraByType)(a, 0x18u);
}

// sub_14016eda0  name: ExtraDataList::RemoveLastFinishedSequence  // src: FO4_PDB (ExtraDataList::RemoveLastFinishedSequence; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void ExtraDataList::RemoveLastFinishedSequence() {
    SKD_FN(14016eda0);
    char* a = (char*)this;
    ((void (*)(char*, unsigned int))BaseExtraList_RemoveExtraByType)(a, 0x40u);
}

// sub_14016fc00  name: ExtraDataList::RemoveModelSwap  // src: FO4_PDB (ExtraDataList::RemoveModelSwap; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void ExtraDataList::RemoveModelSwap() {
    SKD_FN(14016fc00);
    char* a = (char*)this;
    ((void (*)(char*, unsigned int))BaseExtraList_RemoveExtraByType)(a, 0x58u);
}

// sub_1401701b0  name: ExtraDataList::RemoveSavedHavokData  // src: FO4_PDB (ExtraDataList::RemoveSavedHavokData; confidence: high; stands at the same place in 4 paired functions; size 1.0)
void ExtraDataList::RemoveSavedHavokData() {
    SKD_FN(1401701b0);
    char* a = (char*)this;
    ((void (*)(char*, unsigned int))BaseExtraList_RemoveExtraByType)(a, 0x3cu);
}

// sub_140170f00  name: ExtraDataList::RemoveObjectHealth  // src: FO4_PDB (ExtraDataList::RemoveObjectHealth; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void ExtraDataList::RemoveObjectHealth() {
    SKD_FN(140170f00);
    char* a = (char*)this;
    ((void (*)(char*, unsigned int))BaseExtraList_RemoveExtraByType)(a, 0x55u);
}

// sub_140171100  name: ExtraDataList::GetFactionChangesExtra  // src: FO4_PDB (ExtraDataList::GetFactionChangesExtra; confidence: high; stands at the same place in 8 paired functions; size 1.0)
void ExtraDataList::GetFactionChangesExtra() {
    SKD_FN(140171100);
    char* a = (char*)this;
    ((void (*)(char*, unsigned int))BaseExtraList_GetExtraByType)(a, 0x5bu);
}

// sub_140171370  name: ExtraDataList::GetDismembermentExtra  // src: FO4_PDB (ExtraDataList::GetDismembermentExtra; confidence: high; stands at the same place in 5 paired functions; size 1.0)
void ExtraDataList::GetDismembermentExtra() {
    SKD_FN(140171370);
    char* a = (char*)this;
    ((void (*)(char*, unsigned int))BaseExtraList_GetExtraByType)(a, 0x5cu);
}

// sub_1401728d0  name: ExtraDataList::GetExtraAliasInstanceArray  // src: FO4_PDB (ExtraDataList::GetExtraAliasInstanceArray; confidence: high; stands at the same place in 3 paired functions; size 1.0)
void ExtraDataList::GetExtraAliasInstanceArray() {
    SKD_FN(1401728d0);
    char* a = (char*)this;
    ((void (*)(char*, unsigned int))BaseExtraList_GetExtraByType)(a, 0x88u);
}
