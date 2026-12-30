// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "ref_release.h"
#include "engine_slots.h"
#include "polymorphic_object.h"
#include "types/BGSSaveLoadGame.h"
#include "types/TESWorldSpace.h"
#include "types/bhkWorld.h"
#include "types/TES.h"
#include "types/BSHandleRefObject.h"
#include "types/BSGeometry.h"
#include "types/LOADED_CELL_DATA.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include "types/TESObjectLAND.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/BSPortalGraph.h"
#include "types/NiObject.h"
#include "types/NiNode.h"
#include "types/BGSAcousticSpaceListener.h"
#include "types/NiRefObject.h"
#include "types/CellMopp.h"
#include "types/NiAVObject.h"
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <string.h>

namespace {
// Struct_p_p_18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_p_18 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1402d8900_map: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1402d8900_map {
    unsigned char _pad_0[0x10];
    void* buckets;                        // 10  src: GUESS (medium)
    unsigned int count;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d8900_map) == 0x20, "Struct_1402d8900_map layout");
}

namespace {
// Struct_1402b9a00_ForgetForms_worldSpace: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402b9a00_ForgetForms_worldSpace {
    unsigned char _pad_0[0x250];
    unsigned char unk250[0x8];  // 250
};
static_assert(sizeof(Struct_1402b9a00_ForgetForms_worldSpace) == 0x258, "Struct_1402b9a00_ForgetForms_worldSpace layout");
}

namespace {
// Struct_1402c36c0_cand: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1402c36c0_cand {
    unsigned char _pad_0[0x54];
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c36c0_cand) == 0x60, "Struct_1402c36c0_cand layout");
}

namespace {
// Struct_1402c72b0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c72b0_handle {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402c72b0_handle) == 0x10, "Struct_1402c72b0_handle layout");
}
struct BGSSaveLoadGame;
struct ProcessLists;
struct TES;
struct TESDataHandler;

// Opaque_1402b9a00_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b9a00_arg;

namespace {
// Struct_1402c36c0_primaryRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c36c0_primaryRef {
    unsigned char _pad_0[0x48];
    float angleX;                        // 48  src: GUESS (medium)
    float angleY;                        // 4C  src: GUESS (medium)
    float angleZ;                        // 50  src: GUESS (medium)
    float posX;                        // 54  src: GUESS (medium)
    float posY;                        // 58  src: GUESS (medium)
    float posZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c36c0_primaryRef) == 0x60, "Struct_1402c36c0_primaryRef layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// TESObjectCELL::UpdateHandleListRef
namespace {
struct TagScope_1402b9a00 {
    unsigned* slot;
    unsigned saved;
    __forceinline TagScope_1402b9a00(unsigned tag) : slot(&core1_tlsAllocTag), saved(core1_tlsAllocTag) { *slot = tag; }
    __forceinline ~TagScope_1402b9a00() { *slot = saved; }
};
// NiPointer<TESObjectREFR>: BSHandleRefObject sub-object at +0x20, count at +0x28 (low 10 bits)
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            refs::Release((BSHandleRefObject*)rc);
        }
    }
};
}
extern "C" void BSRecursiveLock_Lock(void*, int);  // 1401b4d80
extern "C" float TESWorldSpace_GetDefaultWaterHeight(void*);  // 14030de80
extern "C" float DAT_1417f4248;
extern "C" float DAT_14182481c;
// 2147483648.0f
namespace {
struct RefArg {
    char* p;
    __forceinline RefArg(char* r) : p(r) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_p_p_18*)p)->unk28[0]);
    }
    RefArg(const RefArg&);  // never emitted (temporary built in place)
    __forceinline ~RefArg() {
        if (p) HRefDec(p);
    }
};

struct Visitor {
    char** primary;
    char* self;
    char** fallback;
    char** secondary;
    char* blocked;
    float* pos;
    char** alt1;
    char** alt2;
};

