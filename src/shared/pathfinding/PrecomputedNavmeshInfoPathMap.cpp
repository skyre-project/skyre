// PrecomputedNavmeshInfoPathMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PrecomputedNavmeshInfoPathMap.h
#include "types/PrecomputedNavmeshInfoPathMap.h"
#include "types/BSPathingLocation.h"
#include "types/TES.h"
#include "types/TESDataHandler.h"
#include "types/TESForm.h"
#include "types/NavMeshInfoMap.h"
#include <stdint.h>
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
extern "C" void sub_1411f0590(void* self);
struct Pathing;
namespace {
// Struct_1404c83b0_tlsObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c83b0_tlsObj {
    unsigned char _pad_0[0x750];
    void* roadMarker;  // 750  src: GUESS (medium)
    unsigned char _pad_758[0x54E];
    char hasRoadMarker;  // CA6  src: GUESS (low)
    unsigned char _pad_CA7[0x1];
};
static_assert(sizeof(Struct_1404c83b0_tlsObj) == 0xCA8, "Struct_1404c83b0_tlsObj layout");
}
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    void** data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;
};
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" Pathing* DAT_1431df208;
struct TES;
struct TESObjectREFR;
extern "C" TES* DAT_1432303b8;
extern "C" TESForm* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" void EmptyFunction_c3370();  // 1404c3370
extern "C" long long NavMeshInfoMap_ClearAllPrecomputedPathFlags(char* self);  // 1404c6a80
extern "C" __int64 sub_1404c8780(char* owner, unsigned char index, unsigned long long* out);
extern "C" unsigned int TESObjectCELL_CollectReferencesOfBase(TESObjectCELL* a1, void* a2);  // 1404c8960
extern "C" void* Pathing_MakePathingLocation(Pathing* self, BSPathingLocation* result, TESObjectREFR* owner);  // 1404d7280
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSPathingLocation_dtor_b6ab0(void* a);  // 1411b6ab0
extern "C" unsigned long long BSPathingLocation_GetBestNavMeshInfo(char* a);  // 1411b6dc0
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfoOnly(void* a);  // 1411b7b20
extern "C" void BSPrecomputedNavmeshInfoPathMap_PrecomputePaths(void* self, ScrapArray* a2);  // 1411f06c0
// 1411f06c0
namespace {
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(ScrapArray* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
    __forceinline void reserve(unsigned int n) {
        FunctorGuard fg(&arr);
        BSTArrayBase_InitialReserve(&arr.size, (void***)&fg.f, n, 8);
    }
    __forceinline void push_back(void* val) {
        FunctorGuard fg(&arr);
        unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &fg.f, arr.cap, 8);
        if (idx != 0xFFFFFFFFu) {
            arr.data[idx] = val;
        }
    }
};

struct HandleGuard {
    char buf[48];
    __forceinline HandleGuard(char* item) {
        Pathing_MakePathingLocation(Pathing_pInstance, (BSPathingLocation*)buf, (TESObjectREFR*)item);
    }
    __forceinline ~HandleGuard() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

struct CallbackCtx {
    ScrapArray* arr;
    void* val;
};

struct DispatchArg {
    void* pCtx;
    void* unk8;
    int flag;
    int pad;
};
}
extern "C" void BSPrecomputedNavmeshInfoPathMap_ClearPrecomputedPaths(void* p);  // 1411f0a70
extern "C" void sub_1411f05f0(void* p);
namespace {
// Struct_1411f0590_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f0590_t {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x14];  // 10  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x8];  // +24
    int unk2C;                          // 2C
    void* unk30;                        // 30
    unsigned char _pad_38[0x8];
    long long unk40;  // 40
};
static_assert(sizeof(Struct_1411f0590_t) == 0x48, "Struct_1411f0590_t layout");
}
extern "C" long long DAT_1433508f8;
extern "C" char DAT_1420d3ff0[];
extern "C" char* BSTArrayHeapAllocator_ctor(void*) throw(...);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

// sub_1404c8360  name: PrecomputedNavmeshInfoPathMap::PrecomputedNavmeshInfoPathMap  // src: FO4_PDB (??0PrecomputedNavmeshInfoPathMap@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 8.8 above the next one)
// sub_1404c8360 -- calls sub_1411f0590(self) and returns self.
PrecomputedNavmeshInfoPathMap* PrecomputedNavmeshInfoPathMap::Construct_1404c8360() {
    SKD_FN(1404c8360);
    PrecomputedNavmeshInfoPathMap* self = (PrecomputedNavmeshInfoPathMap*)this;
    sub_1411f0590(self);
    return self;
}

