// CombatGroup: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatGroup.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatGroup.cpp.
#include "slot_call.h"
#include "types/CombatGroup.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/NiObject.h"
#include "types/Struct_140818d00.h"
#include "types/TESObjectREFR.h"
#include "field_vcall_dyn_cast.h"
#include "global_names.h"  // global names
#include "types/Struct_140818d90.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/Struct_14081f450.h"
#include "types/Struct_140819190_unk20_el.h"
#include "array_element.h"
#include <intrin.h>

namespace {
// Struct_140818d00_unk20_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140818d00_unk20_el {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
};
}

namespace {
// Struct_140818f00_BSTestObjects_pColorA: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140818f00_BSTestObjects_pColorA {
    unsigned char _pad_0[0x4];
    unsigned int green;                 // 04  src: GUESS (medium)
    unsigned int blue;                 // 08  src: GUESS (medium)
};
}
struct Actor;
struct Character;
struct TESObjectREFR;
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned DAT_14219e55c;
extern "C" char DAT_143254a78[];
extern "C" char DAT_1420b9790;
extern "C" unsigned char DAT_1420cf830[];
extern "C" bool CombatGroup_FindRecordByKey(void*, Actor*);  // 1408192f0
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, void*);  // 14018ff80
extern "C" bool Actor_CanAttackActor(void*, Actor*);  // 14068c060
extern "C" bool CombatGroup_IsTarget_18c50(void*, Character*);  // 140818c50
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void*, TESObjectREFR*);  // 14017e4b0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void CombatManager_NotifyCombatGroupAddedMember(void*, void*, Actor*);  // 140852b90
extern "C" void TintScenegraph(NiObject*, void*);  // 140223c20
extern "C" void CombatGroup_AddDetectionListenerForMember(void*, Actor*);  // 140821190
// 140821190
namespace {
__forceinline void RelRef(TESObjectREFR* obj) {
    if (obj) {
        int old = obj->_refCount;
        _InterlockedExchangeAdd((long*)&obj->_refCount, -1);
        if (((unsigned)(old - 1) & 0x3ff) == 0)
            ((NiRefObject*)&static_cast<BSHandleRefObject&>(*obj))->DeleteThis();
    }
}
}
namespace {
// Struct_140819190_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140819190_entry {
    unsigned char _pad_0[0xA0];
    unsigned int memberHandle;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_140819190_entry) == 0xA8, "Struct_140819190_entry layout");
}
extern "C" void CombatManager_NotifyCombatGroupRemovedMember(void*, void*, Actor*);  // 140852bb0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" void UnTintScenegraph(void*);  // 140223c60
namespace {
// Struct_14081ec40_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14081ec40_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081ec40_arr) == 0xC, "Struct_14081ec40_arr layout");
}
struct NiPoint3;
namespace {
// Struct_14081ec40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081ec40_self {
    unsigned char _pad_0[0x160];
    unsigned char lock[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatGroup)
};
static_assert(sizeof(Struct_14081ec40_self) == 0x168, "Struct_14081ec40_self layout");
}
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" float BGSWorldLocation_GetModifiedDistanceSquared(const void*, const void*, const NiPoint3*);  // 1402a0fa0
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" float DAT_1420a3bf8;
extern "C" float DAT_14324430c;
extern "C" float DAT_1417f4248;
// -FLT_MAX
namespace {
struct Entry {
    float x, y, z;
    u32 pad;
    u64 q;
    float start;
    float duration;
};

struct Lock {
    void* l;
    __forceinline Lock(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    __forceinline ~Lock() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};

struct Functor {
    void* vtbl;
    void* alloc;
    __forceinline Functor(void* v, void* a) : vtbl(v), alloc(a) {}
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};

struct ScrapU32 {
    void* allocator;
    u32* data;
    u32 capacity;
    u32 pad14;  // BSScrapArray: the size is at +0x18 (retail passes array+0x18 to 0970/0a20/0ca0)
    u32 size;
    __forceinline ScrapU32() : allocator(0), data(0), capacity(0) { BSTArrayBase_ctor(&size); }
    __forceinline ~ScrapU32() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(&allocator);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void push_back(u32 v) {
        Functor f(vtbl_1417efb40, &allocator);
        u32 i = BSTArrayBase_AddUninitialized(&size, &f, capacity, 4);
        if (i != 0xffffffff) data[i] = v;
    }
};
}
static_assert(sizeof(ScrapU32) == 0x20, "BSScrapArray");
namespace {
// Struct_14081f240_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14081f240_record {
    unsigned char _pad_0[0x4];
    unsigned char secondDoorHandle[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14081f240_record) == 0x8, "Struct_14081f240_record layout");
}
namespace {
// Struct_14081f240_unk138_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081f240_unk138_el {
    unsigned char doorHandles[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_14081f240_unk138_el) == 0xC, "Struct_14081f240_unk138_el layout");
}
namespace {
// Struct_14081f240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatGroup at the same offsets
struct Struct_14081f240_self {
    unsigned char _pad_0[0x138];
    Struct_14081f240_unk138_el* searchTeleportDoors;  // 138
    unsigned char _pad_140[0x8];
    unsigned int doorCount;  // 148  src: GUESS (medium)
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_14081f240_self) == 0x150, "Struct_14081f240_self layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*) throw(...);  // 14017ebe0
namespace {
// Struct_14081bc10_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14081bc10_unk20_el {
    unsigned int memberHandle;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];          // 04
};
static_assert(sizeof(Struct_14081bc10_unk20_el) == 0xC, "Struct_14081bc10_unk20_el layout");
}
// Opaque_14081bc10_rngState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14081bc10_rngState;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
struct IAllocatorFunctor;
struct ScrapArray;
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Actor_IsInActiveCombat(Actor* self);  // 1406c9870
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
// 140ce44e0
namespace {
struct Frame {
    char* head;
    char** data;
    unsigned cap;
    unsigned pad14;  // BSScrapArray: the size is at +0x18 (retail passes array+0x18 to 0970/09f0/0a20)
    unsigned cnt;
    unsigned pad1c;
};
static_assert(sizeof(Frame) == 0x20, "BSScrapArray");
struct Guard {
    ~Guard() { ((void (*)())BSTArrayBase_dtor_e0ca0)(); }
};
// Take an extra reference on the refcounted object at p (refcount at +0x28).
__forceinline void RcInc(char* p) {
    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)p)->_refCount);
}
// Drop a reference; when the low 10 bits reach zero, call the release slot of the embedded vtable.
__forceinline void RcRelease(char* p) {
    if (((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)(p + 0x20))->DeleteThis();
}
}

