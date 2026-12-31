// name: ExtraDataList::AddExtraCopy  // src: LE_MAP (?AddExtraCopy@ExtraDataList@@QAEXPAVBSExtraData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140157900 -- ExtraDataList::Add-copy: given a source extra-data entry `n` (type = vcall +8), create or update
// the matching entry in `list` (lock at +0x18) -- the retail "add this extra by value" dispatcher. Each of the ~0x80
// types is handled by its own bit of code: simple value extras are created on demand (allocated through the
// MemoryManager, linked with sub_14017e0e0) or updated in place, defaults remove the entry again, structured ones
// forward to type-specific helpers. Runs under TLS alloc-tag 0x61 (and the list write lock where entries are
// created / replaced).
#include "types/BGSListForm.h"
#include "polymorphic_object.h"
#include "types/ExtraAliasInstanceArray.h"
#include "types/NiRefObject.h"
#include "types/BSExtraData.h"
#include "mem_tag_aligned_stl_free.h"
#include <intrin.h>
#include "types/ExtraDataList.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TESPackage.h"
#include "types/ExtraRunOncePacks.h"
#include "types/TESFullName.h"
#include "types/ExtraFactionChanges.h"
#include "types/ExtraReflectedRefs.h"
#include "types/BGSPrimitiveBox.h"
#include "types/ExtraReflectorRefs.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_14024b340.h"

namespace {
// Struct_140157900_x_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140157900_x_b {
    unsigned char _pad_0[0x10];
    char* roomData;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_RefObjDrop_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefObjDrop_a0 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_NewExtra_NewExtra: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NewExtra_NewExtra {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140157900_x: the fields this code uses; src: SHAPE (62 accesses, class not known)
struct Struct_140157900_x {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    unsigned int unk14;                 // 14
    short unk18;                        // 18
    unsigned char unk1A;                // 1A
    unsigned char _pad_1B[0x1];
    unsigned int unk1C;                 // 1C
    int unk20;                          // 20
    unsigned int unk24;                 // 24
    int unk28;                          // 28
    unsigned int unk2C;                 // 2C
    char* unk30;                        // 30
};
}

namespace {
// Struct_140157900_e: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140157900_e {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    signed char unk10;                  // 10
    unsigned char _pad_11[0x3];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x8];
    signed char unk20;  // 20
};
}

namespace {
// Struct_140157900_a0: the fields this code uses; src: SHAPE (62 accesses, class not known)
struct Struct_140157900_a0 {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    int unk10;                          // 10
    short unk14;                        // 14
    unsigned char _pad_16[0x2];
    short unk18;                        // 18
    unsigned char unk1A;                // 1A
    unsigned char _pad_1B[0x1];
    unsigned int unk1C;                 // 1C
    long long unk20;                    // 20
    int unk28;                          // 28
    unsigned int unk2C;                 // 2C
    long long unk30;                    // 30
};
}

namespace {
// Struct_140157900_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140157900_x10 {
    unsigned char _pad_0[0x20];
    bool unk20;  // 20
};
}

namespace {
// Struct_140157900_x_3: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140157900_x_3 {
    unsigned char _pad_0[0x10];
    float unk10;                        // 10
    float unk14;                        // 14
    unsigned char _pad_18[0x4];
    float unk1C;  // 1C
};
}

namespace {
// Struct_140157900_unk28: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140157900_unk28 {
    unsigned char _pad_0[0x8];
    unsigned int next;                 // 08  src: GUESS (medium)
    int count;                          // 0C  src: GUESS (medium)
    int unk10;                          // 10
};
}

namespace {
// Struct_140157900_x_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140157900_x_2 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140157900_tail: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140157900_tail {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140157900_x10_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140157900_x10_b {
    unsigned char _pad_0[0x12];
    unsigned char presenceBits;  // 12  src: GUESS (low)
};
}

namespace {
// Struct_140157900_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140157900_p {
    unsigned char _pad_0[0x8];
    int* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140157900_p) == 0x10, "Struct_140157900_p layout");
}

namespace {
// Struct_140157900_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140157900_chain {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140157900_chain) == 0x10, "Struct_140157900_chain layout");
}

namespace {
// Struct_140157900_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140157900_d {
    unsigned char _pad_0[0x10];
    int linkedRooms;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    signed char flags;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140157900_d) == 0x24, "Struct_140157900_d layout");
}

namespace {
// Struct_140157900_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140157900_n {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    long long unk18;                    // 18
    unsigned char _pad_20[0x8];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140157900_n) == 0x30, "Struct_140157900_n layout");
}

// Opaque_140157900_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140157900_item;