// sub_1404c83b0  name: PrecomputedNavmeshInfoPathMap::PrecomputePathsFromRoadMarkers  // src: FO4_PDB (?PrecomputePathsFromRoadMarkers@PrecomputedNavmeshInfoPathMap@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 10.7)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1404c83b0: gathers active quest/alias handles via scrap arrays and forwards unique entries to sub_1411f06c0
void PrecomputedNavmeshInfoPathMap::PrecomputePathsFromRoadMarkers() {
    SKD_FN(1404c83b0);
    PrecomputedNavmeshInfoPathMap* precomputeMap /* src: GUESS (low) (forwarded as first arg to sub_1411f06c0) */ = this;
    NavMeshInfoMap* mgr = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium) (return type of sub_1401a9290)
    NavMeshInfoMap_ClearAllPrecomputedPathFlags((char*)mgr);

    ScrapArrayGuard arr1;  // src: GUESS (medium) (first collected handle list)
    arr1.reserve(0x20);

    CallbackCtx ctx;  // src: GUESS (medium) (callback context passed by address)
    ctx.arr = &arr1.arr;
    BGSDefaultObjectManager_func();
    Struct_1404c83b0_tlsObj* tlsObj = (Struct_1404c83b0_tlsObj*)BGSDefaultObjectManager_func();  // src: GUESS (medium) (thread-local object, reads field at 0xCA6)
    if (tlsObj->hasRoadMarker) {
        ctx.val = tlsObj->roadMarker;
    } else {
        ctx.val = nullptr;
    }

    void* pCtx = &ctx;  // src: GUESS (medium) (pointer to callback context, reused as out-slot)
    TESDataHandler* g = g_pTESDataHandler;  // src: GUESS (medium) (global table, count at 0xD1A, entries at 0xD10)
    unsigned int status = 1;  // src: GUESS (medium) (iteration status, 1 = keep going)
    unsigned int count = g->interiorCells.freeIdx;  // src: GUESS (medium) (number of entries in table)
    unsigned int idx = 0;  // src: GUESS (high) (loop index)
    if (count) {
        uintptr_t offset = 0;  // src: GUESS (high) (byte offset into pointer array)
        while (status == 1) {
            TESObjectCELL* elem = (TESObjectCELL*)(*(void**)(offset + (uintptr_t)g->interiorCells.data));  // src: GUESS (medium) (table entry)
            if (elem) {
                status = TESObjectCELL_CollectReferencesOfBase(elem, pCtx);
            }
            ++idx;
            offset += 8;
            if (idx >= count) {
                if (status != 1)
                    break;
                g = g_pTESDataHandler;
                goto do_dispatch;
            }
        }
    } else {
    do_dispatch:
        DispatchArg darg;  // src: GUESS (medium) (argument block for dispatch call)
        darg.pCtx = &pCtx;
        darg.unk8 = nullptr;
        darg.flag = 1;
        sub_1404c8780((char*)g, 0x47, (unsigned long long*)&darg);
    }

    unsigned int n = arr1.arr.size;  // src: GUESS (high) (size of first list)
    ScrapArrayGuard arr2;  // src: GUESS (medium) (deduplicated output list)
    arr2.reserve(n);

    for (unsigned int i = 0; i < arr1.arr.size; ++i) {  // src: GUESS (high) (loop index)
        HandleGuard hg((char*)arr1.arr.data[i]);  // src: GUESS (medium) (handle buffer for current entry)
        if (BSPathingLocation_ResolveNavMeshInfoOnly(hg.buf)) {
            int* obj = (int*)BSPathingLocation_GetBestNavMeshInfo(hg.buf);  // src: GUESS (medium) (resolved object, id is its first dword)
            if (obj) {
                unsigned int found = 0xFFFFFFFFu;  // src: GUESS (medium) (index of duplicate in output list)
                unsigned int j = 0;  // src: GUESS (high) (scan index)
                unsigned int sz = arr2.arr.size;  // src: GUESS (high) (current output size)
                if (sz) {
                    void** p = arr2.arr.data;  // src: GUESS (high) (scan cursor over output list)
                    do {
                        if (found != 0xFFFFFFFFu)
                            goto next_item;
                        if (*p == obj)
                            found = j;
                        ++j;
                        ++p;
                    } while (j < sz);
                    if (found != 0xFFFFFFFFu)
                        goto next_item;
                }

                arr2.push_back(obj);

                pCtx = nullptr;
                unsigned int id = *obj;  // src: GUESS (medium) (form id of object)
                NavMeshInfoMap* mgr2 = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium) (manager lookup, same as mgr)
                mgr2->Find(id, (unsigned long long*)&pCtx);
                char* rec = (char*)pCtx;  // src: GUESS (medium) (record returned through out-slot)
                unsigned char flags = rec[0x42];  // src: GUESS (medium) (record flag byte)
                if ((flags & 0x40) == 0) {
                    rec[0x42] = flags | 0x40;
                    ((void (*)(void*, bool))EmptyFunction_c3370)(rec, true);
                }
            }
        }
    next_item:;
    }

    BSPrecomputedNavmeshInfoPathMap_PrecomputePaths(precomputeMap, &arr2.arr);
}