// sub_140818f00  name: CombatGroup::AddMember  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatGroup::AddMember: adds an actor to the members of a combat group unless it is there or may not join; called by MergeFrom and when an actor starts a fight)
// sub_140818f00 -- register the object param_2 as a new entry in the manager param_1 (guarded by the
// lock at +0x160). First (read lock) scans the existing param_1[6] records (stride 0xa8, ids at +8)
// resolving each (sub_14018ff80) and bails out returning 0 if param_2 conflicts with one
// (sub_14068c060). Returns 0 for a target of the group (sub_140818c50). Otherwise (write lock) computes the
// handle (DAT_14219e55c or sub_14017e4b0), appends a 0xc-byte record to the array at +0x30 via
// sub_140ce0a20 (BSTArrayHeapAllocator functor), stores {handle, -1.0f, -1.0f}, notifies
// (sub_140852b90), optionally tints it from the DAT_1420cf830 palette, and finalizes (sub_140821190).
unsigned long long CombatGroup::AddMember(TESObjectREFR* newObj /* src: GUESS (medium) */) {
    SKD_FN(140818f00);
    if (newObj == 0) return 0;
    if (CombatGroup_FindRecordByKey(((Struct_140818d00*)this), (Actor*)newObj) != 0) return 1;

    unsigned* lock = (unsigned*)((Struct_140818d00*)this) + 0x58;  // src: GUESS (medium) -- lock at +0x160
    BSReadWriteLock_LockForRead(lock);
    unsigned entryCount = ((Struct_140818d00*)this)->targetCount;  // src: GUESS (medium) -- record count
    if (entryCount != 0) {
        long long recordOff = 0;  // src: GUESS (medium) -- byte offset, stride 0xa8
        unsigned index = 0;  // src: GUESS (high)
        do {
            unsigned scanId[2];  // src: GUESS (medium) -- record id key
            scanId[0] = *(unsigned*)(recordOff + (long long)((Struct_140818d00*)this)->targets);
            Actor* scanObj = 0;  // src: GUESS (medium) -- resolved record [retyped scanObj -> Actor: GUESS (confidence: low), read off the code]
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(scanId, &scanObj);
            long long scanRef = (long long)scanObj;  // src: GUESS (medium)
            if (scanObj != 0 && Actor_CanAttackActor(newObj, scanObj) == 0) {
                RelRef((TESObjectREFR*)scanRef);
                BSReadWriteLock_UnlockForRead(lock);
                return 0;
            }
            if (scanRef != 0) RelRef((TESObjectREFR*)scanRef);
            index = index + 1;
            recordOff = recordOff + 0xa8;
        } while (index < entryCount);
    }
    BSReadWriteLock_UnlockForRead(lock);

    if (CombatGroup_IsTarget_18c50(((Struct_140818d00*)this), (Character*)newObj) != 0) return 0;

    BSReadWriteLock_LockForWrite(lock);
    unsigned handle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) -- default handle
    if ((newObj->_refCount & 0x3ff) != 0) {
        unsigned formHandle[2];  // src: GUESS (medium) -- handle computed from object
        BSPointerHandleManager_GetHandle(formHandle, newObj);
        handle = formHandle[0];
    }
    struct {
        void* vt;
        unsigned* arr;
    } functor = {vtbl_1417e16e8, (unsigned int*)&((Struct_140818d00*)this)->members};  // src: GUESS (medium) -- array allocator functor
    unsigned newIndex = BSTArrayBase_AddUninitialized(&((Struct_140818d00*)this)->unk30, &functor, ((unsigned*)((Struct_140818d00*)this))[10], 0xc);  // src: GUESS (medium) -- appended slot
    long long entries = (long long)((Struct_140818d00*)this)->members;  // src: GUESS (medium) -- record array base
    unsigned long long slot = newIndex;  // src: GUESS (medium)
    *(unsigned*)&((Struct_140818d00_unk20_el*)entries)[slot].unk00 = handle;
    *(unsigned*)&((Struct_140818d00_unk20_el*)entries)[slot].unk04 = 0xbf800000;  // -1.0f
    *(unsigned*)&((Struct_140818d00_unk20_el*)entries)[slot].unk08 = 0xbf800000;  // -1.0f

    CombatManager_NotifyCombatGroupAddedMember((*(char**)pCombatManager), ((Struct_140818d00*)this), (Actor*)newObj);
    if (bDebugCombatGroups_Combat != 0) {
        long long node = (long long)newObj->Get3D2();  // src: GUESS (medium)
        if (node != 0) {
            long long paletteOff = (long long)(*(unsigned*)((Struct_140818d00*)this) % 10) * 0x10;  // src: GUESS (medium) -- palette entry
            unsigned tintA = *(unsigned*)(BSTestObjects_pColorA + paletteOff);  // src: GUESS (medium)
            unsigned tintB = ((Struct_140818f00_BSTestObjects_pColorA*)((char*)BSTestObjects_pColorA + paletteOff))->green;  // src: GUESS (medium)
            unsigned tintC = ((Struct_140818f00_BSTestObjects_pColorA*)((char*)BSTestObjects_pColorA + paletteOff))->blue;  // src: GUESS (medium)
            struct {
                unsigned a, b, c;
            } tint = {tintA, tintB, tintC};  // src: GUESS (medium)
            NiObject* node2 = (NiObject*)(long long)newObj->Get3D2();  // src: GUESS (medium) [retyped node2 -> NiObject: GUESS (confidence: low), read off the code]
            TintScenegraph(node2, &tint);
        }
    }
    CombatGroup_AddDetectionListenerForMember(((Struct_140818d00*)this), (Actor*)newObj);
    BSReadWriteLock_UnlockForWrite(lock);
    return 1;
}