extern "C" {
void BSReadWriteLock_LockForWrite(void* lock);  // write-lock enter
void BSReadWriteLock_UnlockForWrite(void* lock);  // write-lock leave
void BSReadWriteLock_LockForRead(void* lock);  // read-lock enter
void BSReadWriteLock_UnlockForRead(void* lock);  // read-lock leave
char ExtraDataList_IsCopyableExtra(void* list, void* n);  // is this entry copyable?
void* BaseExtraList_GetExtraByType(void* list, unsigned type);  // find extra of a type
void ExtraDataList_Add(void* list, void* extra);  // add extra to list
void ExtraDataList_RemoveExtra(void* list, void* extra, bool flag);  // remove extra from list
void BaseExtraList_RemoveExtraByType(void* list, unsigned type);  // remove extra of a type
void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // plain heap alloc
void BSPointerHandleManagerInterface_GetSmartPointer(void* handle, long long* refOut);  // handle -> ref (refcounted)
char TESObjectREFR_GetRefPersists(void* ref);
void BSTSmallArrayHeapAllocatorCore_Deallocate(void* arr);  // array clear
void* RTDynamicCast_a97da(void* p, long delta, void* src, void* dst, int isRef);  // __RTDynamicCast (static CRT)

void ExtraDataList_SetWaterType(void* list, void* v);
void ExtraDataList_SetMusicType(void* list, void* v);
void ExtraDataList_SetSkyRegion(void* list, void* v);
extern "C" void ExtraDataList_SetActionFlag(char* list, int v);  // 140170980
void ExtraDataList_SetDistantData(void* list, void* p);
void* RagDollData_ctor(void* mem);
void RagDollData_Copy(void* obj, void* v);
void ExtraDataList_SetWorn(void* list, long long v, ...);
void ExtraDataList_SetPackageStartLocation(void* list, void* world, void* cell, void* pos, unsigned rot);
void ExtraDataList_SetPackageExtra(void* list, void* o, int a, unsigned* p, int f0, int f1, int f2);
void* ExtraRunOncePacks_ctor(void* mem);
extern "C" void ExtraRunOncePacks_AddRunOncePack(void* x, void* key, unsigned long long);  // 1401827d0
void ExtraDataList_AddFollowersUnchecked(void* list, void* n);
void ExtraDataList_SetLevCreaModifier(void* list, int v);
void ExtraDataList_SetOwnership(void* list, void* v);
void ExtraDataList_SetGlobal(void* list, void* v);
void ExtraDataList_SetRank(void* list, int v);
void ExtraDataList_SetCount(void* list, short v);
void ExtraDataList_SetHealth(void* list, float v);
void ExtraDataList_SetTimeLeft(void* list, float v);
void ExtraDataList_SetCurrentCharge(void* list, float v);
void* ExtraLock_ctor(void* mem, void* data);
void* DoorTeleportData_ctor(void* mem);
void sub_140191fa0(void* obj, void* v);
void ExtraDataList_SetTeleportPtr(void* list, void* obj);
void* MapMarkerData_ctor(void* mem);
void MapMarkerData_Copy(void* obj, void* v);
void ExtraDataList_SetMapMarkerPtr(void* list, void* obj);
void ExtraDataList_SetEnableStateParent(void* list, unsigned* id);
void ExtraDataList_SetRandomTeleportMarker(void* list, void* v);
void ExtraCannotWear_ctor(void* list, long long v);
void* ExtraPoison_QPoison(void* extra);
void ExtraDataList_SetPoison(void* list, void* o, int v);
void ExtraDataList_SetSpawnContainer(void* list, unsigned* id);
void ExtraDataList_SetHeadTrackTargetExtra(void* list, unsigned* id);
void* ExtraEditorRefMoveData_ctor(void* mem, int a);
void ExtraDataList_SetLinkedRef(void* list, long long a, long long b);
void ExtraActivateRef_Copy(void* x, void* n);
void ExtraDataList_SetImageSpace(void* list, void* v);
void ExtraDataList_SetNavMeshPortal(void* list, void* n);
void ExtraDataList_SetRadius(void* list, float v);
void* ExtraFactionChanges_ctor_856a0(void* mem, void* n);
void ExtraFactionChanges_AddFactionChanges(void* x, void* p);
void ExtraDataList_SetMultiBound(void* list, void* v);
void ExtraDataList_SetMultiBoundData(void* list, void* n);
void ExtraDataList_SetMultiBoundRef(void* list, void* v);
void* ExtraReflectedRefs_ctor(void* mem);
void ExtraReflectedRefs_Copy(void* x, void* n);
void* ExtraReflectorRefs_ctor(void* mem);
void ExtraReflectorRefs_Copy(void* x, void* n);
void ExtraDataList_SetEmittanceSource(void* list, void* v);
void* BGSPrimitive_Copy(void* v);
void ExtraPrimitive_dtor_6d700(void* list, void* o);
void ExtraDataList_SetExtraAmmo(void* list, void* v, int w);
void* PatrolRefData_ctor_a1240(void* mem);
void sub_1404a12b0(void* obj, void* v);
void ExtraDataList_SetPatrolRefData(void* list, void* obj);
void ExtraDataList_SetOcclusionShape(void* list, void* v);
void ExtraDataList_SetCollisionData(void* list, unsigned* p);
void ExtraDataList_SetExtraSayTopicInfoOnceADayExtra(void* list, void* item);
void ExtraDataList_SetEncounterZone(void* list, void* v);
void ExtraDataList_SetOcclusionPlaneLinkedRefData(void* list, void* p);
void ExtraDataList_SetPortalLinkedRoomRef(void* list, int i, unsigned* p);
void ExtraDataList_SetPortal(void* list, void* o);
void ExtraDataList_SetRoom(void* list, void* v);
void ExtraDataList_SetHealthPercent(void* list, float v);
void ExtraDataList_AddRoomLinkedRoomRef(void* list, int* id);
void* BaseExtraList_SetExtraRoomRefData(void* list, void* m);
void ExtraDataList_SetHorse(void* list, unsigned* id);
void ExtraDataList_SetIgnoredBySandbox(void* list, long long v);
void ExtraDataList_SetAcousticSpace(void* list, void* v);
void BGSListForm_CopyFrom(void* x, void* n);
void sub_140184510(void* x, void* n);
void* ExtraFollowerSwimBreadcrumbs_ctor(void* mem);
extern "C" void ListHeadNode_Clear(void* node, void*, long long);  // 14017f340
void* ExtraAliasInstanceArray_ctor(void* mem);
void ExtraAliasInstanceArray_AddAlias(void* x, void* v, long long a3, long long a4);
void ExtraDataList_SetLocation(void* list, void* v);
void ExtraDataList_SetLocationRefType(void* list, void* v);
void ExtraDataList_SetLeveledItemBase(void* list, void* v);
void ExtraDataList_SetLightFOV(void* list, float v);
void ExtraDataList_SetLightFade(void* list, float v);
void BaseExtraList_SetLightValue(void* list, float v);
void TESObjectREFR_SetLightScale(void* list, float v);
void ExtraDataList_SetHeadTrackingWeight(void* list, float v);
void ExtraDataList_SetFavorCost(void* list, float v);
void* ExtraShouldWear_ctor(void* mem, char v);
void ExtraTextDisplayData_SetCustomName_898d0(void* x, void* n);
void ExtraDataList_SetAlphaCutoff(void* list, char a, char b);
void BaseExtraList_SetExtraType0xA3(void* list, void* v);
void ExtraDataList_SetWaterEnvMap(void* list, void* v);
void ExtraDataList_SetTeleportNameMessage(void* list, void* v);
void ExtraDataList_SetAttachRef(void* list, unsigned* id);
void hkReferencedObject_AddReference(void* o);
void hkReferencedObject_RemoveReference(void* o);
void BSCurrent_ActionArray_dtor(void* o);
void* BSCurrent_ActionArray_ctor_cc2f0(void* mem, void* a, unsigned b, unsigned c);
extern int DAT_14219e55c;  // "none" handle
extern const float DAT_141b5be28;  // 1.0f
// vftables of the extra-data classes (recovered from the exe's RTTI)
extern char vtbl_1417ea7f8[];
extern char vtbl_1417e9d58[];
extern char vtbl_1417e9cf8[];
extern char vtbl_1417e9cb8[];
extern char vtbl_1417e9ab8[];
extern char vtbl_1417e9d18[];
extern char vtbl_1417e9c38[];
extern char vtbl_1417ea178[];
extern char vtbl_1417e9c78[];
extern char vtbl_1417e9ed8[];
extern char vtbl_1417ea298[];
extern char vtbl_1417e9f58[];
extern char vtbl_1417e9f78[];
extern char vtbl_1417e9d38[];
extern char vtbl_1417ea558[];
extern char vtbl_1417ea578[];
extern char vtbl_1417ea638[];
extern char vtbl_1417e9fd8[];
extern char vtbl_1417ea6b8[];
extern char vtbl_1417ea6f8[];
extern char vtbl_1417ea6d8[];
extern char vtbl_1417ea798[];
extern char DAT_1420db9f8[];  // TESForm RTTI
extern char DAT_1420de138[];  // TESWorldSpace RTTI
extern char DAT_1420de160[];  // TESObjectCELL RTTI
}