struct Ent {
    char* ref;
    Ent* next;
};
}
extern "C" int sub_1402d28e0(Visitor*, RefArg);
extern "C" void TESObjectREFR_CullChildMarkers(void* obj, unsigned char v);  // 1402f54f0
namespace {
typedef void (*ReleaseFn)(char*);
}
extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
extern char* DAT_1421a05a0;
extern char* DAT_14219e5e8;
extern TES* DAT_1432303b8;
extern char** DAT_1421a0598;
extern char* DAT_1421a05a8;
extern TESDataHandler* DAT_14219ded8;
extern ProcessLists* DAT_14219e570;
extern BGSSaveLoadGame* DAT_143223e18;
extern char* DAT_1421a05d0;
extern char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
void BSTEventSource_CellAttachDetachEvent_Notify(void*, void*);
void ModelLoader_CancelReferencesForCell(void*, void*);
void BSRecursiveLock_Lock(void*, int);
void ExtraDataList_GetAddGrassTask(void*, void*);
void TES_MoveToEndOfExteriorBuffer(void*, void*);
char* ExtraDataList_GetbhkWorld(void*);
char* ExtraDataList_GetCellHfCollision(void*);
void TESObjectCELL_ClearAcousticSpaceHandles(void*, bool);
void CellMopp_Remove(void*);
void bhkWorld_RemoveObjects(void*, bool, int);
void TESObjectCELL_SetWaterObjectsDisabled(void*, bool);
void TESObjectCELL_UnloadCellMopp(void*);
void BSTArrayBase_ctor(void*);
void BSTArrayBase_InitialReserve(void*, void*, int, int);
void BSScrapArrayAllocator_Deallocate(void*);
void BSTArrayBase_dtor_e0ca0(void*);
void* TESObjectREFR_GetHandle_f60c0(void*, void*);
void TESObjectCELL_DetachRefHelper(void*, void*, bool*, void*, void*);
void NavMeshObstacleManager_RemoveObstacleForReference(void*, void*);
void NavMeshObstacleManager_OnDoorRemove(void*, void*);
void* TESWorldSpace_GetTerrainManager(void*);
void BGSTerrainManager_RegisterCellGridEntries(void*, void*);
bool TESDataHandler_GetClearingData(void*);
void ProcessLists_ChangeProcessLevel_7a9e0(void*, void*, bool, bool);
bool TESDataHandler_IsFormIDCreated(void*, unsigned);
void BGSSaveLoadGame_RemoveChanges(void*, void*);
void BGSLargeRefData_HandleCellAttachDetach(void*, void*, int);
char* TESWorldSpace_GetPortalGraph(void*);
bool TESForm_IsCreated(void*);
extern "C" long long Calendar_GetHoursPassed(char* self);  // 140646040
void ExtraDataList_SetDetachTime(void*, int);
void BGSTerrainManager_SetNeedsImmediateUpdate(void*, int*, int*);
}
namespace {
struct TagScope_1402c73b0 {
    unsigned old;
    __forceinline TagScope_1402c73b0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope_1402c73b0() { core1_tlsAllocTag = old; }
};
struct SpinLock {
    unsigned owner;
    long count;
};
static __forceinline void SpinUnlock(SpinLock* l) {
    _mm_lfence();
    if (l->owner == GetCurrentThreadId()) {
        if (l->count == 1) {
            l->owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&l->count, 0, 1);
        } else {
            _InterlockedDecrement(&l->count);
        }
    }
}

}
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR*);  // 1402ebce0
extern "C" char* GetQueuedAttachMap();  // 1402dcbf0
extern "C" void BSTHashMap_Remove_dcfd0(void*, void*);  // 1402dcfd0
extern "C" void QueuedAttachRecord_assign(void*, void*);  // 1402dc530
extern "C" void QueuedAttachRecord_dtor(void*);  // 1402dc4a0
extern "C" void dtor_141749200();
extern "C" int DAT_1431df230;
extern "C" void* DAT_1431df228;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int*);
extern "C" void __cdecl _Init_thread_footer(int*);
extern "C" int __cdecl atexit(void(__cdecl*)());
extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void*, long, long, const char*);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void*, long, long*);
namespace {
static __forceinline void Inc(char* p) { _InterlockedIncrement((volatile long*)&((NiNode*)p)->_refCount); }
}
namespace {
static __forceinline void Dec(char* p) {
    refs::Release((NiRefObject*)p);
}
}
namespace {
struct SemGuard {
    void* s;
    __forceinline SemGuard(void* h) : s(h) { WaitForSingleObject(h, 0xffffffff); }
    __forceinline ~SemGuard() { ReleaseSemaphore(TESObjectCELL_QueueAttachChild_static_ptr, 1, 0); }
};
}
namespace {
struct Req {
    char* rec;
    char* target;
    char* prev;
    bool flag;
};
}
namespace {
struct ReqLocal : Req {
    __forceinline ReqLocal(char* r, char* t) {
        target = 0;
        prev = 0;
        flag = true;
        if (t) {
            Inc(t);
            target = t;
        }
        Inc(r);
        rec = r;
        char* p = (char*)((NiNode*)r)->parent;
        if (p) {
            Inc(p);
            prev = p;
        }
    }
    __forceinline ~ReqLocal() {
        if (prev) Dec(prev);
        if (target) Dec(target);
        Dec(rec);
    }
};
}
namespace {
struct ReqCopy : Req {
    __forceinline ReqCopy(const Req& o) {
        rec = o.rec;
        Inc(rec);
        rec = o.rec;
        target = o.target;
        if (target) Inc(target);
        target = o.target;
        prev = o.prev;
        if (prev) Inc(prev);
        prev = o.prev;
        flag = o.flag;
    }
    __forceinline ~ReqCopy() { QueuedAttachRecord_dtor(this); }
};
}
namespace {
// the construct-node vfunc (+0x18, sub_1402dd2a0) takes the request BY VALUE: the callee destroys it
// (sub_1402dc4a0(a4)), so the caller's copy has no destructor. As a ReqCopy it was released twice -- every queued
// attach dropped one reference on the 3D, target and previous parent (exteriors: freed 3D read as zeroed memory in
// sub_1402d64b0, garbage owner in sub_1402d8740).
struct ReqArg : Req {
    __forceinline ReqArg(const Req& o) {
        rec = o.rec;
        Inc(rec);
        target = o.target;
        if (target) Inc(target);
        prev = o.prev;
        if (prev) Inc(prev);
        flag = o.flag;
    }
};
}
namespace {
struct Node {
    Node* next;
    char* key;
    char value[0x20];
};
}
namespace {
// Struct_1402d00d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d00d0_self {
    unsigned char _pad_0[0x90];
    unsigned char references[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1402d00d0_self) == 0x98, "Struct_1402d00d0_self layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* outHash, unsigned long long key);  // 140ce25f0
extern "C" long long TESObjectCELL_ProcessAddonNodesForRefs(void* set, void* visitor);  // 1402cf840
namespace {
struct RefBase {
    virtual void v00();
    virtual void DeleteThis();          // +0x08
    volatile long refCount;             // +0x08
};
__forceinline void ReleaseRef(char* p) {
    if (p) {
        RefBase* r = (RefBase*)(p + 0x20);
        if (((_InterlockedExchangeAdd(&r->refCount, -1) - 1) & 0x3ff) == 0) r->DeleteThis();
    }
}

struct LockGuard {
    volatile long* lock;
    LockGuard(volatile long* l) : lock(l) { ((void (*)(void* lock, unsigned int pauseAttempts))BSRecursiveLock_Lock)((void*)l, 0); }
    ~LockGuard() {
        if (lock) {
            _mm_lfence();
            if ((unsigned long)lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement(&lock[1]);
                }
            }
        }
    }
};

struct ArrBase {
    unsigned int size;
    ArrBase() { ((char* (*)(void* arrBase))BSTArrayBase_ctor)(this); }
    ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct ScrapArray {
    void* allocator;                    // +0x00
    char** data;                        // +0x08
    unsigned capacity;                  // +0x10
    unsigned pad14;  // (the size landed here: retail passes array+0x18 to sub_140ce0970/09f0/0ca0)
    ArrBase base;  // +0x18 (size)
    ScrapArray() : allocator(0), data(0), capacity(0) {}
    ~ScrapArray() {
        if (data) {
            unsigned n = base.size;
            char** p = data;
            for (unsigned i = 0; i < n; ++i, ++p) ReleaseRef(*p);
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};
static_assert(sizeof(ScrapArray) == 0x20, "BSScrapArray");
struct AllocFunctor {
    void* vtbl;
    ScrapArray* arr;
    AllocFunctor(ScrapArray* a) : vtbl(((char*)vtbl_1417efb40)), arr(a) {}
    ~AllocFunctor() { vtbl = ((char*)vtbl_1417e1408); }
};
struct Captures {
    bool* flag;
    int* result;
    void* a2;
    ScrapArray* list;
};
struct VisitorRef {
    Captures* c;
};
struct SetEntry {
    char* value;
    SetEntry* next;
};
struct Owner {
    char pad0[0x94];
    unsigned capacity;                  // +0x94
    unsigned freeCount;                 // +0x98
    char pad9c[4];
    SetEntry* sentinel;  // +0xa0
    char pada8[8];
    SetEntry* entries;  // +0xb0
    char padb8[0x68];
    volatile long lock[2];  // +0x120
};
}

// sub_1402b9a00  name: TESObjectCELL_UpdateHandleListRefs  // src: GUESS (confidence: low) (called per loaded cell by GridCellArray sub_140227750 with a float: resolves every handle in the list at (+0x130)+0x40 and calls sub_1402b9e10((TESObjectCELL*)this, f, ref); dead handles are removed)
// For the handle array {data +0x40, size +0x50} of the object at this+0x130: look each handle up; a live
// reference is passed (as an owned smart pointer the callee releases) to sub_1402b9e10 together with the float,
// a dead one is erased from the array in place. Runs under alloc tag 0x6a.
void TESObjectCELL::sub_1402b9a00(float f /* src: GUESS (medium) */) {
    SKD_FN(1402b9a00);
    if (this->loadedData == nullptr)
        return;
    TagScope_1402b9a00 tag(0x6a);  // src: GUESS (low) (alloc tag scope for the handle lookups)
    unsigned count = *(unsigned*)((char*)(*(BGSLightingTemplate**)&this->loadedData) + 0x50);  // src: GUESS (high) (size field at +0x50)
    unsigned i = 0;  // src: GUESS (high) (loop index over the handle array)
    while (i < count) {
        unsigned* handles = *(unsigned**)((char*)(*(BGSLightingTemplate**)&this->loadedData) + 0x40);  // src: GUESS (high) (data field at +0x40)
        RefPtr ref;  // src: GUESS (medium) (owned NiPointer to the looked-up reference)
        BSPointerHandleManagerInterface_GetSmartPointer(&handles[i], &ref.p);
        if (ref.p) {
            Opaque_1402b9a00_arg* arg = (Opaque_1402b9a00_arg*)ref.p;  // src: GUESS (medium) (owned reference handed to the callee)
            _InterlockedIncrement((volatile long*)(ref.p + 0x28));
            arg = (Opaque_1402b9a00_arg*)ref.p;
            this->UpdateHandleListRef(f, (void**)&arg);  // takes ownership of `arg`
            ++i;
        } else {
            LOADED_CELL_DATA* list = this->loadedData;  // src: GUESS (medium) (handle array holder)
            unsigned* size = &list->animatedRefs.size;  // src: GUESS (high) (element count of the array)
            unsigned total = *size;  // src: GUESS (high) (element count before removal)
            unsigned tail = total - i - 1;  // src: GUESS (medium) (elements after the dead slot)
            unsigned n = 1;  // src: GUESS (medium) (number of elements moved on erase)
            if (tail < n)
                n = tail;
            BSTArrayBase_MoveItems(size, (char*)list->animatedRefs.data, i, total - n, n, 4);
            --*size;
            --count;
        }
    }
}

// sub_1402c36c0  name: TESObjectCELL::DetermineCOCPlacement  // src: LE_MAP (?DetermineCOCPlacement@TESObjectCELL@@QAEXAAVNiPoint3@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c36c0 -- pick a placement point (pos -> outPos, rot -> outRot) for something in a cell/region
// (`self`): under the region's spin lock (+0x120, BSSpinLock lock sub_1401b4d80 / inline unlock) every
// reference of the ref hash set (+0xb0 entries, +0x94 capacity; 16-byte entries {ref, next}) is fed as
// a NiPointer (by value) to the visitor sub_1402d28e0 until it stops returning 1.  The visitor fills
// candidate refs: primary (a8) / secondary (a0) give position (+0x54..) and rotation (+0x48..); the
// fallbacks (98, or - unless the visitor set `blocked` - 90 / 88) give position only.
// Unless self+0x40 bit 0 is set, the point is then dropped onto the cell's ground (sub_1402bcbf0 ->
// sub_1402b04b0(cell, pos, &h)), clamped to the region floor (+0x78 when below 2^31 and flag bit 1,
// else water height via sub_14030de80(+0x128)) and raised to it when above pos.z.
void TESObjectCELL::DetermineCOCPlacement(float* pos, float* rot) {
    SKD_FN(1402c36c0);
    BSRecursiveLock_Lock(&this->spinLock, 0);
    Struct_1402c36c0_primaryRef* primaryRef;  // src: GUESS (medium)
    Struct_1402c36c0_primaryRef* secondaryRef;  // src: GUESS (medium)
    char* fallback98;  // src: GUESS (medium)
    char* fallback90;  // src: GUESS (medium)
    char* fallback88;  // src: GUESS (medium)
    char blocked;
    Visitor v;
    v.primary = (char**)&primaryRef;
    fallback98 = 0;
    v.fallback = &fallback98;
    v.secondary = (char**)&secondaryRef;
    v.blocked = &blocked;
    v.alt1 = &fallback90;
    v.alt2 = &fallback88;
    secondaryRef = 0;
    primaryRef = 0;
    fallback90 = 0;
    fallback88 = 0;
    blocked = 0;
    v.self = (char*)this;
    v.pos = pos;
    Ent* it = 0;
    Ent* end;
    Ent* ents = ((Ent*)this->references.entries);
    if (ents) {
        Ent* e = ents + (u32)this->references.capacity;
        it = ents;
        bool found = false;
        do {
            if (it >= e) break;
            if (it->next)
                found = true;
            else
                ++it;
        } while (!found);
    }
    end = ents ? ents + (u32)this->references.capacity : 0;
    Ent* lim = ents ? ents + (u32)this->references.capacity : 0;
    int r = 1;
    while (it != end && r == 1) {
        r = sub_1402d28e0(&v, RefArg(it->ref));
        bool found = false;
        do {
            ++it;
            if (it >= lim) break;
            if (it->next) found = true;
        } while (!found);
    }
    {
        long* l = (long*)&this->spinLock;
        _mm_lfence();
        if ((unsigned long)l[0] == GetCurrentThreadId()) {
            if (l[1] == 1) {
                l[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&l[1], 0, 1);
            } else {
                _InterlockedDecrement(&l[1]);
            }
        }
    }
    if (primaryRef) {
        pos[0] = primaryRef->posX;
        pos[1] = primaryRef->posY;
        pos[2] = primaryRef->posZ;
        rot[0] = primaryRef->angleX;
        rot[1] = primaryRef->angleY;
        rot[2] = primaryRef->angleZ;
    } else if (secondaryRef) {
        pos[0] = secondaryRef->posX;
        pos[1] = secondaryRef->posY;
        pos[2] = secondaryRef->posZ;
        rot[0] = secondaryRef->angleX;
        rot[1] = secondaryRef->angleY;
        rot[2] = secondaryRef->angleZ;
    } else {
        Struct_1402c36c0_cand* cand = (Struct_1402c36c0_cand*)fallback98;  // src: GUESS (low)
        if ((char*)cand || (!blocked && ((cand = (Struct_1402c36c0_cand*)fallback90) != 0 || (cand = (Struct_1402c36c0_cand*)fallback88) != 0))) {
            pos[0] = cand->posX;
            pos[1] = cand->posY;
            pos[2] = cand->posZ;
        }
    }
    if (!(*(u8*)&this->cellFlags & 1)) {
        TESObjectLAND* cell = this->GetLand();
        if (cell) {
            float groundZ = 0.0f;  // src: GUESS (medium)
            cell->GetLandHeight(pos, &groundZ);
            u16 f = this->cellFlags;
            float regionFloor = kFloat_NegMax;  // src: GUESS (medium)
            if ((((u8)f >> 1) & 1) && !(f & 1)) {
                float z = this->waterHeight;
                if (z >= kFloat_2p147484e9) {
                    if (this->worldSpace) regionFloor = TESWorldSpace_GetDefaultWaterHeight(this->worldSpace);
                } else {
                    regionFloor = z;
                }
            }
            float hz = groundZ;
            if (!(hz >= regionFloor)) hz = regionFloor;
            if (hz > pos[2]) pos[2] = hz;
        }
    }
}

// sub_1402c72b0  name: TESObjectCELL::CullNonMarkerNodeMarkers  // src: FO4_PDB (?CullNonMarkerNodeMarkers@TESObjectCELL@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 3.5)
// Retail 0x1402c72b0 (238 B).
void TESObjectCELL::CullNonMarkerNodeMarkers(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1402c72b0);
    char** cur = nullptr;  // src: GUESS (medium) (iterator over reference entries)
    char** last = nullptr;  // src: GUESS (medium) (end of entry array)
    char** scanEnd = nullptr;  // src: GUESS (medium) (end bound for skipping empty links)
    char** entries = (char**)this->references.entries;  // src: GUESS (medium) (reference hash entry array)
    if (entries) {
        scanEnd = entries + (unsigned long long)(*(clib::BSTScatterTable*)&this->navMeshes).good * 2;
        cur = entries;
        while (cur < scanEnd) {
            if (cur[1]) break;
            cur += 2;
        }
        last = entries + (unsigned long long)(*(clib::BSTScatterTable*)&this->navMeshes).good * 2;
    }
    if (cur == last) return;
    do {
        TESObjectREFR* ref = (TESObjectREFR*)cur[0];
        if (ref) _InterlockedIncrement((volatile long*)&ref->_refCount);
        if (ref) TESObjectREFR_CullChildMarkers(ref, flag);
        if (ref) {
            BSHandleRefObject* handle = &static_cast<BSHandleRefObject&>(*ref);  // src: GUESS (medium) (ref count handle embedded in the reference)
            long oldRefCount = _InterlockedExchangeAdd((volatile long*)&*(int*)&handle->_refCount, -1);  // src: GUESS (medium) (value before decrement)
            if (((oldRefCount - 1) & 0x3ff) == 0) handle->DeleteThis();
        }
        do {
            cur += 2;
        } while (cur < scanEnd && !cur[1]);
    } while (cur != last);
}

namespace cell_detach {

struct CellEvent {  // CellAttachDetachEvent; src: LE_MAP (the name)
    enum { kDetaching = 2,
           kDetached = 3 };
    TESObjectCELL* cell;
    int type;
};

__forceinline void Tell(TESObjectCELL* cell, int type) {
    if (!g_pTES)
        return;
    CellEvent event = {cell, type};
    BSTEventSource_CellAttachDetachEvent_Notify(g_pTES + 8, &event);
}

__forceinline bool IsInterior(const TESObjectCELL* cell) {
    const int kIsInterior = 1;
    return (cell->cellFlags & kIsInterior) != 0;
}

struct Locked {
    SpinLock* lock;
    __forceinline explicit Locked(void* itsLock) : lock((SpinLock*)itsLock) { BSRecursiveLock_Lock(lock, 0); }
    __forceinline ~Locked() {
        if (lock)
            SpinUnlock(lock);
    }
};

// The grass that is about to be planted here is not wanted; waits for what is being planted at the moment.
__forceinline void CancelGrass(TESObjectCELL* cell) {
    struct Task : PolymorphicObject {  // AddCellGrassTask
        volatile long refCount;
        unsigned char unk0C[0x3C];
        bool isCancelled;
    };
    {
        const Locked lock(&cell->grassTaskLock);
        Task* task = nullptr;
        ExtraDataList_GetAddGrassTask(&cell->extraList, &task);
        if (task) {
            task->isCancelled = true;
            if (_InterlockedExchangeAdd(&task->refCount, -1) == 1)
                task->DeletingDtor(1);
        }
    }
    const unsigned int kManyTries = 10000;
    for (unsigned int numTries = 0; *(volatile int*)&cell->grassCreateLock.lockCount != 0;) {
        const bool isPatient = numTries >= kManyTries;
        if (!isPatient)
            ++numTries;
        Sleep(isPatient ? 1 : 0);
        _mm_mfence();
    }
}

struct LoadedData {  // LOADED_CELL_DATA; src: COMMONLIB (the names)
    BSPortalGraph* portalGraph;
    NiNode* cell3D;
    NiNode* lightMarkerNode;
    NiNode* soundMarkerNode;
    NiNode* multiBoundNode;
    NiObject* unk28;
};

// See TESObjectCELL::Load3D: below the cell's node is one for each kind of things.
enum { kMarkers = 1,
       kLand = 2,
       kUnk3 = 3,
       kDynamic = 4 };
__forceinline NiAVObject* KindOf(const TESObjectCELL* cell, unsigned int kind) {
    const LoadedData* const data = (const LoadedData*)cell->loadedData;
    if (!data || !data->cell3D || kind >= data->cell3D->children.size)
        return nullptr;
    return ((NiAVObject**)data->cell3D->children.data)[kind];
}

__forceinline void TakeOutOfWorld(TESObjectCELL* cell) {
    if (IsInterior(cell)) {
        if (bhkWorld* const physics = (bhkWorld*)ExtraDataList_GetbhkWorld(&cell->extraList)) {
            physics->toggleCollision = false;
            if (BGSAcousticSpaceListener* const spaces = physics->acousticSpaceListener) {
                TESObjectCELL_ClearAcousticSpaceHandles(spaces, true);
                spaces->shouldQueueRemovals = false;
            }
        }
    } else {
        if (char* const ground = ExtraDataList_GetCellHfCollision(&cell->extraList))
            CellMopp_Remove(ground);
        bhkWorld* const physics = (bhkWorld*)(IsInterior(cell) ? ExtraDataList_GetbhkWorld(&cell->extraList) : *ExteriorCellSingleton_pInstance);
        if (physics) {
            if (NiAVObject* const land = KindOf(cell, kLand))
                bhkWorld_RemoveObjects(land, true, 0);
            physics->acousticSpaceListener->shouldQueueRemovals = false;
        }
    }
    TESObjectCELL_SetWaterObjectsDisabled(cell, true);
    TESObjectCELL_UnloadCellMopp(cell);
}

struct References {  // BSScrapArray<NiPointer<TESObjectREFR>>
    void* allocator;
    TESObjectREFR** data;
    unsigned int capacity;
    unsigned int unk14;
    unsigned int size;
    unsigned int unk1C;
    __forceinline References() : allocator(nullptr), data(nullptr), capacity(0) {
        BSTArrayBase_ctor(&size);
        struct {
            const void* vtbl;
            void* array;
        } reserving = {vtbl_1417efb40, this};
        BSTArrayBase_InitialReserve(&size, &reserving, 32, sizeof(TESObjectREFR*));
    }
    __forceinline ~References() {
        if (data) {
            for (unsigned int i = 0; i < size; ++i)
                if (data[i])
                    refs::Release(static_cast<BSHandleRefObject*>(data[i]));
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

// The navigation has to be told of some of them, in two ways: collects those.
__forceinline void DetachReferences(TESObjectCELL* cell, References& forNavigation1, References& forNavigation2) {
    struct Entry {  // of the set of the cell's references
        TESObjectREFR* reference;
        Entry* next;  // null: the entry is free
    };
    bool isAnyInDistance = false;  // has another model for the distance
    {
        const Locked lock(&cell->spinLock);
        Entry* const entries = (Entry*)cell->references.entries;
        for (unsigned int i = 0; entries && i < cell->references.capacity; ++i) {
            TESObjectREFR* const reference = entries[i].reference;
            if (!entries[i].next || !reference)
                continue;
            BSHandleRefObject* const counted = static_cast<BSHandleRefObject*>(reference);
            _InterlockedIncrement((volatile long*)&counted->_refCount);
            unsigned int handle;
            TESObjectCELL_DetachRefHelper(cell, TESObjectREFR_GetHandle_f60c0(reference, &handle), &isAnyInDistance, &forNavigation1, &forNavigation2);
            refs::Release(counted);
        }
    }
    for (unsigned int i = 0; i < forNavigation1.size; ++i)
        NavMeshObstacleManager_RemoveObstacleForReference(NavMeshObstacleManager_pInstance, forNavigation1.data[i]);
    for (unsigned int i = 0; i < forNavigation2.size; ++i)
        NavMeshObstacleManager_OnDoorRemove(NavMeshObstacleManager_pInstance, forNavigation2.data[i]);
    if (isAnyInDistance && !IsInterior(cell) && cell->worldSpace)
        BGSTerrainManager_RegisterCellGridEntries(TESWorldSpace_GetTerrainManager(cell->worldSpace), cell);
}

__forceinline void ForgetForms(TESObjectCELL* cell) {
    if (g_pTESDataHandler && !TESDataHandler_GetClearingData(g_pTESDataHandler)) {
        const Locked lock(&cell->spinLock);
        ProcessLists_ChangeProcessLevel_7a9e0(ProcessLists_pInstance, cell, true, true);
    }
    if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, cell->formID))
        BGSSaveLoadGame_RemoveChanges(pSaveLoadGame, cell);
    if (!IsInterior(cell) && cell->worldSpace)
        BGSLargeRefData_HandleCellAttachDetach(((Struct_1402b9a00_ForgetForms_worldSpace*)cell->worldSpace)->unk250, cell, 0);
}

__forceinline void RemoveFromPortals(TESObjectCELL* cell) {
    const unsigned char kFixedDimensions = 1 << 6;  // src: COMMONLIB (TESWorldSpace::Flag)
    const LoadedData* const data = (const LoadedData*)cell->loadedData;
    BSPortalGraph* graph = data ? data->portalGraph : nullptr;
    if (!graph && !IsInterior(cell) && cell->worldSpace)
        graph = (BSPortalGraph*)TESWorldSpace_GetPortalGraph(cell->worldSpace);
    graph->DetachQAlwaysRenderChild(KindOf(cell, 0));
    graph->DetachQAlwaysRenderChild(KindOf(cell, kMarkers));
    graph->DetachQAlwaysRenderChild(KindOf(cell, kDynamic));
    if (!IsInterior(cell) && cell->worldSpace && cell->worldSpace->flags & kFixedDimensions) {
        for (int i = 0; i < 4; ++i) {
            const NiNode* const land = (const NiNode*)KindOf(cell, kLand);
            graph->DetachQAlwaysRenderChild(land ? ((NiAVObject**)land->children.data)[i] : nullptr);
        }
    }
    graph->RemoveUnboundNode((NiNode*)KindOf(cell, kUnk3));
}

__forceinline void ResetShader(TESObjectCELL* cell) {
    const LoadedData* const data = (const LoadedData*)cell->loadedData;
    NiNode* const node = data && data->unk28 ? data->unk28->AsNode() : nullptr;
    NiObject* const first = node && node->children.size ? ((NiObject**)node->children.data)[0] : nullptr;
    const BSGeometry* const geometry = first ? first->AsGeometry() : nullptr;
    if (geometry && geometry->shaderProperty)
        *((bool*)geometry->shaderProperty + 0xB8) = false;
}

// The cell is made as new again when it has been away long enough.
__forceinline void RememberDetachTime(TESObjectCELL* cell) {
    // what the save game has to hold: how many bits the place needs
    enum : unsigned int { kExteriorShort = 1u << 28,
                          kExteriorChar = 1u << 29,
                          kDetachTime = 1u << 30 };
    const unsigned int kLoading = 2;  // one of the flags of BGSSaveLoadGame; src: GUESS (medium)
    const int hours = (int)Calendar_GetHoursPassed(Calendar_pInstance);
    if (!(pSaveLoadGame->globalFlags & kLoading) || !hours)
        ExtraDataList_SetDetachTime(&cell->extraList, hours);
    if (!hours) {
        cell->RemoveChange(kExteriorShort | kExteriorChar | kDetachTime);
        return;
    }
    cell->AddChange(kDetachTime);
    if (IsInterior(cell))
        return;
    const int* const place = *(const int* const*)&cell->cellData;
    const bool isFar = place && (place[0] != (signed char)place[0] || place[1] != (signed char)place[1]);
    cell->AddChange(isFar ? kExteriorShort : kExteriorChar);
}

}  // namespace cell_detach

// sub_1402c73b0  name: TESObjectCELL::Detach  // src: LE_MAP (?Detach@TESObjectCELL@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// The cell is too far away now: takes everything out of the picture, the physics and the paths that stands in it. The forms stay loaded.
// locals: src: GUESS (confidence: high) (named from their use)
void TESObjectCELL::Detach(bool isForGood) {
    SKD_FN(1402c73b0);
    using namespace cell_detach;
    const TagScope_1402c73b0 tag(0x6A);
    enum { kLoaded = 4,
           kDetaching = 5,
           kAttaching = 6,
           kAttached = 7 };  // cellState; src: COMMONLIB (kAttached), the others GUESS (medium)
    const unsigned char lastState = this->cellState;
    if (lastState == kAttaching || lastState == kAttached) {
        Tell(this, CellEvent::kDetaching);
        this->cellState = kDetaching;
        ModelLoader_CancelReferencesForCell(ModelLoader_pInstance, this);
        CancelGrass(this);
        if (IsInterior(this))
            g_tes->AddToInteriorBuffer(this);
        else
            TES_MoveToEndOfExteriorBuffer(g_tes, this);
        if (isForGood) TakeOutOfWorld(this);
        NiNode* const scene = (NiNode*)g_tes->objRoot;
        scene->DetachChild2((NiAVObject*)this->Load3D());
        References forNavigation1, forNavigation2;
        DetachReferences(this, forNavigation1, forNavigation2);
        this->cellState = kLoaded;
        this->cellDetached = true;
        ForgetForms(this);
        RemoveFromPortals(this);
        TESObjectCELL_SetWaterObjectsDisabled(this, true);
        ResetShader(this);
        Tell(this, CellEvent::kDetached);
    }
    if (lastState >= kLoaded && !TESForm_IsCreated(this)) RememberDetachTime(this);
    if (!IsInterior(this) && this->worldSpace) {
        const int* const place = *(const int* const*)&this->cellData;
        int y = place ? place[1] : 0;
        int x = place ? place[0] : 0;
        BGSTerrainManager_SetNeedsImmediateUpdate(TESWorldSpace_GetTerrainManager((char*)this->worldSpace), &x, &y);
    }
}

// sub_1402d8900  name: TESObjectCELL::QueueAttachChild  // src: LE_MAP (?QueueAttachChild@TESObjectCELL@@SAXPAVTESObjectREFR@@PAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 6.6)
// static
void TESObjectCELL::QueueAttachChild(TESObjectREFR* self, NiNode* target) {
    SKD_FN(1402d8900);
    TagScope tag(0x6a);
    if (!self || !TESObjectREFR_Get3D2(self)) return;
    if (TESObjectCELL_QueueAttachChild_guard > _Init_thread_epoch) {
        _Init_thread_header(&TESObjectCELL_QueueAttachChild_guard);
        if (TESObjectCELL_QueueAttachChild_guard == -1) {
            TESObjectCELL_QueueAttachChild_static_ptr = CreateSemaphoreA(0, 1, 2, 0);
            atexit(dtor_141749200);
            _Init_thread_footer(&TESObjectCELL_QueueAttachChild_guard);
        }
    }
    SemGuard sem(TESObjectCELL_QueueAttachChild_static_ptr);
    NiNode* rec = TESObjectREFR_Get3D2(self);
    if (rec->parent == target) {
        BSTHashMap_Remove_dcfd0(GetQueuedAttachMap(), rec);
        return;
    }
    ReqLocal req((char*)rec, (char*)target);
    ReqCopy val(req);
    Struct_1402d8900_map* map = (Struct_1402d8900_map*)GetQueuedAttachMap();
    u32 h = ((u32(*)(char*, char*))(*(const NiTMapBase_vtbl**)map)->KeyToHashIndex)((char*)map, (char*)rec);  // class: RECORDED (receiver seen in the original game)
    for (Node* n = ((Node**)map->buckets)[h]; n; n = n->next) {
        if (((bool (*)(char*, char*, char*))(*(const NiTMapBase_vtbl**)map)->IsKeysEqual)((char*)map, (char*)rec, n->key)) {  // class: RECORDED (receiver seen in the original game)
            QueuedAttachRecord_assign(n->value, &val);
            return;
        }
    }
    Node* n = ((Node * (*)(char*))(*(const NiTMapBase_vtbl**)map)->NewItem)((char*)map);  // class: RECORDED (receiver seen in the original game)
    ReqArg arg(val);
    ((void (*)(char*, Node*, char*, Req*))(*(const NiTMapBase_vtbl**)map)->SetValue)((char*)map, n, (char*)rec, &arg);  // class: RECORDED (receiver seen in the original game)
    n->next = ((Node**)map->buckets)[h];
    ((Node**)map->buckets)[h] = n;
    ++map->count;
}

// sub_1402d00d0  name: TESObjectCELL::PurgeMatchingNiPointers  // src: GUESS (confidence: low) (visitor collects matching NiPointers, then erases them from the set under a spin lock; called from S)
// sub_1402d00d0 -- purge pass over the NiPointer set at +0x90 (BSTSet: capacity +0x94, free count +0x98, chain
// sentinel +0xa0, 0x10-byte entries {value, next} at +0xb0), under the reentrant spin lock at +0x120
// (sub_1401b4d80(lock, 0); the unlock is inlined in the guard dtor). A BSScrapArray of NiPointers is reserved for
// (capacity - free) elements, then sub_1402cf840(set, &visitor) visits the set with a by-reference lambda capturing
// {&flag(false), &result(1), ctx, &list}; the visitor collects the entries to drop into `list`. Each collected
// pointer is then erased from the set: CRC32 hash (sub_140ce25f0) -> bucket, chain walk to the matching value;
// the entry is unlinked (tail case: prev->next = sentinel) or the successor is moved into the bucket slot (inline
// memcpy_s of the 16-byte entry), the old value is released and ++free. Finally the list's NiPointers are
// released (refcount at value+0x28, low 10 bits; DeleteThis = vfunc +8 on the value+0x20 subobject), the scrap
// buffer freed (sub_140ce11f0), and the lock released. Returns `result` (set by the visitor; initially 1).
int TESObjectCELL::PurgeMatchingNiPointers(void* ctx /* src: GUESS (low) */) {
    SKD_FN(1402d00d0);
    Owner* self = (Owner*)this;
    LockGuard guard(self->lock);  // src: GUESS (medium) -- scope lock holder
    int result = 1;  // src: GUESS (high) -- visitor writes it, returned
    bool flag = false;  // src: GUESS (medium) -- captured by visitor
    unsigned reserve = self->capacity - self->freeCount;  // src: GUESS (high) -- passed as count to sub_140ce09f0
    ScrapArray list;  // src: GUESS (medium) -- collected entries to drop
    {
        AllocFunctor f(&list);  // src: GUESS (low) -- scoped allocator functor
        ((char (*)(void* arrBase, void* allocFunctor, unsigned int count, unsigned int elemSize))BSTArrayBase_InitialReserve)(&list.base, &f, reserve, 8);
    }
    Captures caps = {&flag, &result, ctx, &list};  // src: GUESS (low) -- visitor capture block
    VisitorRef ref = {&caps};  // src: GUESS (low) -- by-reference visitor wrapper
    TESObjectCELL_ProcessAddonNodesForRefs(((Struct_1402d00d0_self*)self)->references, &ref);
    for (unsigned i = 0; i < list.base.size; ++i) {  // src: GUESS (high) -- index over list
        char** key = &list.data[i];  // src: GUESS (medium) -- slot holding the NiPointer to erase
        unsigned hash;  // src: GUESS (high) -- CRC32 output
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)*key);
        SetEntry* entries = self->entries;
        if (!entries) continue;
        SetEntry* e = &entries[hash & (self->capacity - 1)];  // src: GUESS (low) -- bucket slot
        if (!e->next) continue;
        SetEntry* prev = 0;  // src: GUESS (medium) -- predecessor during chain walk
        while (e->value != *key) {
            prev = e;
            e = e->next;
            if (e == self->sentinel) goto next_key;
        }
        {
            SetEntry* nx = e->next;  // src: GUESS (medium) -- successor to move into bucket
            if (nx == self->sentinel) {
                if (prev) prev->next = self->sentinel;
                e->next = 0;
                ReleaseRef(e->value);
            } else {
                e->next = 0;
                ReleaseRef(e->value);
                memcpy_s(e, sizeof(SetEntry), nx, sizeof(SetEntry));
                nx->next = 0;
            }
            ++self->freeCount;
        }
    next_key:;
    }
    return result;
}