// sub_140819190  name: CombatGroup::RemoveMember  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatGroup::RemoveMember: takes an actor out of the members of a combat group (12 bytes each); the end of a combat controller calls it)
// sub_140819190 -- remove a reference from a tracker's handle list.
// The ref's handle (invalid when its handle-refcount bits are clear, else CreateRefHandle sub_14017e4b0)
// is searched in the 12-byte-entry array at +0x20 (count +0x30).  On a hit: notify the global manager
// (sub_140852bb0(DAT_143254a78, self, ref)), RemoveAt(idx) via the BSTArray shift helper sub_140ce0980,
// clear the "current" handle at +0xfc if it matched, invalidate matching handles (+0xa0) in the 0xa8-byte
// records at +8 (count +0x18), and, when DAT_1420b9790 is set and ref->vfunc(0x380)() is non-null,
// sub_140223c60(that).
void CombatGroup::RemoveMember(Actor* ref /* src: GUESS (medium) reference being removed */) {
    SKD_FN(140819190);
    Struct_140818d90* self /* src: GUESS (medium) tracker object */ = (Struct_140818d90*)this;
    u32 refHandle;  // src: GUESS (medium) handle key used for the search
    if (ref && (ref->_refCount & 0x3ff) == 0)
        refHandle = (*(u32*)&BSUntypedPointerHandle_16_10_hNull);  // invalid handle
    else {
        u32 newHandle;  // src: GUESS (low) out-param of sub_14017e4b0
        BSPointerHandleManager_GetHandle(&newHandle, ref);
        refHandle = newHandle;
    }
    u32 count = self->memberCount;  // src: GUESS (medium) handle-list count
    u32 recordIdx = 0;  // src: GUESS (low) scan position in the record array
    for (u32 idx = 0; idx < count; ++idx) {  // src: GUESS (medium) index of the matched entry
        if (*(u32*)((char*)&((Struct_140819190_unk20_el*)(*(char**)&self->members))[(u64)idx] + 0) == refHandle) {
            CombatManager_NotifyCombatGroupRemovedMember((*(void**)&pCombatManager), self, ref);
            u32 size = self->memberCount;  // src: GUESS (medium) list size before removal
            u32 rest = size - idx - 1;  // src: GUESS (medium) entries after the match
            u32 cnt = 1;  // src: GUESS (medium) number of entries removed
            if (rest < cnt) cnt = rest;
            BSTArrayBase_MoveItems(&self->memberCount, ((void*)self->members), idx, size - cnt, cnt, 0xc);
            --self->memberCount;
            _ReadWriteBarrier();
            u32 left = self->memberCount;  // src: GUESS (medium) remaining count
            if (self->refHandle == refHandle) {
                self->refHandle = 0;
                _ReadWriteBarrier();
                left = self->memberCount;
            }
            if (left != 0) {
                for (; recordIdx < self->targetCount; ++recordIdx) {
                    Struct_140819190_entry* entry = &((Struct_140819190_entry*)self->targets)[(u64)recordIdx];  // src: GUESS (medium) 0xa8-byte record
                    if ((u32)entry->memberHandle == refHandle) entry->memberHandle = (*(u32*)&BSUntypedPointerHandle_16_10_hNull);
                }
            }
            if (bDebugCombatGroups_Combat && VF((char*)ref, SlotOf(TESObjectREFR, Get3D2), void*(char*))((char*)ref))
                UnTintScenegraph(VF((char*)ref, SlotOf(TESObjectREFR, Get3D2), void*(char*))((char*)ref));
            return;
        }
    }
}