struct WLock {
    void* lock;
    WLock(void* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    ~WLock() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};

// intrusive refcounted object (count at +8, vtable slot 1 = destroy)
static __forceinline void RefDrop(char* o) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
// refcounted reference object (count at +0x28 in 10-bit units, owner sub-object at +0x20)
static __forceinline void RefObjDrop(char* o) {
    int old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefObjDrop_a0*)o)->unk28[0], -1);
    if (((old - 1u) & 0x3ff) == 0)
        ((NiRefObject*)(o + 0x20))->DeleteThis();
}

// allocate a 0x?? byte extra through the MemoryManager and write the common header {vtable, next = 0}
static __forceinline char* NewExtra(unsigned long long size, char* vt) {
    char* m = (char*)MMAlloc(size);
    if (m != 0) {
        *(long long*)&((Struct_NewExtra_NewExtra*)m)->unk08 = 0;
        FLD<char*>(m, 0) = vt;
    }
    return m;
}

// locals: src: GUESS (confidence: medium) (named from their use)
#define N(off, T) FLD<T>(n, (off))
#define FIND(t) BaseExtraList_GetExtraByType(list, (t))
#define ADD(x) ExtraDataList_Add(list, (x))
#define REMOVE(x) ExtraDataList_RemoveExtra(list, (x), true)

