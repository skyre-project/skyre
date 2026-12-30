// CombatRayCastPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatRayCastPath.h
#include "types/CombatRayCastPath.h"
#include "types/Struct_140650a90.h"
#include "types/Struct_1408de410.h"
#include "types/BSWin32TaskletManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "polymorphic_object.h"
#include "types/Struct_1411f2e50.h"
#include <string.h>

namespace {
// Struct_1408de410_unk70_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408de410_unk70_el {
    unsigned char unk00[0x30];  // 00
};
}
namespace {
struct Rec {
    char pad[0x30];
};

struct ScrapArray {
    void* vtbl;
    Rec* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;
};
}
extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" char BSTArray_CopyTo_f3240(void* src, void* dst);  // 1404f3240
extern "C" void CombatRayCastPath_BuildPath_deb50(void* self, void* a2);  // 1408deb50
extern "C" char BSTArray_CopyAssign_e2eb0(void* srcArr, void* dstArr);  // 1408e2eb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" unsigned int BSPathManager_GetRayCastPathToNavMesh(void* a1, void* keyPtr, void* a3, void* a4, void* a5, char a6);  // 1411f36e0
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* r) : p(r) {
        if (r)
            _InterlockedIncrement(&r->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

struct LocalScrapArray {
    ScrapArray arr;
    __forceinline LocalScrapArray() {
        arr.vtbl = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor(&arr.size);
    }
    __forceinline ~LocalScrapArray() {
        Rec* p = arr.data;
        if (p) {
            unsigned int n = arr.size;
            if (n) {
                do {
                    BSPathingLocation_dtor_b6ab0(p);
                    ++p;
                    --n;
                } while (n);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct QueuedCmd {
    unsigned int state;
    unsigned int pad04;
    RefObj* ref;
    Rec rec1;
    Rec rec2;
    void* holder[2];
    unsigned int arrSize[4];

    __forceinline QueuedCmd() {
        ref = nullptr;
        BSPathingLocation_ctor_b65c0(&rec1);
        BSPathingLocation_ctor_b65c0(&rec2);
        BSTArrayHeapAllocator_ctor(holder);
        BSTArrayBase_ctor(arrSize);
    }

    __forceinline void assignRef(RefObj* r) {
        RefObj* old = ref;
        if (r)
            _InterlockedIncrement(&r->refCount);
        ref = r;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }

    __forceinline ~QueuedCmd() {
        if (holder[0]) {
            BSTArrayHeapAllocator_Deallocate(holder);
            arrSize[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(arrSize);
        BSTArrayHeapAllocator_dtor(holder);
        BSPathingLocation_dtor_b6ab0(&rec2);
        BSPathingLocation_dtor_b6ab0(&rec1);
        if (ref && _InterlockedExchangeAdd(&ref->refCount, -1) == 1)
            ((PolymorphicObject*)ref)->DeletingDtor(1);
    }
};
}
namespace {
// Struct_1408de880_shared: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408de880_shared {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408de880_shared) == 0xC, "Struct_1408de880_shared layout");
}
// Opaque_1408de880_field: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408de880_field;
struct ScrapArray_1408de880;
struct Rec_1408de880;
struct Pair16 {
    long long lo;
    long long hi;
};
namespace {
struct ScrapGuard {
    char* p;
    ~ScrapGuard() { ((void (*)())BSTArrayBase_dtor_e0ca0)(); }
};
}
struct BSPathingSearchRayCast;
namespace {
// Struct_1408deb50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408deb50_a2 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x60];
    void* unk70;  // 70
    unsigned char _pad_78[0x8];
    int unk80;  // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1408deb50_a2) == 0x88, "Struct_1408deb50_a2 layout");
}
extern "C" BSPathingSearchRayCast* BSPathingSearchRayCast_ctor(void* a);  // 14123fd30
extern "C" unsigned int BSPathingSearchRayCast_BuildPath(void* a, void* b, void* c);  // 14123fe30
extern "C" char BSTArray_CopyTo_f3370(void* a, void* b);  // 1404f3370
extern "C" long long BSPathingSearchRayCast_dtor(void* a);  // 14123fdd0
extern "C" void PathingRequestClosestGoal_dtor(void* a);  // 1404f3660
struct Opaque_1408e3330_self;
// 140ce0ca0
namespace {
struct Sub30 {
    char d[0x30];
    __forceinline Sub30() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~Sub30() { ((void (*)())BSTArrayBase_dtor_e0ca0)(); }
};

struct ArrBase {
    char d[0x10];
    __forceinline ArrBase() { ((char* (*)(char* a))BSTArrayHeapAllocator_ctor)(d); }
    __forceinline ~ArrBase() { ((void (*)())BSTArrayBase_dtor_e0ca0)(); }
};

struct Arr18 : ArrBase {
    char d2[0x8];
    __forceinline Arr18() : ArrBase() { ((char* (*)(char* a))BSTArrayBase_ctor)(d2); }
    __forceinline ~Arr18() { ((void (*)())BSTArrayBase_dtor_e0ca0)(); }
};

struct Obj8e3330 {
    void* p0;
    Sub30 s1;
    Sub30 s2;
    uint32_t f68;
    uint32_t pad6c;
    Arr18 arr;

    __forceinline Obj8e3330() : p0(0), s1(), s2(), f68(1), arr() {}
};
}

// sub_1408de640  name: CombatRayCastPath::BuildPath  // src: FO4_PDB (?BuildPath@CombatRayCastPath@@QEAA_NAEBV?$BSScrapArray@UBSNavmeshEdgeLocation@@@@AEBVBSPathingLocation@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 20.6, 2.1 above the next one)
// sub_1408de640: executes or queues a decal/geometry task depending on whether the caller is on the main thread
bool CombatRayCastPath::BuildPath(char* payload /* src: GUESS (low) */, void* rec__p) {
    SKD_FN(1408de640);
    Struct_1408de410* self /* src: GUESS (high) */ = (Struct_1408de410*)this;
    const Rec* rec /* src: GUESS (medium) */ = (const Rec*)rec__p;
    // flag bit 2 set before the task is either run now or queued
    self->flags |= 2u;
    BSPathingLocation_assign(&self->endLocation[0], rec);
    BSWin32TaskletManager* mgr = BSTaskletManager_QInstance();  // src: GUESS (medium)
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high)
    if (mgr->IsTaskletThread(tid)) {
        // main thread: run the task inline
        LocalScrapArray localArr;
        {
            SmartPtr sp(((RefObj*)self->unk00));
            long long* unk = (long long*)BSPathManager_GetSingleton();  // src: GUESS (low)
            self->result = BSPathManager_GetRayCastPathToNavMesh(
                unk,
                &sp.p,
                payload,
                &self->endLocation[0],
                &localArr.arr,
                0);
        }
        BSTArray_CopyTo_f3240(&localArr.arr, &self->resultPath);
    } else {
        // other thread: queue a command for later execution
        QueuedCmd cmd;
        BSPathingLocation_assign(&cmd.rec2, rec);
        cmd.state = 1;
        cmd.assignRef((RefObj*)self->unk00);
        BSTArray_CopyAssign_e2eb0(payload, cmd.holder);
        CombatRayCastPath_BuildPath_deb50(self, &cmd);
    }
    return self->result != 0;
}

// sub_1408de880  name: CombatRayCastPath::GetResult  // src: FO4_PDB (?GetResult@CombatRayCastPath@@QEAA_NAEAVBSPathingLocation@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 3.8)
// locals: src: GUESS (confidence: medium) (named from their use)
// Lazy-init: builds two scrap arrays, binds via sub_1411f36e0, tail-calls sub_1411b6ae0 when state==1; returns state==1.
bool CombatRayCastPath::GetResult(void* out__p) {
    SKD_FN(1408de880);
    Struct_1408de410* self = (Struct_1408de410*)this;
    Rec_1408de880* out /* src: GUESS (medium) */ = (Rec_1408de880*)out__p;
    if (self->result == 0) {
        ScrapGuard g = {nullptr};
        // two BSScrapArrays, each ONE object {Pair16 head; int cap @+0x10; size block @+0x18}: primaryHead/primaryCap/primarySize at retail
        // rsp0-0x40 (size -0x28) and secondaryHead/secondaryCap/secondarySize at rsp0-0x60 (size -0x48); the callees read/grow cap and size
        struct {
            Pair16 h;
            int cap;
            int pad;
            int sz[4];
        } sa18;
        struct {
            Pair16 h;
            int cap;
            int pad;
            unsigned sz[2];
        } sa15;
        Pair16& primaryHead = sa18.h;
        int& primaryCap = sa18.cap;
        int(&primarySize)[4] = sa18.sz;
        primaryHead.lo = 0;
        primaryHead.hi = 0;
        primaryCap = 0;
        BSTArrayBase_ctor(primarySize);
        Pair16& secondaryHead = sa15.h;
        int& secondaryCap = sa15.cap;
        unsigned int& secondarySize = sa15.sz[0];
        secondaryHead.lo = 0;
        secondaryHead.hi = 0;
        secondaryCap = 0;
        BSTArrayBase_ctor(&secondarySize);
        unsigned int flags = self->flags;  // src: GUESS (medium) bit 1 selects layout
        int sizeOff = 8;  // src: GUESS (medium) offset of the sub-object, 0x38 when flag bit 1 set
        if (flags & 2) sizeOff = 0x38;
        Opaque_1408de880_field* field = (Opaque_1408de880_field*)(((char*)self) + sizeOff);  // src: GUESS (medium) sub-object pointer passed to sub_1411f36e0
        Struct_1408de880_shared* shared = (Struct_1408de880_shared*)*(void**)self;  // src: GUESS (medium) refcounted object held at +0
        if (shared) {
            _InterlockedIncrement((volatile long*)&shared->refCount);
            flags = self->flags;
        }
        bool noFlag2 = (flags & 2) == 0;  // src: GUESS (medium) passed as final flag to sub_1411f36e0
        Struct_1411f2e50* mgr = (Struct_1411f2e50*)BSPathManager_GetSingleton();  // src: GUESS (low) manager singleton
        // sub_1411f36e0 is FindEntryByKeyAndDispatch
        self->result = BSPathManager_GetRayCastPathToNavMesh(mgr, &shared, &sa18, field, &sa15, noFlag2);
        void* sharedCopy = shared;  // src: GUESS (medium) release target
        if (shared && _InterlockedExchangeAdd((volatile long*)&shared->refCount, -1) == 1) {
            ((PolymorphicObject*)sharedCopy)->DeletingDtor(1);
        }
        // sub_1404f3240 is CopyRecordArray
        BSTArray_CopyTo_f3240(&sa15, &self->resultPath);
        if (self->result == 1) {
            char* items = (char*)self->resultPath;  // src: GUESS (medium) array of 0x30-byte records
            unsigned int count = self->unk80;  // src: GUESS (medium) record count
            BSPathingLocation_assign(out, (char*)&((Struct_1408de410_unk70_el*)items)[(unsigned long long)(count - 1)]);
        }
        char* cur = (char*)secondaryHead.hi;  // src: GUESS (medium) cursor over 0x30-byte records
        if (cur) {
            if (secondarySize) {
                unsigned int remaining = secondarySize;  // src: GUESS (high) loop counter
                do {
                    BSPathingLocation_dtor_b6ab0(cur);
                    cur += 0x30;
                    --remaining;
                } while (remaining);
            }
            // sub_140ce11f0 is BSScrapArray::Clear
            BSScrapArrayAllocator_Deallocate(&sa15);
            secondarySize = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
        if (primaryHead.hi) {
            BSScrapArrayAllocator_Deallocate(&sa18);
            primarySize[0] = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
    return self->result == 1;
}

// sub_1408deb50  name: CombatRayCastPath::BuildPath  // src: LE_MAP (?BuildPath@CombatRayCastPath@@IAEXAAUBSRayCastPathRequest@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408deb50: init two locals, loop sub_14123fe30 until nonzero, store result at this+0x68, then finalize and return sub_1404f3660(pathList).
void CombatRayCastPath::BuildPath_1408deb50(void* a2__p) {
    SKD_FN(1408deb50);
    Struct_1408de410* object /* src: GUESS (low) */ = (Struct_1408de410*)this;
    Struct_1408deb50_a2* rayRequest = (Struct_1408deb50_a2*)a2__p;
    // ONE 0x28 object (retail rsp0-0x108): v6 (+0x0), array pathList (+0x8) and its size block v8 (+0x18); sub_14123fe30
    // writes it through r8 (they were separate locals)
    struct {
        char v6[8];
        char v7[16];
        char v8[16];
    } out;
    char(&resultStorage)[8] = out.v6;
    char(&pathList)[16] = out.v7;
    char(&resultArray)[16] = out.v8;
    char buffer[216];
    try {
        BSTArrayHeapAllocator_ctor(pathList);
        BSTArrayBase_ctor(resultArray);
        BSPathingSearchRayCast_ctor(buffer);
        object->result = 0;
        int unk68;
        do {
            unk68 = BSPathingSearchRayCast_BuildPath(buffer, rayRequest, &out);
            object->result = unk68;
        } while (!unk68);
        if (unk68 == 1)
            BSTArray_CopyTo_f3370(pathList, &object->resultPath);
        BSPathingSearchRayCast_dtor(buffer);
        PathingRequestClosestGoal_dtor(out.v7);
    } catch (...) {
        throw;
    }
}

// sub_1408e3330  name: CombatRayCastPath::CombatRayCastPath  // src: LE_MAP (??0CombatRayCastPath@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 6.0 above the next one)
// Constructs a pathing record and its member sub-objects.
void* CombatRayCastPath::Construct_1408e3330() {
    SKD_FN(1408e3330);
    Opaque_1408e3330_self* self = (Opaque_1408e3330_self*)this;
    __assume(self != 0);
    return new (self) Obj8e3330();
}