// sub_14081ec40  name: CombatGroup::AddSearchLocation  // src: FO4_PDB (order: between 14081ea00 and 14081f470; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 918, here 634)
// sub_14081ec40 -- add a timed position record (e.g. a detection/noise event) to a locked 0x20-byte-entry
// array at self+0x120 (data, +0x128 capacity, +0x130 count), guarded by the lock at self+0x160.
// Entry: {float x,y,z; pad; u64 q (+0x10); float start (+0x18); float duration (+0x1c)}.
// Every live entry (duration > 0) within DAT_1420a3bf8 (squared, via the scaled distance helper
// sub_1402a0fa0 with scale {1,1,0.25}) of the new point is collected in a BSScrapArray<u32>; if any such
// neighbour still has at least `dur` remaining (duration - (now - start)), nothing is added.  Otherwise
// the new entry is appended (start = `start`, or the current game time DAT_14324430c when it is
// <= -FLT_MAX) and the collected neighbours are expired (duration = -1).
void CombatGroup::AddSearchLocation(void* pos__p, float dur /* src: GUESS (medium) */, float start /* src: GUESS (medium) */) {
    SKD_FN(14081ec40);
    CombatGroup* self = this;
    Entry* pos /* src: GUESS (medium) */ = (Entry*)pos__p;
    Lock lock((char*)((Struct_14081ec40_self*)self)->lock);  // src: GUESS (medium)  guard for the entry array
    float scale[3];  // src: GUESS (high)  per-axis distance weights {1,1,0.25}
    scale[0] = 1.0f;
    scale[1] = 1.0f;
    scale[2] = 0.25f;
    ScrapU32 hits;  // src: GUESS (medium)  indices of live neighbours
    for (u32 i = 0; i < (u32)self->searchLocations.size; ++i) {  // src: GUESS (medium)
        Entry* other = (Entry*)self->searchLocations.data + i;  // src: GUESS (medium)  nearby live record
        if (0.0f < other->duration) {
            float r = fCombatSearchLocationRadius;  // src: GUESS (medium)  neighbour radius
            if (BGSWorldLocation_GetModifiedDistanceSquared(other, pos, (const NiPoint3*)scale) < r * r) {
                if (other->duration - (AITimer_fTimer - other->start) >= dur) return;
                hits.push_back(i);
            }
        }
    }
    if (!(start > kFloat_NegMax)) start = AITimer_fTimer;
    float ex = pos->x, ey = pos->y, ez = pos->z;  // src: GUESS (medium)  copy of the new point
    u64 eq = pos->q;  // src: GUESS (medium)
    Entry** arr = &*(Entry**)&self->searchLocations;  // src: GUESS (medium)  entry array header
    u32 idx;  // src: GUESS (medium)  index of the appended slot
    {
        Functor f(vtbl_1417e16e8, arr);  // src: GUESS (medium)
        idx = BSTArrayBase_AddUninitialized(arr + 2, &f, ((Struct_14081ec40_arr*)arr)->capacity, 0x20);
    }
    Entry* n = *arr + idx;  // src: GUESS (medium)  new entry
    n->x = ex;
    n->y = ey;
    n->z = ez;
    n->q = eq;
    n->start = start;
    n->duration = dur;
    for (u32 k = 0; k < hits.size; ++k) (*arr)[hits.data[k]].duration = -1.0f;  // src: GUESS (high)  loop index
}