// sub_1404c8380  name: PrecomputedNavmeshInfoPathMap::~PrecomputedNavmeshInfoPathMap  // src: FO4_PDB (??1PrecomputedNavmeshInfoPathMap@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 7.3 above the next one)
// sub_1404c8380: call sub_1411f0a70(a1), then tail-jump to sub_1411f05f0(a1).
void PrecomputedNavmeshInfoPathMap::Destruct_1404c8380() {
    SKD_FN(1404c8380);
    NavMeshInfoMap* self /* src: GUESS (medium) (file lives in NavMeshInfoMap dir) */ = (NavMeshInfoMap*)this;
    try {
        BSPrecomputedNavmeshInfoPathMap_ClearPrecomputedPaths(self);
    } catch (...) {
        throw;
    }
    sub_1411f05f0(self);
}

namespace {
// the constructor's parts: a singleton base that records the instance, the array's two halves, the table fields
struct PathMapSingleton1411f0590 {
    PathMapSingleton1411f0590() { BSPrecomputedNavmeshInfoPathMap_pInstance = (long long)this; }
    __declspec(noinline) ~PathMapSingleton1411f0590() { BSPrecomputedNavmeshInfoPathMap_pInstance = 0; }
};
struct PathMapBuffer1411f0590 {
    char bytes[0x10];
    PathMapBuffer1411f0590() { BSTArrayHeapAllocator_ctor(this); }
    ~PathMapBuffer1411f0590() { BSTArrayHeapAllocator_dtor(this); }
};
struct PathMapSize1411f0590 {
    char bytes[0x8];
    PathMapSize1411f0590() { BSTArrayBase_ctor((char*)this); }
    ~PathMapSize1411f0590() { BSTArrayBase_dtor_e0ca0(this); }
};
struct PathMapArray1411f0590 {
    PathMapBuffer1411f0590 buffer;    // 00
    PathMapSize1411f0590 size;        // 10
};
struct PathMapTable1411f0590 {
    char unk00[0x0C];
    unsigned int unk0C, unk10, unk14;
    void* sentinel;
    unsigned long long unk20;
    void* entries;
    PathMapTable1411f0590() : unk0C(0), unk10(0), unk14(0), sentinel(g_SingletonManager_ctor_data), entries(0) {}
};
struct PathMapBody1411f0590 : PathMapSingleton1411f0590 {
    PathMapArray1411f0590 array;      // 00
    PathMapTable1411f0590 table;      // 18
};
}

// sub_1411f0590  name: PrecomputedNavmeshInfoPathMap::SingletonManager  // src: GUESS (confidence: low) (stores `this` in a global slot, runs two member ctors, zeroes trailing fields)
// sub_1411f0590 -- singleton-style constructor: registers `this` in DAT_1433508f8, runs two member ctors
// (+0 and +0x10) and zeroes/initialises the remaining fields.
// body: MUDCRAB (unmapped/support/Owner11f0590.cpp)
long long PrecomputedNavmeshInfoPathMap::SingletonManager() {
    SKD_FN(1411f0590);
    ((PathMapBody1411f0590*)this)->PathMapBody1411f0590::PathMapBody1411f0590();
    return (long long)this;
}