extern "C" void sub_140157900(ExtraDataList* list, BSExtraData* n) {
    if (n == 0)
        return;
    if (ExtraDataList_IsCopyableExtra(list, n) == 0)
        return;
    AutoMemContext outerTag(MC_GAME_EXTRADATA);
    unsigned type = ((unsigned (*)(void*))(*(BSExtraData_vtbl**)(n))->GetType)(n);
    switch (type) {
    case 2: {  // ExtraCell3D
        char* v = N(0x10, char*);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        char* x = (char*)FIND(2);
        if (v == 0) {
            if (x != 0) {
                if (*(long long*)&((Struct_140157900_x*)x)->unk10 != 0) goto have2;
                REMOVE(x);
            }
            break;
        }
        if (x == 0) {
            x = NewExtra(0x18, vtbl_1417ea7f8);
            if (x != 0) *(long long*)&((Struct_140157900_x*)x)->unk10 = 0;
            ADD(x);
        }
    have2: {
        char* old = *(char**)&((Struct_140157900_x*)x)->unk10;
        if (old != v) {
            if (v != 0) _InterlockedIncrement((volatile long*)&((Struct_14024b340*)v)->unk08);
            *(char**)&((Struct_140157900_x*)x)->unk10 = v;
            if (old != 0) RefDrop(old);
        }
    } break;
    }
    case 3: ExtraDataList_SetWaterType(list, N(0x10, void*)); break;
    case 7: ExtraDataList_SetMusicType(list, N(0x10, void*)); break;
    case 8: ExtraDataList_SetSkyRegion(list, N(0x10, void*)); break;
    case 0xd: ExtraDataList_SetActionFlag((char*)list, (unsigned char)N(0x10, long long)); break;
    case 0x13: ExtraDataList_SetDistantData(list, ((Struct_140157900_n*)n)->unk10); break;
    case 0x14: {  // ExtraRagDollData
        void* v = N(0x10, void*);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        char* x = (char*)FIND(0x14);
        if (x == 0) {
            if (v != 0) {
                char* e = NewExtra(0x18, vtbl_1417e9d58);
                char* obj = 0;
                if (e != 0) *(long long*)&((Struct_140157900_e*)e)->unk10 = 0;
                char* m = (char*)MMAlloc(0x20);
                if (m != 0) obj = (char*)RagDollData_ctor(m);
                *(void**)&((Struct_140157900_e*)e)->unk10 = obj;
                RagDollData_Copy(obj, v);
                ADD(e);
            }
        } else if (v == 0) {
            REMOVE(x);
        } else {
            RagDollData_Copy(*(void**)&((Struct_140157900_x*)x)->unk10, v);
        }
        break;
    }
    case 0x16: ExtraDataList_SetWorn(list, 0x140000001ll, 0); break;
    case 0x17: ExtraDataList_SetWorn(list, 1ll, 1); break;  // retail: dl = 1, r8b = 1
    case 0x18: {
        TESWorldSpace* w = (TESWorldSpace*)RTDynamicCast_a97da(N(0x10, void*), 0, TESForm_TypeDescriptor, TESWorldSpace_TypeDescriptor, 0);
        TESObjectCELL* c = (TESObjectCELL*)RTDynamicCast_a97da(N(0x10, void*), 0, TESForm_TypeDescriptor, TESObjectCELL_TypeDescriptor, 0);
        ExtraDataList_SetPackageStartLocation(list, w, c, &((Struct_140157900_n*)n)->unk18, N(0x24, unsigned));
        break;
    }
    case 0x19: {
        unsigned char flags = N(0x20, unsigned char);
        unsigned tmp = (unsigned)N(0x18, long long);
        ExtraDataList_SetPackageExtra(list, N(0x10, void*), (int)N(0x1c, short), &tmp, flags & 1, flags >> 1 & 1, flags >> 2 & 1);
        break;
    }
    case 0x1a: {  // ExtraTresPassPackage
        char* v = N(0x10, char*);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        char* x = (char*)FIND(0x1a);
        if (x == 0) {
            char* m = NewExtra(0x18, vtbl_1417e9cf8);
            if (m != 0) *(char**)&((Struct_140157900_a0*)m)->unk10 = v;
            ADD(m);
        } else {
            char* old = *(char**)&((Struct_140157900_x*)x)->unk10;
            if (old != 0) ((PolymorphicObject*)old)->DeletingDtor(1);
            *(char**)&((Struct_140157900_x*)x)->unk10 = v;
        }
        break;
    }
    case 0x1b:
        for (char* p = N(0x10, char*); p != 0; p = *(char**)&((ExtraFactionChanges*)p)->next) {
            char* e = FLD<char*>(p, 0);
            if (e != 0) {
                TESPackage* key = (TESPackage*)(FLD<char*>(e, 0));
                unsigned char flag = *(unsigned char*)&((Struct_140157900_e*)e)->unk08;
                AutoMemContext tag(MC_GAME_EXTRADATA);
                WLock lk((char*)&list->_lock);
                char* x = (char*)FIND(0x1b);
                if (x == 0) {
                    ExtraRunOncePacks* m = (ExtraRunOncePacks*)MMAlloc(0x18);
                    x = 0;
                    if (m != 0) x = (char*)ExtraRunOncePacks_ctor(m);
                    ADD(x);
                }
                ExtraRunOncePacks_AddRunOncePack(x, key, flag);
            }
        }
        break;
    case 0x1c: {  // ExtraReferenceHandle
        unsigned handle = (unsigned)N(0x10, long long);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        long long link = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &link);
        char* lr = (char*)link;
        if (lr == 0 || TESObjectREFR_GetRefPersists(lr) != 0) {
            char* x = (char*)FIND(0x1c);
            if (x == 0) {
                char* m = (char*)MMAlloc(0x18);
                if (m == 0) {
                    ADD(0);
                } else {
                    *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                    FLD<char*>(m, 0) = vtbl_1417e9cb8;
                    *(unsigned*)&((Struct_140157900_a0*)m)->unk10 = handle;
                    ADD(m);
                }
            } else {
                *(unsigned*)&((Struct_140157900_x*)x)->unk10 = handle;
            }
            if (lr != 0) RefObjDrop(lr);
        } else {
            RefObjDrop(lr);
        }
        break;
    }
    case 0x1d: ExtraDataList_AddFollowersUnchecked(list, n); break;
    case 0x1e: ExtraDataList_SetLevCreaModifier(list, (int)N(0x10, long long)); break;
    case 0x20: {  // ExtraOriginalReference
        long long v = N(0x10, long long);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        char* x = (char*)FIND(0x20);
        if (x == 0) {
            char* m = (char*)MMAlloc(0x18);
            char* e = 0;
            if (m != 0) {
                *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                FLD<char*>(m, 0) = vtbl_1417e9ab8;
                *(int*)&((Struct_140157900_a0*)m)->unk10 = v;
                e = m;
            }
            ADD(e);
        } else {
            *(int*)&((Struct_140157900_x*)x)->unk10 = v;
        }
        break;
    }
    case 0x21: ExtraDataList_SetOwnership(list, N(0x10, void*)); break;
    case 0x22: ExtraDataList_SetGlobal(list, N(0x10, void*)); break;
    case 0x23: ExtraDataList_SetRank(list, (int)N(0x10, long long)); break;
    case 0x24: ExtraDataList_SetCount(list, (short)N(0x10, long long)); break;
    case 0x25: ExtraDataList_SetHealth(list, N(0x10, float)); break;
    case 0x27: ExtraDataList_SetTimeLeft(list, N(0x10, float)); break;
    case 0x28: ExtraDataList_SetCurrentCharge(list, N(0x10, float)); break;
    case 0x2a: {
        unsigned* e = (unsigned*)MemoryManager_Allocate_0b9f0(0x20);
        unsigned* cp = 0;
        if (e != 0) {
            FLD<char>(e, 0) = 0;
            *(long long*)&((Struct_140157900_e*)e)->unk08 = 0;
            *(char*)&((Struct_140157900_e*)e)->unk10 = 0;
            *(long long*)&((Struct_140157900_e*)e)->unk14 = 0;
            cp = e;
        }
        unsigned* src = N(0x10, unsigned*);
        unsigned a1 = src[1], a2 = src[2], a3 = src[3];
        cp[0] = src[0];
        cp[1] = a1;
        cp[2] = a2;
        cp[3] = a3;
        unsigned b1 = src[5], b2 = src[6], b3 = src[7];
        cp[4] = src[4];
        cp[5] = b1;
        cp[6] = b2;
        cp[7] = b3;
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        char* x = (char*)FIND(0x2a);
        if (x == 0) {
            char* m = (char*)MMAlloc(0x18);
            void* obj = 0;
            if (m != 0) obj = ExtraLock_ctor(m, cp);
            ADD(obj);
        } else if (*(unsigned**)&((Struct_140157900_x*)x)->unk10 != cp) {
            operator_delete_sized(*(void**)&((Struct_140157900_x*)x)->unk10, 0x20);
            *(unsigned**)&((Struct_140157900_x*)x)->unk10 = cp;
        }
        break;
    }
    case 0x2b: {
        void* m = MemoryManager_Allocate_0b9f0(0x20);
        void* o = 0;
        if (m != 0) o = DoorTeleportData_ctor(m);
        sub_140191fa0(o, N(0x10, void*));
        ExtraDataList_SetTeleportPtr(list, o);
        break;
    }
    case 0x2c: {
        TESFullName* m = (TESFullName*)MemoryManager_Allocate_0b9f0(0x18);
        void* o = 0;
        if (m != 0) o = MapMarkerData_ctor(m);
        MapMarkerData_Copy(o, N(0x10, void*));
        ExtraDataList_SetMapMarkerPtr(list, o);
        break;
    }
    case 0x2e: {  // ExtraLeveledItem
        long long v = N(0x10, long long);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        char* x = (char*)FIND(0x2e);
        if (x == 0) {
            char* m = NewExtra(0x18, vtbl_1417e9d18);
            if (m == 0) {
                ADD(0);
            } else {
                *(short*)&((Struct_140157900_a0*)m)->unk10 = v;
                ADD(m);
            }
        } else {
            *(short*)&((Struct_140157900_x*)x)->unk10 = v;
        }
        break;
    }
    case 0x2f: {  // ExtraScale
        float f = N(0x10, float);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        char* x = (char*)FIND(0x2f);
        if (x == 0) {
            if (f != kFloat_1_copy10) {
                char* m = NewExtra(0x18, vtbl_1417e9c38);
                if (m != 0) *(float*)&((Struct_140157900_a0*)m)->unk10 = f;
                ADD(m);
            }
        } else if (f == kFloat_1_copy10) {
            REMOVE(x);
        } else {
            *(float*)&((Struct_140157900_x*)x)->unk10 = f;
        }
        break;
    }
    case 0x36: {
        unsigned id = N(0x14, unsigned);
        ExtraDataList_SetEnableStateParent(list, &id);
        long long v = N(0x10, long long);
        char* x = (char*)FIND(0x36);
        if (x != 0) *(char*)&((Struct_140157900_x*)x)->unk10 = v;
        break;
    }
    case 0x3a: ExtraDataList_SetRandomTeleportMarker(list, N(0x10, void*)); break;
    case 0x3d: ExtraCannotWear_ctor(list, 0x140000001ll); break;
    case 0x3e: {
        void* o = ExtraPoison_QPoison(n);
        ExtraDataList_SetPoison(list, o, (int)N(0x18, long long));
        break;
    }
    case 0x43: {
        unsigned id = (unsigned)N(0x10, long long);
        ExtraDataList_SetSpawnContainer(list, &id);
        break;
    }
    case 0x45: {
        unsigned id = (unsigned)N(0x10, long long);
        ExtraDataList_SetHeadTrackTargetExtra(list, &id);
        break;
    }
    case 0x47: {  // ExtraRefractionProperty
        long long v = N(0x10, long long);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        char* x = (char*)FIND(0x47);
        if (x == 0) {
            char* m = NewExtra(0x18, vtbl_1417ea178);
            x = 0;
            if (m != 0) {
                *(int*)&((Struct_140157900_a0*)m)->unk10 = v;
                x = m;
            }
            ADD(x);
        }
        *(int*)&((Struct_140157900_x*)x)->unk10 = v;
        break;
    }
    case 0x49: {  // ExtraHotkey
        long long v = N(0x10, long long);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        char* x = (char*)FIND(0x49);
        if (x == 0) {
            char* m = NewExtra(0x18, vtbl_1417e9c78);
            if (m == 0) {
                ADD(0);
            } else {
                *(char*)&((Struct_140157900_a0*)m)->unk10 = v;
                ADD(m);
            }
        } else {
            *(char*)&((Struct_140157900_x*)x)->unk10 = v;
        }
        break;
    }
    case 0x4b: {
        char* x = (char*)FIND(0x4b);
        if (x == 0) {
            void* m = MemoryManager_Allocate_0b9f0(0x38);
            x = 0;
            if (m != 0) x = (char*)ExtraEditorRefMoveData_ctor(m, 0);
            ADD(x);
        }
        *(int*)&((Struct_140157900_x*)x)->unk28 = (int)N(0x28, long long);
        *(unsigned*)&((Struct_140157900_x*)x)->unk2C = N(0x2c, unsigned);
        *(int*)&((Struct_140157900_x*)x)->unk30 = (int)N(0x30, long long);
        *(int*)&((Struct_140157900_x*)x)->unk10 = (int)N(0x10, long long);
        *(unsigned*)&((Struct_140157900_x*)x)->unk14 = N(0x14, unsigned);
        *(int*)&((Struct_140157900_x*)x)->unk18 = (int)N(0x18, long long);
        *(unsigned*)&((Struct_140157900_x*)x)->unk1C = N(0x1c, unsigned);
        *(int*)&((Struct_140157900_x*)x)->unk20 = (int)N(0x20, long long);
        *(unsigned*)&((Struct_140157900_x*)x)->unk24 = N(0x24, unsigned);
        break;
    }
    case 0x50: {
        {
            WLock lk((char*)&list->_lock);
            char* x = (char*)FIND(0x50);
            if (x != 0) {
                char* data = (char*)&((BGSListForm*)x)->inGameFormFlags;
                if (*(int*)&((Struct_140157900_x*)x)->unk10 >= 0) data = *(char**)&((Struct_140157900_x*)x)->unk18;
                if (data != 0) {
                    BSTSmallArrayHeapAllocatorCore_Deallocate(&((BGSListForm*)x)->formFlags);
                    *(unsigned*)&((Struct_140157900_x*)x)->unk28 = 0;
                }
                BaseExtraList_RemoveExtraByType(list, 0x50);
            }
        }
        if ((int)N(0x28, long long) != 0) {
            unsigned i = 0;
            do {
                long long* p = &((Struct_140157900_n*)n)->unk18;
                if (N(0x10, int) >= 0) p = N(0x18, long long*);
                ExtraDataList_SetLinkedRef(list, p[(unsigned long long)i * 2 + 1], p[(unsigned long long)i * 2]);
                i++;
            } while (i < N(0x28, unsigned));
        }
        break;
    }
    case 0x52: {
        char* x = (char*)FIND(0x52);
        if (x == 0) {
            char* m = (char*)MemoryManager_Allocate_0b9f0(0x28);
            x = 0;
            if (m != 0) {
                *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                FLD<char*>(m, 0) = vtbl_1417e9ed8;
                *(long long*)&((Struct_140157900_a0*)m)->unk10 = 0;
                *(long long*)&((Struct_140157900_a0*)m)->unk18 = 0;
                *(char*)&((Struct_140157900_a0*)m)->unk20 = 0;
                x = m;
            }
            ADD(x);
        }
        ExtraActivateRef_Copy(x, n);
        break;
    }
    case 0x54: {  // ExtraCanTalkToPlayer
        long long v = N(0x10, long long);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        char* x = (char*)FIND(0x54);
        if (x == 0) {
            char* m = (char*)MMAlloc(0x18);
            char* e = 0;
            if (m != 0) {
                *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                FLD<char*>(m, 0) = vtbl_1417ea298;
                *(char*)&((Struct_140157900_a0*)m)->unk10 = v;
                e = m;
            }
            ADD(e);
        } else {
            *(char*)&((Struct_140157900_x*)x)->unk10 = v;
        }
        break;
    }
    case 0x56: ExtraDataList_SetImageSpace(list, N(0x10, void*)); break;
    case 0x57: ExtraDataList_SetNavMeshPortal(list, n); break;
    case 0x59: ExtraDataList_SetRadius(list, N(0x10, float)); break;
    case 0x5b: {
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        char* x = (char*)FIND(0x5b);
        if (x == 0) {
            ExtraFactionChanges* m = (ExtraFactionChanges*)MMAlloc(0x38);
            void* o = 0;
            if (m != 0) o = ExtraFactionChanges_ctor_856a0(m, n);
            ADD(o);
        } else {
            ExtraFactionChanges_AddFactionChanges(x, ((Struct_140157900_n*)n)->unk10);
            *(long long*)&((Struct_140157900_x*)x)->unk28 = N(0x28, long long);
        }
        break;
    }
    case 0x5e: ExtraDataList_SetMultiBound(list, N(0x10, void*)); break;
    case 0x5f: ExtraDataList_SetMultiBoundData(list, n); break;
    case 0x60: ExtraDataList_SetMultiBoundRef(list, N(0x10, void*)); break;
    case 0x61: {
        char* x = (char*)FIND(0x61);
        if (x == 0) {
            ExtraReflectedRefs* m = (ExtraReflectedRefs*)MemoryManager_Allocate_0b9f0(0x28);
            x = 0;
            if (m != 0) x = (char*)ExtraReflectedRefs_ctor(m);
            ADD(x);
        }
        ExtraReflectedRefs_Copy(x, n);
        break;
    }
    case 0x62: {
        char* x = (char*)FIND(0x62);
        if (x == 0) {
            ExtraReflectorRefs* m = (ExtraReflectorRefs*)MemoryManager_Allocate_0b9f0(0x28);
            x = 0;
            if (m != 0) x = (char*)ExtraReflectorRefs_ctor(m);
            ADD(x);
        }
        ExtraReflectorRefs_Copy(x, n);
        break;
    }
    case 99: ExtraDataList_SetEmittanceSource(list, N(0x10, void*)); break;
    case 0x67: {
        BGSPrimitiveBox* o = (BGSPrimitiveBox*)BGSPrimitive_Copy(N(0x10, void*));
        ExtraPrimitive_dtor_6d700(list, o);
        break;
    }
    case 0x6a: ExtraDataList_SetExtraAmmo(list, N(0x10, void*), (int)N(0x18, long long)); break;
    case 0x6b: {
        void* m = MemoryManager_Allocate_0b9f0(0x28);
        void* o = 0;
        if (m != 0) o = PatrolRefData_ctor_a1240(m);
        sub_1404a12b0(o, N(0x10, void*));
        ExtraDataList_SetPatrolRefData(list, o);
        break;
    }
    case 0x6d: ExtraDataList_SetOcclusionShape(list, N(0x10, void*)); break;
    case 0x6e: {
        unsigned* m = (unsigned*)MemoryManager_Allocate_0b9f0(4);
        unsigned* p = 0;
        if (m != 0) {
            *m = 0x16;
            p = m;
        }
        *p = *N(0x10, unsigned*);
        ExtraDataList_SetCollisionData(list, p);
        break;
    }
    case 0x6f:
        for (char* p = N(0x10, char*); p != 0; p = *(char**)&((ExtraFactionChanges*)p)->next) {
            Opaque_140157900_item* item = (Opaque_140157900_item*)FLD<void*>(p, 0);
            if (item == 0) break;
            ExtraDataList_SetExtraSayTopicInfoOnceADayExtra(list, item);
        }
        break;
    case 0x70: ExtraDataList_SetEncounterZone(list, N(0x10, void*)); break;
    case 0x72: {
        long long* m = (long long*)MemoryManager_Allocate_0b9f0(0x10);
        unsigned* p = 0;
        if (m != 0) {
            m[0] = 0;
            *(long long*)&((Struct_140157900_a0*)m)->next = 0;
            p = (unsigned*)m;
        }
        unsigned* src = N(0x10, unsigned*);
        p[0] = src[0];
        p[1] = src[1];
        p[2] = src[2];
        p[3] = src[3];
        ExtraDataList_SetOcclusionPlaneLinkedRefData(list, p);
        break;
    }
    case 0x73: {
        unsigned* p = N(0x10, unsigned*);
        int i = 0;
        do {
            unsigned id = *p;
            ExtraDataList_SetPortalLinkedRoomRef(list, i, &id);
            i++;
            p++;
        } while (i < 2);
        break;
    }
    case 0x74: {
        char* o = N(0x10, char*);
        if (o != 0) {
            _InterlockedIncrement((volatile long*)&((NiRefObject*)o)->_refCount);
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
                ((NiRefObject*)o)->DeleteThis();
        }
        ExtraDataList_SetPortal(list, o);
        break;
    }
    case 0x75: ExtraDataList_SetRoom(list, N(0x10, void*)); break;
    case 0x76: ExtraDataList_SetHealthPercent(list, N(0x10, float)); break;
    case 0x77: {
        Struct_140157900_d* d = (Struct_140157900_d*)(N(0x10, char*));
        int id = 0;
        for (int* p = &d->linkedRooms; p != 0 && (id = *p) != 0; p = ((Struct_140157900_p*)p)->next)
            ExtraDataList_AddRoomLinkedRoomRef(list, &id);
        char flag = *(char*)&d->flags;
        char* x = (char*)FIND(0x77);
        if (x != 0) *(bool*)&((Struct_140157900_x10*)(((Struct_140157900_x_b*)x)->roomData))->unk20 = flag != 0;
        for (int round = 0; round < 2; round++) {
            long long v = FLD<long long>(d, round == 0 ? 0x28 : 0x30);
            AutoMemContext tag(MC_GAME_EXTRADATA);
            WLock lk((char*)&list->_lock);
            char* y;
            if (v != 0 && ((y = (char*)FIND(0x77)) == 0 || *(long long*)&((Struct_140157900_x_3*)y)->unk10 == 0)) {
                long long* m = (long long*)MMAlloc(0x38);
                void* e = 0;
                if (m != 0) {
                    FLD<unsigned>(m, 0) = 0;
                    *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                    *(unsigned*)&((Struct_140157900_a0*)m)->unk10 = 0;
                    *(long long*)&((Struct_140157900_a0*)m)->unk18 = 0;
                    *(char*)&((Struct_140157900_a0*)m)->unk20 = 0;
                    *(long long*)&((Struct_140157900_a0*)m)->unk28 = 0;
                    *(long long*)&((Struct_140157900_a0*)m)->unk30 = 0;
                    e = m;
                }
                BaseExtraList_SetExtraRoomRefData(list, e);
            }
            y = (char*)FIND(0x77);
            if (y != 0) FLD<long long>(*(char**)&((Struct_140157900_x_3*)y)->unk10, round == 0 ? 0x28 : 0x30) = v;
        }
        break;
    }
    case 0x7b: {
        unsigned id = (unsigned)N(0x10, long long);
        ExtraDataList_SetHorse(list, &id);
        break;
    }
    case 0x7c: ExtraDataList_SetIgnoredBySandbox(list, 0x140000001ll); break;
    case 0x7d: ExtraDataList_SetAcousticSpace(list, N(0x10, void*)); break;
    case 0x80: {  // ExtraWaterLightRefs
        char* x = (char*)FIND(0x80);
        if (x == 0) {
            char* m = (char*)MemoryManager_Allocate_0b9f0(0x20);
            x = 0;
            if (m != 0) {
                *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                FLD<char*>(m, 0) = vtbl_1417e9f58;
                *(long long*)&((Struct_140157900_a0*)m)->unk10 = 0;
                *(long long*)&((Struct_140157900_a0*)m)->unk18 = 0;
                x = m;
            }
            ADD(x);
        }
        BGSListForm_CopyFrom(x, n);
        break;
    }
    case 0x81: {  // ExtraLitWaterRefs
        char* x = (char*)FIND(0x81);
        if (x == 0) {
            char* m = (char*)MemoryManager_Allocate_0b9f0(0x20);
            x = 0;
            if (m != 0) {
                *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                FLD<char*>(m, 0) = vtbl_1417e9f78;
                *(long long*)&((Struct_140157900_a0*)m)->unk10 = 0;
                *(long long*)&((Struct_140157900_a0*)m)->unk18 = 0;
                x = m;
            }
            ADD(x);
        }
        sub_140184510(x, n);
        break;
    }
    case 0x87: {
        char* x;
        {
            AutoMemContext tag(MC_GAME_EXTRADATA);
            WLock lk((char*)&list->_lock);
            x = (char*)FIND(0x87);
            if (x == 0) {
                char* m = (char*)MMAlloc(0x38);
                char* o = 0;
                if (m != 0) o = (char*)ExtraFollowerSwimBreadcrumbs_ctor(m);
                ADD(o);
                x = o;
            }
        }
        *(unsigned*)&((Struct_140157900_x*)x)->unk14 = N(0x14, unsigned);
        *(int*)&((Struct_140157900_x*)x)->unk18 = (int)N(0x18, long long);
        *(unsigned*)&((Struct_140157900_x*)x)->unk1C = N(0x1c, unsigned);
        *(int*)&((Struct_140157900_x*)x)->unk20 = (int)N(0x20, long long);
        *(int*)&((Struct_140157900_x*)x)->unk10 = (int)N(0x10, long long);
        Struct_140157900_chain* chain = (Struct_140157900_chain*)*(char**)&((Struct_140157900_x*)x)->unk30;
        while (chain != 0) {
            char** pn = (char**)&chain->next;
            chain = (Struct_140157900_chain*)*pn;
            *pn = 0;
            char* old = *(char**)&((Struct_140157900_x*)x)->unk30;
            if (old != 0) {
                ListHeadNode_Clear(old, 0, 0);
                operator_delete_sized(old, 0x10);
            }
            *(char**)&((Struct_140157900_x*)x)->unk30 = (char*)chain;
        }
        *(long long*)&((Struct_140157900_x*)x)->unk28 = 0;
        for (char* src = (char*)((Struct_140157900_n*)n)->unk28; src != 0; src = *(char**)&((Struct_140157900_unk28*)src)->next) {
            if (FLD<long long>(src, 0) != 0) {
                char* tail = (char*)&((BGSListForm*)x)->forms.capacity;
                for (char* q = *(char**)&((Struct_140157900_x*)x)->unk30; q != 0; q = *(char**)&((Struct_140157900_x_2*)q)->next)
                    tail = q;
                if (FLD<long long>(tail, 0) == 0) {
                    FLD<long long>(tail, 0) = FLD<long long>(src, 0);
                } else {
                    long long* m = (long long*)MMAlloc(0x10);
                    if (m == 0) {
                        *(long long*)&((Struct_140157900_tail*)tail)->next = 0;
                    } else {
                        m[0] = FLD<long long>(src, 0);
                        *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                        *(long long**)&((Struct_140157900_tail*)tail)->next = m;
                    }
                }
            }
        }
        break;
    }
    case 0x88: {
        {
            WLock lk((char*)&list->_lock);
            if (FIND(0x88) != 0)
                BaseExtraList_RemoveExtraByType(list, 0x88);
        }
        unsigned i = 0;
        if (N(0x20, int) != 0) {
            do {
                char* e = FLD<char**>(&((ExtraAliasInstanceArray*)n)->aliases, 0)[i];
                if (e != 0) {
                    long long key = FLD<long long>(e, 0);
                    long long aliasRef = *(long long*)&((Struct_140157900_e*)e)->unk08, k10 = *(long long*)&((Struct_140157900_e*)e)->unk10;  // retail r8 / r9
                    AutoMemContext tag(MC_GAME_EXTRADATA);
                    WLock lk((char*)&list->_lock);
                    char* x = (char*)FIND(0x88);
                    if (x == 0) {
                        char* m = (char*)MMAlloc(0x30);
                        if (m != 0)
                            x = (char*)ExtraAliasInstanceArray_ctor(m);
                        else
                            x = 0;
                        ADD(x);
                    }
                    ExtraAliasInstanceArray_AddAlias(x, (void*)key, aliasRef, k10);
                }
                i++;
            } while (i < N(0x20, unsigned));
        }
        break;
    }
    case 0x89: ExtraDataList_SetLocation(list, N(0x10, void*)); break;
    case 0x8b: ExtraDataList_SetLocationRefType(list, N(0x10, void*)); break;
    case 0x8e: {  // ExtraOutfitItem
        char* x = (char*)FIND(0x8e);
        if (x == 0) {
            char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
            if (m == 0) {
                ADD(0);
            } else {
                long long v = N(0x10, long long);
                *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                FLD<char*>(m, 0) = vtbl_1417e9d38;
                *(int*)&((Struct_140157900_a0*)m)->unk10 = v;
                ADD(m);
            }
        }
        break;
    }
    case 0x90: ExtraDataList_SetLeveledItemBase(list, N(0x10, void*)); break;
    case 0x91: {  // ExtraLightData
        ExtraDataList_SetLightFOV(list, N(0x10, float));
        ExtraDataList_SetLightFade(list, N(0x14, float));
        BaseExtraList_SetLightValue(list, N(0x18, float));
        TESObjectREFR_SetLightScale(list, N(0x1c, float));
        char c = (char)N(0x20, long long);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        char* y;
        if (c == '\0' &&
            ((y = (char*)FIND(0x91)) == 0 || *(float*)&((Struct_140157900_x_3*)y)->unk10 == 0.0f) &&
            ((y = (char*)FIND(0x91)) == 0 || *(float*)&((Struct_140157900_x_3*)y)->unk14 == 0.0f) &&
            ((y = (char*)FIND(0x91)) == 0 || *(float*)&((Struct_140157900_x_3*)y)->unk1C == kFloat_1_copy10))
            BaseExtraList_RemoveExtraByType(list, 0x91);
        char* x = (char*)FIND(0x91);
        if (x == 0) {
            if (c != '\0') {
                char* m = (char*)MMAlloc(0x28);
                char* e = 0;
                if (m != 0) {
                    *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                    FLD<char*>(m, 0) = vtbl_1417ea558;
                    *(long long*)&((Struct_140157900_a0*)m)->unk10 = 0;
                    *(unsigned*)&((Struct_140157900_a0*)m)->unk18 = 0;
                    *(unsigned*)&((Struct_140157900_a0*)m)->unk1C = 0x3f800000;
                    *(char*)&((Struct_140157900_a0*)m)->unk20 = 0;
                    e = m;
                }
                *(char*)&((Struct_140157900_e*)e)->unk20 = c;
                ADD(e);
            }
        } else {
            *(char*)&((Struct_140157900_x*)x)->unk20 = c;
        }
        break;
    }
    case 0x92: {  // ExtraSceneData
        long long v = N(0x10, long long);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        char* x = (char*)FIND(0x92);
        if (x == 0) {
            if (v != 0) {
                char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                if (m == 0) {
                    ADD(0);
                } else {
                    *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                    FLD<char*>(m, 0) = vtbl_1417ea578;
                    *(long long*)&((Struct_140157900_a0*)m)->unk10 = v;
                    ADD(m);
                }
            }
        } else if (v == 0) {
            BaseExtraList_RemoveExtraByType(list, 0x92);
        } else {
            *(long long*)&((Struct_140157900_x*)x)->unk10 = v;
        }
        break;
    }
    case 0x94: ExtraDataList_SetHeadTrackingWeight(list, N(0x10, float)); break;
    case 0x96: {
        long long v = N(0x10, long long);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        BSReadWriteLock_LockForRead(&list->_lock);
        unsigned char b = 0;
        if (*(char**)&list->_extraData.presence != 0)
            b = *(unsigned char*)&((Struct_140157900_x10_b*)(*(char**)&list->_extraData.presence))->presenceBits >> 6 & 1;
        if ((&list->_lock)) BSReadWriteLock_UnlockForRead(&list->_lock);
        if (b == 0) {
            char* m = (char*)MMAlloc(0x18);
            void* o = 0;
            if (m != 0) o = ExtraShouldWear_ctor(m, v);
            ADD(o);
        } else {
            char* x = (char*)FIND(0x96);
            *(char*)&((Struct_140157900_x*)x)->unk10 = v;
        }
        break;
    }
    case 0x97: ExtraDataList_SetFavorCost(list, N(0x10, float)); break;
    case 0x99: {
        char* x = (char*)FIND(0x99);
        if (x == 0) {
            char* m = (char*)MemoryManager_Allocate_0b9f0(0x38);
            char* e = 0;
            if (m != 0) {
                long long a = N(0x28, long long), b = N(0x20, long long), c = N(0x18, long long);
                *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                FLD<char*>(m, 0) = vtbl_1417ea638;
                *(long long*)&((Struct_140157900_a0*)m)->unk10 = 0;
                *(long long*)&((Struct_140157900_a0*)m)->unk18 = c;
                *(long long*)&((Struct_140157900_a0*)m)->unk20 = b;
                *(int*)&((Struct_140157900_a0*)m)->unk28 = a;
                *(unsigned*)&((Struct_140157900_a0*)m)->unk2C = 0x3f800000;
                *(short*)&((Struct_140157900_a0*)m)->unk30 = 0;
                e = m;
            }
            ExtraTextDisplayData_SetCustomName_898d0(e, n);
            ADD(e);
        } else {
            *(long long*)&((Struct_140157900_x*)x)->unk18 = N(0x18, long long);
            *(long long*)&((Struct_140157900_x*)x)->unk20 = N(0x20, long long);
            *(int*)&((Struct_140157900_x*)x)->unk28 = (int)N(0x28, long long);
            ExtraTextDisplayData_SetCustomName_898d0(x, n);
        }
        break;
    }
    case 0x9a: ExtraDataList_SetAlphaCutoff(list, (char)N(0x10, long long), N(0x11, char)); break;
    case 0x9b: {  // ExtraEnchantment
        unsigned char enchantFlags = N(0x1a, unsigned char);
        s64 charge = N(0x18, long long);
        short s = charge;
        long long v = N(0x10, long long);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        if (v == 0) {
            BaseExtraList_RemoveExtraByType(list, 0x9b);
        } else {
            char* x = (char*)FIND(0x9b);
            if (x == 0) {
                char* m = (char*)MMAlloc(0x20);
                char* e = 0;
                if (m != 0) {
                    *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                    FLD<char*>(m, 0) = vtbl_1417e9fd8;
                    *(long long*)&((Struct_140157900_a0*)m)->unk10 = v;
                    *(short*)&((Struct_140157900_a0*)m)->unk18 = s;
                    *(unsigned char*)&((Struct_140157900_a0*)m)->unk1A = enchantFlags;
                    e = m;
                }
                ADD(e);
            } else {
                *(long long*)&((Struct_140157900_x*)x)->unk10 = v;
                *(short*)&((Struct_140157900_x*)x)->unk18 = s;
                *(unsigned char*)&((Struct_140157900_x*)x)->unk1A = enchantFlags;
            }
        }
        break;
    }
    case 0x9d:
    case 0xa4: {  // ExtraForcedTarget / ExtraForcedLandingMarker
        int v = (int)N(0x10, long long);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        if (v == BSUntypedPointerHandle_16_10_hNull) {
            BaseExtraList_RemoveExtraByType(list, type);
        } else {
            char* x = (char*)FIND(type);
            if (x == 0) {
                char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                if (m == 0) {
                    ADD(0);
                } else {
                    *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                    FLD<char*>(m, 0) = type == 0x9d ? vtbl_1417ea6b8 : vtbl_1417ea6d8;
                    *(int*)&((Struct_140157900_a0*)m)->unk10 = v;
                    ADD(m);
                }
            } else {
                *(int*)&((Struct_140157900_x*)x)->unk10 = v;
            }
        }
        break;
    }
    case 0x9f: {  // ExtraUniqueID
        long long v = N(0x10, long long);
        short s = N(0x14, short);
        AutoMemContext tag(MC_GAME_EXTRADATA);
        WLock lk((char*)&list->_lock);
        if (s == 0 && (int)v == 0) {
            BaseExtraList_RemoveExtraByType(list, 0x9f);
        } else {
            char* x = (char*)FIND(0x9f);
            if (x == 0) {
                char* m = (char*)MMAlloc(0x18);
                x = 0;
                if (m != 0) {
                    *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                    FLD<char*>(m, 0) = vtbl_1417ea6f8;
                    *(int*)&((Struct_140157900_a0*)m)->unk10 = 0;
                    *(short*)&((Struct_140157900_a0*)m)->unk14 = 0;
                    x = m;
                }
                ADD(x);
            }
            *(short*)&((Struct_140157900_x*)x)->unk14 = s;
            *(int*)&((Struct_140157900_x*)x)->unk10 = v;
        }
        break;
    }
    case 0xa3: BaseExtraList_SetExtraType0xA3(list, N(0x10, void*)); break;
    case 0xa6: ExtraDataList_SetWaterEnvMap(list, N(0x18, void*)); break;
    case 0xa8: ExtraDataList_SetTeleportNameMessage(list, N(0x10, void*)); break;
    case 0xaa: {  // ExtraWaterData
        char* wd = N(0x18, char*);
        char* x;
        {
            AutoMemContext tag(MC_GAME_EXTRADATA);
            WLock lk((char*)&list->_lock);
            x = (char*)FIND(0xaa);
            if (wd == 0) {
                if (x != 0) {
                    if (*(long long*)&((Struct_140157900_x*)x)->unk18 != 0) hkReferencedObject_RemoveReference((void*)*(long long*)&((Struct_140157900_x*)x)->unk18);
                    *(long long*)&((Struct_140157900_x*)x)->unk18 = 0;
                }
            } else {
                if (x == 0) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x28);
                    x = 0;
                    if (m != 0) {
                        *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea798;
                        *(long long*)&((Struct_140157900_a0*)m)->unk10 = 0;
                        *(long long*)&((Struct_140157900_a0*)m)->unk18 = 0;
                        *(long long*)&((Struct_140157900_a0*)m)->unk20 = 0;
                        x = m;
                    }
                    ADD(x);
                }
                hkReferencedObject_AddReference(wd);
                if (*(long long*)&((Struct_140157900_x*)x)->unk18 != 0) hkReferencedObject_RemoveReference((void*)*(long long*)&((Struct_140157900_x*)x)->unk18);
                *(char**)&((Struct_140157900_x*)x)->unk18 = wd;
            }
        }
        x = (char*)FIND(0xaa);
        if (x == 0) {
            char* src = N(0x20, char*);
            if (src == 0 || *(int*)&((Struct_140157900_unk28*)src)->unk10 == 0)
                break;
            char* m = (char*)MemoryManager_Allocate_0b9f0(0x28);
            x = 0;
            if (m != 0) {
                *(long long*)&((Struct_140157900_a0*)m)->next = 0;
                FLD<char*>(m, 0) = vtbl_1417ea798;
                *(long long*)&((Struct_140157900_a0*)m)->unk10 = 0;
                *(long long*)&((Struct_140157900_a0*)m)->unk18 = 0;
                *(long long*)&((Struct_140157900_a0*)m)->unk20 = 0;
                x = m;
            }
            ADD(x);
            if (x == 0)
                break;
        }
        {
            char* old = *(char**)&((Struct_140157900_x*)x)->unk20;
            if (old != 0) {
                BSCurrent_ActionArray_dtor(old);
                operator_delete_sized(old, 0x18);
            }
            char* repl = 0;
            char* src = N(0x20, char*);
            if (src != 0 && *(int*)&((Struct_140157900_unk28*)src)->count != 0) {
                void* m = MemoryManager_Allocate_0b9f0(0x18);
                if (m != 0)
                    repl = (char*)BSCurrent_ActionArray_ctor_cc2f0(m, FLD<void*>(src, 0), *(unsigned*)&((Struct_140157900_unk28*)src)->count, 0x400);
            }
            *(char**)&((Struct_140157900_x*)x)->unk20 = repl;
        }
        break;
    }
    case 0xac: {
        unsigned id = (unsigned)N(0x10, long long);
        ExtraDataList_SetAttachRef(list, &id);
        break;
    }
    default:
        break;
    }
}