namespace {
// one scoped reference to the object a handle names; the reference is released when the guard ends
struct HandleGuard_14081f240 {
    HRef ref;
    explicit HandleGuard_14081f240(void* handle) { BSPointerHandleManagerInterface_GetSmartPointer(handle, &ref); }
    // the reference is released by the destructor of `ref` when the guard ends
    ~HandleGuard_14081f240() {}
};
}

// sub_14081f240  name: CombatGroup::GetCombatSearchDoor  // src: FO4_PDB (order: between 14081ea00 and 14081f470; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 308, here 328)
// sub_14081f240 -- find the 12-byte handle-pair record (array at +0x138, count +0x148) whose first or
// second ref handle resolves (BSPointerHandle::GetAndInvalidate sub_14017ebe0) to `ref`; returns the record or null.
// Both lookups go into scoped NiPointers released every iteration.
// body: MUDCRAB (unmapped/support/FreeFunction_81f240.cpp)
Struct_14081f450* CombatGroup::GetCombatSearchDoor(TESObjectREFR* ref /* src: GUESS (high) */) {
    SKD_FN(14081f240);
    Struct_14081f240_self* self = (Struct_14081f240_self*)this;
    for (u32 idx = 0; idx < (u32)self->doorCount; ++idx) {  // src: GUESS (medium)
        Struct_14081f240_unk138_el* entries = self->searchTeleportDoors;
        Struct_14081f240_record* record = (Struct_14081f240_record*)entries[idx].doorHandles;  // src: GUESS (medium)
        HandleGuard_14081f240 handleA(record);  // src: GUESS (medium)
        HandleGuard_14081f240 handleB(&record->secondDoorHandle);  // src: GUESS (medium)
        if (handleA.ref.p == ((char*)ref) || handleB.ref.p == (char*)ref) return (Struct_14081f450*)record;
    }
    return nullptr;
}

// sub_14081bc10  name: CombatGroup::FindRandomMember  // src: FO4_PDB (order: between 14081a870 and 14081d000; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 323, here 535)
Actor* CombatGroup::FindRandomMember(TESObjectREFR* skipRef /* src: GUESS (low) */) {
    SKD_FN(14081bc10);
    CombatGroup* owner /* src: GUESS (low) */ = this;
    Guard guard;
    Frame f;
    f.head = 0;
    f.data = 0;
    f.cap = 0;
    f.cnt = 0;
    unsigned entryCount = owner->memberArray.size;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (high)
    char* handleOut;  // src: GUESS (medium)
    char* pinned;  // src: GUESS (medium)
    unsigned handleId;  // src: GUESS (medium)
    unsigned slot;  // src: GUESS (medium)
    void* scanAlloc[2];  // src: GUESS (medium)
    void* pushAlloc[2];  // src: GUESS (medium)
    Actor* result;  // src: GUESS (medium)

    BSTArrayBase_ctor(&f.cnt);
    scanAlloc[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    scanAlloc[1] = &f;
    BSTArrayBase_InitialReserve(&f.cnt, scanAlloc, entryCount, 8);
    scanAlloc[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    for (i = 0; i < owner->memberArray.size; ++i) {
        handleId = ARRAY_ELEMENT(Struct_14081bc10_unk20_el, owner->memberArray.data, i)->memberHandle;
        handleOut = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &handleOut);
        char* ref = handleOut;  // src: GUESS (medium)
        if (ref && ref != ((char*)skipRef) && Actor_IsInActiveCombat((Actor*)ref)) {
            pinned = ref;
            RcInc(ref);
            ref = handleOut;
            pinned = handleOut;
            pushAlloc[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            pushAlloc[1] = &f;
            slot = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&f.cnt, pushAlloc, f.cap, 8);
            pushAlloc[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (slot != 0xFFFFFFFF) {
                char* stored = pinned;  // src: GUESS (medium)
                if (stored) {
                    RcInc(stored);
                    ref = handleOut;
                }
                f.data[slot] = stored;
                if (stored) {
                    RcRelease(stored);
                    ref = handleOut;
                }
            }
            if (pinned) {
                RcRelease(pinned);
                ref = handleOut;
            }
        }
        if (ref)
            RcRelease(ref);
    }
    unsigned matchCount = f.cnt;  // src: GUESS (medium)
    Opaque_14081bc10_rngState* rngState = (Opaque_14081bc10_rngState*)GetSharedRandomGenerator();  // src: GUESS (medium)
    unsigned pickIndex = BSRandom_UnsignedInt(rngState, matchCount);  // src: GUESS (medium)
    if (f.cnt)
        result = (Actor*)((void**)f.data)[pickIndex];
    else
        result = 0;
    if (f.data) {
        BSScrapArrayAllocator_Deallocate(&f);
        f.cnt = 0;
    }
    return result;
}
