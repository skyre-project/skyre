// Pathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Pathing.h
#include "module_tls.h"
#include "types/BSHandleRefObject.h"
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSPathingCell.h"
#include "types/Pathing.h"
#include "types/TES.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/PathingCell.h"
#include "types/FindTriangleForLocationFilterCheckDeltaZ.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "types/BSPathingCellManager.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <string.h>
#include <math.h>
#include "types/NavMeshInfoMap.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member

namespace {
// Struct_1404dbad0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404dbad0_self_2 {
    unsigned char _pad_0[0x5C];
    unsigned int bucketCount;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x18];
    void* buckets;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404dbad0_self_2) == 0x80, "Struct_1404dbad0_self_2 layout");
}

namespace {
// Struct_1404d7130_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d7130_p {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1404d7130_p) == 0x18, "Struct_1404d7130_p layout");
}

namespace {
// Struct_1404da7d0_location: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404da7d0_location {
    unsigned char _pad_0[0x4];
    float positionY;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* navMesh;  // 10  src: GUESS (low) (field of BSPathingLocation)
};
static_assert(sizeof(Struct_1404da7d0_location) == 0x18, "Struct_1404da7d0_location layout");
}

namespace {
// Struct_1404da980_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404da980_entry {
    void* refHandle;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404da980_entry) == 0x8, "Struct_1404da980_entry layout");
}
// Opaque_1411bae60_ctxRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bae60_ctxRef;

// Opaque_1404d6f20_cell: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d6f20_cell;
// Opaque_1404d6f20_navmeshes: an object the code only passes on, never accesses (what sub_1402bcd60 returns for a cell); src: SHAPE (opaque placeholder, class not known)
struct Opaque_1404d6f20_navmeshes;

// Opaque_1404d6fd0_cellNavMeshes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d6fd0_cellNavMeshes;

// Opaque_1404d6fd0_navMeshes: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d6fd0_navMeshes;

namespace {
// Struct_1404dbad0_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dbad0_cell {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1404dbad0_cell) == 0x18, "Struct_1404dbad0_cell layout");
}

namespace {
// Struct_1404dad80_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404dad80_record {
    unsigned char _pad_0[0x10];
    int worldSpaceID;                          // 10  src: GUESS (medium)
    int cellKey;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404dad80_record) == 0x18, "Struct_1404dad80_record layout");
}

namespace {
// Struct_1404dbad0_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404dbad0_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (medium)
    unsigned int cellKeyHigh;                 // 14  src: GUESS (low)
    unsigned char _pad_18[0x28];
    char cellFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0xE7];
    Struct_1404dbad0_cell* worldSpace;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1404dbad0_ref) == 0x130, "Struct_1404dbad0_ref layout");
}

namespace {
// Struct_1404dbad0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404dbad0_self {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x4];           // 58  src: SHAPE (embedded object: address only)
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
    void* unk68;  // 68
    unsigned char _pad_70[0x8];
    void* unk78;                        // 78
    void* unk80;                        // 80
    unsigned char _pad_88[0x8];
    unsigned int unk90;  // 90
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_1404dbad0_self) == 0x98, "Struct_1404dbad0_self layout");
}
extern "C" TES* DAT_1432303b8;
extern "C" unsigned int GetSetting_uExterior_Cell_Buffer_General();  // 1401a7f90
extern "C" unsigned long long TESObjectCELL_GetNavMeshArray(char* a);  // 1402bcd60
extern "C" void NavMeshArray_ForEachNonDeleted_FetchNavmeshPtr_BSTArray(void* a, void* b);  // 1404dded0
extern "C" void Pathing_AppendNavmeshHandles(unsigned long long a, long long* b);  // 1404ddd90
extern "C" void NavMeshArray_ForEachNonDeleted_ddc50(void* a, void* b);  // 1404ddc50
extern "C" void NavMeshArray_ForEachNonDeleted(void* a, long long* b);  // 1404ddb10
extern "C" void sub_1404de010(void* a, void* b);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned DAT_143230770;
extern "C" char* DAT_1431df300;
namespace {
struct Ref {
    char* p;
    ~Ref() {
        if (p) {
            char* releaseObj = p + 0x20;  // src: GUESS (medium) refcounted object at +0x20, released via vtbl+8
            long prevCount = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);  // src: GUESS (high) atomic refcount decrement at +0x28
            if (((prevCount - 1) & 0x3FF) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)releaseObj)->DeleteThis)(releaseObj);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
#include "types/_nested.h"
#include "global_names.h"  // global names
struct Struct_1411b6f20;
extern "C" char* PathingCell_GetInteriorCell(char* s);  // 1404e02b0
extern "C" TESForm* PathingCell_GetWorldSpace(PathingCell* self);  // 1404e0270
extern "C" long long NavMeshInfoMap_FindNavMeshInfoForCell(NavMeshInfoMap* a, TESObjectCELL* b);  // 1404c6ac0
extern "C" void BSPathingLocation_ctor_b6810(void*, void*, void*);  // 1411b6810
extern "C" char BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b75a0(void*, FindTriangleForLocationFilterCheckDeltaZ*);  // 1411b75a0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(Struct_1411b6f20* self, void* ctx, unsigned short* outId);
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
namespace {
struct Key {
    float v[3];
    char rest[0x24];  // 0x30 navmesh location: ctor sub_1411b6810 writes to +0x2c (retail room 0x38)
    __forceinline Key(void* a3, void* a2) { BSPathingLocation_ctor_b6810(this, a3, a2); }
    __forceinline ~Key() { BSPathingLocation_dtor_b6ab0(this); }
};
}
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" bool CollectConnectedNavmeshesInBox(char* startNode, void* a2, void* a3, void* a4);  // 1404dd310
extern "C" float DAT_1417f4248;
extern "C" float DAT_1417ed6a8;
extern "C" bool ForEachConnectedNavmeshWithinRadiusRecursive(char* a1, void* a2, void* a3, void* a4);  // 1404dd710
extern "C" char* BSPathingLocation_GetCell(char* a);  // 1411b7070
extern "C" int PathingCell_GetClassType();  // 1404dffe0
extern "C" void TESWorldSpace_GetWaterHeight(TESForm* a, void* b, float* c);  // 14030ded0
extern "C" void TESObjectCELL_GetWaterHeight(TESObjectCELL* a, void* b, float* c);  // 1402bee50
extern "C" unsigned TESWorldSpace_GetKeyForWorldCoord(float* pos);  // 14030e860
extern "C" bool Pathing_GetPathingCell_db240(long long self, int* arCellInfo, long long* aspRetCell);  // 1404db240
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned int TESObjectCELL_GetDataXandY(char* a, char* b, char* c);  // 1402bc660
extern "C" char* PathingCell_ctor(char* self, const unsigned* key);  // 1404dff90
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Insert_de2e0(void* table, const void* key, void* val, void* out);  // 1404de2e0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {

struct RefObj {
    void (**vftable)(RefObj*, int);
    volatile long refCount;
    int pad;
    unsigned int k0;
    unsigned int k1;

    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*) noexcept {}

    __forceinline RefObj(const unsigned int* key) {
        PathingCell_ctor(reinterpret_cast<char*>(this), key);
    }
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr() : p(nullptr) {}

    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct SpinLockGuard {
    volatile long* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(((void**)(&lock)), l);
    }

    __forceinline ~SpinLockGuard() {
        volatile long* l = lock;
        if (l) {
            _mm_lfence();
            if (*reinterpret_cast<volatile DWORD*>(l) == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l[1], 0, 1);
                } else {
                    _InterlockedDecrement(&l[1]);
                }
            }
        }
    }
};

struct ArrayElem {
    uint64_t unk0;
    RefObj* obj;
};

struct TableEntry {
    uint64_t key;
    RefObj* val;
    TableEntry* next;
};

struct EventArg {
    Struct_1404dbad0_ref* ref;
    unsigned int code;
};

}
extern "C" char DAT_1418dcdd0[];
extern "C" char DAT_1418dce20[];
extern "C" char DAT_1418dce80[];
extern "C" char DAT_1418dbc10[];
extern "C" char DAT_1418dcd70[];
extern "C" void* DAT_1431eccb8;
extern "C" Pathing* DAT_1431df208;
extern "C" char* BSPathing_dtor_b90c0(char* a) throw(...);  // 1411b90c0
extern "C" void BSPathingRequest_KillSDM();  // 1411cba80
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void BSTArray_dtor_de820(clib::BSTArray<void>* arr) throw(...);  // 1404de820
extern "C" void Pathing_ClearEntries(void* self) throw(...);  // 1404de970
extern "C" void MovementManager_dtor(void* self) throw(...);  // 1411fd7a0
extern "C" bool BSNavmesh_ComputeTriangleZForLocation(long long self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50
extern "C" unsigned int DAT_14369a278;
namespace {
struct TlsTag {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TlsTag(char* blk /* src: GUESS (medium) */) : slot((int*)&((ModuleTls*)blk)->memContext), old(((ModuleTls*)blk)->memContext) { *slot = 0x4b; }
    ~TlsTag() { *slot = old; }
};
}
extern "C" float NiPoint3_Normalize_c2d40(float* v);  // 1406c2d40
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" unsigned* BSPathingLocation_ctor_b6950(unsigned* self, unsigned* point, long long param_3, long long param_4);  // 1411b6950
extern "C" unsigned int BSPathing_CheckLineOfSight_bae60(Pathing* self, float* key, void* context, void* outItem, Opaque_1411bae60_ctxRef* a5);
extern "C" __m128 sincosf_a8050(float x, float unused1, float xmm2_in);  // 1415a8050
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_1404d6dc0  name: Pathing::GetAllLoadedNavmeshes  // src: LE_MAP (?GetAllLoadedNavmeshes@Pathing@@UAE_NAAV?$BSTArray@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@@Z, pair by vtable; the FO4 pair, by tufill_fix, has the same name; CommonLib: Pathing::GetAllLoadedNavmeshes5)
char Pathing::GetAllLoadedNavmeshes5(long long dispatchHandle /* src: GUESS (medium) */) {
    SKD_FN(1404d6dc0);
    s64 dispatchAddr = dispatchHandle;  // src: GUESS (medium)  copy whose address is passed on; keeps dispatchHandle intact
    if (g_tes->interiorCell) {
        // An interior cell has a single handler; exteriors iterate the loaded-cell buffer.
        unsigned long long handler = TESObjectCELL_GetNavMeshArray((char*)g_tes->interiorCell);  // src: GUESS (medium)
        if (handler) {
            NavMeshArray_ForEachNonDeleted_FetchNavmeshPtr_BSTArray((void*)handler, &dispatchAddr);
            return 1;
        }
    } else {
        unsigned int handlerCount = GetSetting_uExterior_Cell_Buffer_General();  // src: GUESS (medium)
        if (handlerCount) {
            u64 offset = 0;  // src: GUESS (medium)  byte offset into exteriorBuffer
            unsigned int remaining = handlerCount;  // src: GUESS (medium)
            do {
                TESObjectCELL* cell = *(TESObjectCELL**)((char*)g_tes->exteriorBuffer + offset);  // src: GUESS (medium)
                if (cell) {
                    unsigned long long subHandler = TESObjectCELL_GetNavMeshArray((char*)cell);  // src: GUESS (medium)
                    if (subHandler)
                        NavMeshArray_ForEachNonDeleted_FetchNavmeshPtr_BSTArray((void*)subHandler, &dispatchAddr);
                }
                offset += 8;
                --remaining;
            } while (remaining);
        }
    }
    return 1;
}

// sub_1404d6e70  name: Pathing::GetAllLoadedNavmeshes  // src: LE_MAP (?GetAllLoadedNavmeshes@Pathing@@UAE_NAAV?$BSScrapArray@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, pair by vtable; the FO4 pair, by grow_G2, has the same name; CommonLib: Pathing::GetAllLoadedNavmeshes4)
// sub_1404d6e70: dispatch a stack-local argument to the singleton's +0xC0 handler or each entry of its +0xD0 handler array
char Pathing::GetAllLoadedNavmeshes4(long long retNavMeshes /* src: GUESS (high) (matches COMMONLIB retNavMeshes parameter) */) {
    SKD_FN(1404d6e70);
    s64 navMeshArg = retNavMeshes;  // src: GUESS (medium) (copied from the parameter, passed by address below)
    if (g_tes->interiorCell) {
        // interior cell set: query it directly
        unsigned long long handle = TESObjectCELL_GetNavMeshArray((char*)g_tes->interiorCell);  // src: GUESS (low)
        if (handle) {
            Pathing_AppendNavmeshHandles(handle, &navMeshArg);
            return 1;
        }
    } else {
        unsigned long long count = GetSetting_uExterior_Cell_Buffer_General();  // src: GUESS (medium) (loop count from the exterior loop)
        if (count) {
            u64 offset = 0;  // src: GUESS (medium) (byte offset into exteriorBuffer)
            do {
                // exteriorBuffer holds 8-byte cell pointers, indexed by byte offset
                unsigned long long cellPtr = *(unsigned long long*)((char*)g_tes->exteriorBuffer + offset);  // src: GUESS (medium)
                if (cellPtr) {
                    unsigned long long result = TESObjectCELL_GetNavMeshArray((char*)cellPtr);  // src: GUESS (low)
                    if (result)
                        Pathing_AppendNavmeshHandles(result, &navMeshArg);
                }
                offset += 8;
                --count;
            } while (count);
        }
    }
    return 1;
}

// sub_1404d6f20  name: Pathing::GetAllLoadedNavmeshes  // src: LE_MAP (?GetAllLoadedNavmeshes@Pathing@@UAE_NAAV?$BSTArray@PBVBSNavmeshInfo@@VBSTArrayHeapAllocator@@@@@Z, pair by vtable; the FO4 pair, by tufill_fix, has the same name; CommonLib: Pathing::GetAllLoadedNavmeshes3)
// sub_1404d6f20: dispatch a2 (by address) to objects found via global +0xC0 or the +0xD0 table
char Pathing::GetAllLoadedNavmeshes3(unsigned long long navmeshArg /* src: GUESS (low) */) {
    SKD_FN(1404d6f20);
    u64 argCopy = navmeshArg;  // copy whose address is passed to the dispatcher  // src: GUESS (medium)
    if (g_tes->interiorCell) {
        Opaque_1404d6f20_navmeshes* obj = (Opaque_1404d6f20_navmeshes*)TESObjectCELL_GetNavMeshArray((char*)g_tes->interiorCell);  // src: GUESS (low)
        if (obj) {
            NavMeshArray_ForEachNonDeleted_ddc50(obj, &argCopy);
            return 1;
        }
    } else {
        unsigned int count = GetSetting_uExterior_Cell_Buffer_General();  // number of exterior cell slots to visit  // src: GUESS (low)
        if (count) {
            u64 byteOffset = 0;  // 8-byte stride into exteriorBuffer  // src: GUESS (medium)
            u64 remaining = count;  // src: GUESS (medium)
            do {
                Opaque_1404d6f20_cell* cell = (Opaque_1404d6f20_cell*)*(char**)((char*)g_tes->exteriorBuffer + byteOffset);  // src: GUESS (low)
                if (cell) {
                    Opaque_1404d6f20_navmeshes* result = (Opaque_1404d6f20_navmeshes*)TESObjectCELL_GetNavMeshArray((char*)cell);  // src: GUESS (low)
                    if (result)
                        NavMeshArray_ForEachNonDeleted_ddc50(result, &argCopy);
                }
                byteOffset += 8;
                --remaining;
            } while (remaining);
        }
    }
    return 1;
}

// sub_1404d6fd0  name: Pathing::GetAllLoadedNavmeshes  // src: LE_MAP (?GetAllLoadedNavmeshes@Pathing@@UAE_NAAV?$BSScrapArray@PBVBSNavmeshInfo@@@@@Z, pair by vtable; the FO4 pair, by tufill_fix, has the same name; CommonLib: Pathing::GetAllLoadedNavmeshes2)
// sub_1404d6fd0: dispatch a2 (by address) to the object at g+0xC0, or to each entry of the g+0xD0 array
char Pathing::GetAllLoadedNavmeshes2(long long retNavMeshes /* src: GUESS (medium) */) {
    SKD_FN(1404d6fd0);
    s64 retNavMeshesCopy = retNavMeshes;  // src: GUESS (medium)
    if (g_tes->interiorCell) {
        // an interior cell is loaded: only its navmeshes apply
        Opaque_1404d6fd0_cellNavMeshes* cellNavMeshes = (Opaque_1404d6fd0_cellNavMeshes*)TESObjectCELL_GetNavMeshArray((char*)g_tes->interiorCell);  // src: GUESS (low)
        if (cellNavMeshes) {
            NavMeshArray_ForEachNonDeleted(cellNavMeshes, &retNavMeshesCopy);
            return 1;
        }
    } else {
        unsigned int exteriorCount = GetSetting_uExterior_Cell_Buffer_General();  // src: GUESS (medium)
        if (exteriorCount) {
            u64 remaining = exteriorCount;  // src: GUESS (medium)
            s64 offset = 0;  // src: GUESS (medium)
            do {
                TESObjectCELL* exteriorCell = *(TESObjectCELL**)((char*)g_tes->exteriorBuffer + offset);  // src: GUESS (medium)
                if (exteriorCell) {
                    Opaque_1404d6fd0_navMeshes* navMeshes = (Opaque_1404d6fd0_navMeshes*)TESObjectCELL_GetNavMeshArray((char*)exteriorCell);  // src: GUESS (low)
                    if (navMeshes)
                        NavMeshArray_ForEachNonDeleted(navMeshes, &retNavMeshesCopy);
                }
                offset += 8;
                --remaining;
            } while (remaining);
        }
    }
    return 1;
}

namespace {
// Runs the callable on the nav mesh array of every loaded cell that has one.
template <class Function>
__forceinline void ForEachNavMeshArray(Function function) {
    if (g_tes->interiorCell) {
        if (unsigned long long navMeshes = TESObjectCELL_GetNavMeshArray((char*)g_tes->interiorCell))
            function(navMeshes);
    } else {
        const unsigned int count = ((unsigned int (*)(void*))GetSetting_uExterior_Cell_Buffer_General)(g_tes);
        for (unsigned int i = 0; i < count; ++i) {
            if (TESObjectCELL* cell = g_tes->exteriorBuffer[i]) {
                if (unsigned long long navMeshes = TESObjectCELL_GetNavMeshArray((char*)cell))
                    function(navMeshes);
            }
        }
    }
}
}

// sub_1404d7080  name: Pathing::GetAllLoadedNavmeshes1  // src: COMMONLIB (vtable slot 0x2: virtual bool GetAllLoadedNavmeshes1(BSTScrapHashMap<std::uint32_t, BSTSmartPointer<BSNavmesh>>& a_retNavMeshes) = 0)
// sub_1404d7080: if g->+0xC0 is set, dispatch once via sub_1404de010; else walk the +0xD0 pointer array and dispatch each non-null entry.
// body: MUDCRAB (skyrim/ai/Pathing_4d6dc0.cpp)
char Pathing::GetAllLoadedNavmeshes1(unsigned long long retNavMeshesArg /* src: GUESS (medium) */) {
    SKD_FN(1404d7080);
    ForEachNavMeshArray([retNavMeshesArg](unsigned long long navMeshes) { sub_1404de010((void*)navMeshes, (void*)&retNavMeshesArg); });
    return 1;
}

// sub_1404d7130  name: Pathing::GetSelectedDebugRef  // src: COMMONLIB (vtable slot 0x7: virtual FormID GetSelectedDebugRef() = 0)
unsigned Pathing::GetSelectedDebugRef() {
    SKD_FN(1404d7130);
    unsigned formId = 0;  // src: GUESS (medium) result read from handle +0x14, zero when handle is empty
    Ref g;
    g.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&BSPointerHandle_Main_hDebugTextReference, &g.p);
    if (g.p && g.p != TESObjectREFR_pPlayerRefr)
        formId = ((Struct_1404d7130_p*)g.p)->formID;
    return formId;  // src: GUESS (low)
}

// sub_1404d7740  name: Pathing::GetPotentialNavMeshInfoForLocation  // src: COMMONLIB (vtable slot 0x1: virtual BSTArray<BSNavmeshInfo*> GetPotentialNavMeshInfoForLocation(PathingCell* a_cell) = 0)
// sub_1404d7740: dispatch on sub_1404e02b0(a2); tail-calls sub_1404c6ac0 or sub_1404c6b60 with a resolved global.
long long Pathing::GetPotentialNavMeshInfoForLocation(PathingCell* cell /* src: GUESS (high) */) {
    SKD_FN(1404d7740);
    if (cell->GetWaterForm()) {
        TESObjectCELL* navInfo = (TESObjectCELL*)cell->GetWaterForm();  // src: GUESS (low)
        // NavMeshInfoMap comes from the global TES map getter (sub_1401a9290 = TES::GetNavMeshInfoMap)
        NavMeshInfoMap* navMeshInfoMap = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium)
        return NavMeshInfoMap_FindNavMeshInfoForCell(navMeshInfoMap, navInfo);  // sub_1404c6ac0 = Pathing::GetNavMeshInfoForCell
    } else {
        unsigned int flags = cell->pathingCellInfo.unk04;  // src: GUESS (low)
        TESWorldSpace* navData = (TESWorldSpace*)PathingCell_GetWorldSpace(cell);  // src: GUESS (low)  // sub_1404e0270 = NavMeshInfo::GetWorldSpace
        NavMeshInfoMap* navMeshInfoMap = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium)
        return (long long)navMeshInfoMap->GetCkNavMeshInfo(navData, flags);  // sub_1404c6b60 = NavMeshInfoMap::FindNavMeshInfoForCellKey
    }
}

// sub_1404d79f0  name: Pathing::FindClosestPointOnNavmesh  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404d79f0 -- like sub_1404d7910 but the compare operand is passed (a4) instead of global+8.
// Callees: sub_1411b6810 = BSPathingLocation::ctor, sub_1411b75a0 = ResolveToClosestNavmeshAndTriangle,
// sub_1411b6f20 = BSPathingLocation::GetNavMeshAndTriangle.
bool Pathing::FindClosestPointOnNavmesh(void* aspCell /* name src: FO4_PDB */, void* arLocation /* name src: FO4_PDB */, FindTriangleForLocationFilterCheckDeltaZ* arFilter /* name src: FO4_PDB */, float* arRetPt /* name src: FO4_PDB */) {
    SKD_FN(1404d79f0);
    bool ok = false;  // src: GUESS (high)
    Key location(arLocation, aspCell);  // src: GUESS (medium)
    if (BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b75a0(&location, arFilter)) {
        RefP0 ref;
        char triangleBuf[8];  // src: GUESS (low)
        if (BSPathingLocation_GetNavMeshAndTriangle_b6f20((Struct_1411b6f20*)&location, &ref.p, (unsigned short*)triangleBuf)) {
            arRetPt[0] = location.v[0];
            arRetPt[1] = location.v[1];
            arRetPt[2] = location.v[2];
            ok = true;
        }
    }
    return ok;
}

// sub_1404da620  name: Pathing::IsCloseTo  // src: COMMONLIB (vtable slot 0x2: virtual bool IsCloseTo(const NiPoint3& a_loc1, const BSTSmartPointer<BSPathingCell>& a_cell1, const NiPoint3& a_loc2, const BSTSmartPointer<BSPathingCell>& a_cell2, float a_tolerance) = 0)
// sub_1404da620: returns true if both pointers agree under sub_1404e0270/02b0 and a6^2 >= squared distance(a2,a4)
bool Pathing::IsCloseTo(float* loc1 /* src: GUESS (high) COMMONLIB a_loc1 */, char** cell1 /* src: GUESS (high) COMMONLIB a_cell1 */, float* loc2 /* src: GUESS (high) COMMONLIB a_loc2 */, char** cell2 /* src: GUESS (high) COMMONLIB a_cell2 */, float tolerance /* src: GUESS (high) COMMONLIB a_tolerance */) {
    SKD_FN(1404da620);
    BSPathingCellManager* self /* src: GUESS (low) unused by body */ = (BSPathingCellManager*)this;
    PathingCell* cellA = (PathingCell*)*cell1;  // src: GUESS (medium) pointee of cell1
    if (!cellA)
        return false;
    PathingCell* cellB = (PathingCell*)*cell2;  // src: GUESS (medium) pointee of cell2
    if (!cellB)
        return false;
    TESForm* keyB = PathingCell_GetWorldSpace(cellB);  // src: GUESS (medium) key compared against cellA's key
    if ((char*)PathingCell_GetWorldSpace(cellA) != (char*)keyB)
        return false;
    TESForm* keyB2 = (TESForm*)PathingCell_GetInteriorCell((char*)cellB);  // src: GUESS (medium) second key compared against cellA's
    if (PathingCell_GetInteriorCell((char*)cellA) != (char*)keyB2)
        return false;
    float dz = loc2[2] - loc1[2];  // src: GUESS (medium) z delta between the two locations
    return (float)(tolerance * tolerance) >= (float)((float)((float)((float)(loc2[1] - loc1[1]) * (float)(loc2[1] - loc1[1])) + (float)((float)(*loc2 - *loc1) * (float)(*loc2 - *loc1))) + (float)(dz * dz));
}

// sub_1404da7d0  name: Pathing::FindConnectedNavmeshesForLocation  // src: LE_MAP (?FindConnectedNavmeshesForLocation@Pathing@@UBEXAAVBSPathingLocation@@MAAV?$BSScrapArray@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: Pathing::FindConnectedNavmeshesForLocation5)
// sub_1404da7d0: cloned from sub_1404da740 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404da7d0: build a +/-radius float AABB around (x,y) and forward to sub_1404dd310 if sub_1411b70b0 succeeds
// body: MUDCRAB (unmapped/support/Function_4da7d0.cpp)
void Pathing::FindConnectedNavmeshesForLocation5(char* location /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, long long navMeshesOut /* src: GUESS (medium) */) {
    SKD_FN(1404da7d0);
    // the out-pointer is copied to a local and that local's address is passed on
    long long navMeshesCopy = navMeshesOut;
    float boxMax[3];  // src: GUESS (medium) (x+r, y+r, z ceiling)
    float boxMin[3];  // src: GUESS (medium) (x-r, y-r, z floor)
    boxMin[0] = *(float*)location - radius;
    boxMin[1] = ((Struct_1404da7d0_location*)location)->positionY - radius;
    boxMin[2] = kFloat_NegMax;
    boxMax[0] = *(float*)location + radius;
    boxMax[1] = ((Struct_1404da7d0_location*)location)->positionY + radius;
    boxMax[2] = kFloat_Max;
    if (((char (*)(char*))BSPathingLocation_ResolveNavMeshInfo_b70b0)(location))
        CollectConnectedNavmeshesInBox(((Struct_1404da7d0_location*)location)->navMesh, boxMin, boxMax, &navMeshesCopy);
}

namespace {
// the axis-aligned box corner handed to the navmesh query
struct Vec3_1404da8f0 {
    float x;
    float y;
    float z;
};
}

// sub_1404da8f0  name: Pathing::FindConnectedNavmeshesForLocation  // src: LE_MAP (?FindConnectedNavmeshesForLocation@Pathing@@UBEXAAVBSPathingLocation@@MAAV?$BSScrapArray@PBVBSNavmeshInfo@@@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: Pathing::FindConnectedNavmeshesForLocation3)
// sub_1404da8f0: cloned from sub_1404da740 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404da8f0: build a +/-radius float AABB around (x,y) and forward to sub_1404dd710 if sub_1411b70b0 succeeds
// body: MUDCRAB (unmapped/support/Function_4da8f0.cpp)
void Pathing::FindConnectedNavmeshesForLocation3(char* location /* src: GUESS (medium) */, float radius /* src: GUESS (high) */, long long navMeshesOut /* src: GUESS (medium) */) {
    SKD_FN(1404da8f0);
    void* navMeshes = (void*)navMeshesOut;
    Vec3_1404da8f0 minCorner;
    minCorner.x = *(float*)location - radius;
    minCorner.y = ((Struct_1404da7d0_location*)location)->positionY - radius;
    minCorner.z = kFloat_NegMax;
    Vec3_1404da8f0 maxCorner;
    maxCorner.x = *(float*)location + radius;
    maxCorner.y = ((Struct_1404da7d0_location*)location)->positionY + radius;
    maxCorner.z = kFloat_Max;
    if (((char (*)(char*))BSPathingLocation_ResolveNavMeshInfo_b70b0)(location))  // src: GUESS (medium)
        ForEachConnectedNavmeshWithinRadiusRecursive(((Struct_1404da7d0_location*)location)->navMesh, &minCorner, &maxCorner, &navMeshes);
}

// sub_1404da980  name: Pathing::GetWaterHeight  // src: COMMONLIB (vtable slot 0x9: virtual float GetWaterHeight(const BSPathingLocation* a_location) const = 0)
// Refcounted lookup via sub_1411b7070; dispatches to sub_14030ded0/sub_1402bee50 and returns float out-param.
float Pathing::GetWaterHeight(void* location /* src: GUESS (medium) */) {
    SKD_FN(1404da980);
    float waterHeight = kFloat_NegMax;  // src: GUESS (high) out-param, returned at end
    Struct_1404da980_entry* entry = (Struct_1404da980_entry*)BSPathingLocation_GetCell((char*)location);  // src: GUESS (low)
    volatile long* refHandle = (volatile long*)entry->refHandle;  // src: GUESS (low)
    volatile long* heldRef = refHandle;  // src: GUESS (low) keeps the acquired ref for release
    if (refHandle) {
        _InterlockedIncrement(refHandle + 2);
        refHandle = heldRef;
    }
    if (refHandle) {
        int typeId = ((BSPathingCell*)refHandle)->GetType();  // src: GUESS (medium)
        if (typeId == PathingCell_GetClassType()) {  // Pathing::GetCachedPathingCellId
            TESForm* waterInfo = PathingCell_GetWorldSpace((PathingCell*)refHandle);  // NavMeshInfo::GetWorldSpace; src: GUESS (low)
            if (waterInfo) {
                TESWorldSpace_GetWaterHeight(waterInfo, location, &waterHeight);  // TESWorldSpace::GetWaterHeight
            } else {
                TESObjectCELL* waterInfoAlt = (TESObjectCELL*)PathingCell_GetInteriorCell((char*)refHandle);  // src: GUESS (low)
                if (waterInfoAlt)
                    TESObjectCELL_GetWaterHeight(waterInfoAlt, location, &waterHeight);  // TESObjectCELL::GetWaterHeight
            }
        }
    }
    float result = waterHeight;  // src: GUESS (high)
    if (refHandle && _InterlockedExchangeAdd(refHandle + 2, -1) == 1)
        ((PolymorphicObject*)heldRef)->DeletingDtor(1);
    return result;
}

// sub_1404dad80  name: Pathing::GetPathingCell  // src: COMMONLIB (vtable slot 0x1: virtual bool GetPathingCell(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_hintCell, BSTSmartPointer<BSPathingCell>& a_cellOut) = 0)
unsigned int Pathing::GetPathingCell(float* location /* src: GUESS (high) */, long long* recordHandle /* src: GUESS (medium) */, long long* cellOut /* src: GUESS (medium) */) {
    SKD_FN(1404dad80);
    BSPathingCellManager* self /* src: GUESS (low) */ = (BSPathingCellManager*)this;
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
    core1_tlsAllocTag = 0x4b;
    char found = 0;  // src: GUESS (medium)
    Struct_1404dad80_record* record = (Struct_1404dad80_record*)*recordHandle;  // src: GUESS (high)
    if (record) {
        int pair[2];  // src: GUESS (high)
        pair[0] = record->worldSpaceID;
        if (pair[0])
            pair[1] = TESWorldSpace_GetKeyForWorldCoord(location);
        else
            pair[1] = record->cellKey;
        found = Pathing_GetPathingCell_db240((long long)self - 0x18, pair, cellOut);
    }
    core1_tlsAllocTag = savedTag;
    return (unsigned int)(unsigned char)(found);
}

// sub_1404dbad0  name: Pathing::ProcessEvent  // src: LE_MAP (?ProcessEvent@Pathing@@EAE?AW4NotifyControl@BSEvent@@ABUCellAttachDetachEvent@@PAV?$BSTEventSource@UCellAttachDetachEvent@@@@@Z, matched by vtable slot 0x1 of Pathing (+0x20))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404dbad0: processes cell/reference event and updates internal array and scatter table under spinlock
BSEventNotifyControl Pathing::ProcessEvent(void* evt__p) {
    SKD_FN(1404dbad0);
    Pathing* self /* src: GUESS (low) */ = this;
    EventArg* evt /* src: GUESS (medium) */ = (EventArg*)evt__p;
    SpinLockGuard guard(reinterpret_cast<volatile unsigned long*>((char*)&(*(unsigned char(*)[16])(&self->parametersMaxWeight))));

    Struct_1404dbad0_ref* ref = evt->ref;
    if ((ref->formFlags & 0x2000) == 0) {
        unsigned int code = evt->code;
        if (code - 1 <= 1) {
            unsigned int cellKeyLow;
            unsigned int cellKeyHigh;
            uint64_t cellInfo /* name src: FO4_PDB */;
            Struct_1404dbad0_cell* cell;
            if ((ref->cellFlags & 1) != 0 || (cell = ref->worldSpace) == nullptr) {
                cellKeyLow = 0;
                *reinterpret_cast<unsigned int*>(&cellInfo) = 0;
                cellKeyHigh = ref->cellKeyHigh;
            } else {
                *reinterpret_cast<unsigned int*>(&cellInfo) = cell->formID;
                int coordX;
                int coordY;
                TESObjectCELL_GetDataXandY((char*)ref, reinterpret_cast<char*>(&coordX), reinterpret_cast<char*>(&coordY));
                cellKeyHigh = (static_cast<int>(static_cast<short>(coordX)) << 16) | static_cast<unsigned short>(coordY);
                code = evt->code;
                cellKeyLow = *reinterpret_cast<unsigned int*>(&cellInfo);
            }
            *(reinterpret_cast<unsigned int*>(&cellInfo) + 1) = cellKeyHigh;

            if (code == 1) {
                SmartPtr sp;
                unsigned int foundIdx = 0xFFFFFFFF;
                unsigned int count = *(unsigned int*)&self->loadedCells.allocPad;
                unsigned int idx = 0;
                if (count) {
                    do {
                        if (foundIdx != 0xFFFFFFFF)
                            break;
                        ArrayElem* base = (ArrayElem*)(*(void**)&self->loadedCells.free);
                        RefObj* obj = base[idx].obj;
                        bool match = (obj->k0 == cellKeyLow && obj->k1 == cellKeyHigh);
                        foundIdx = idx;
                        if (!match)
                            foundIdx = 0xFFFFFFFF;
                        ++idx;
                    } while (idx < count);
                }

                if (foundIdx != 0xFFFFFFFF) {
                    ArrayElem* base = (ArrayElem*)(*(void**)&self->loadedCells.free);
                    RefObj* elemObj = base[foundIdx].obj;
                    if (elemObj) {
                        _InterlockedIncrement(&elemObj->refCount);
                        sp.p = elemObj;
                    }
                    unsigned int curCount = *(unsigned int*)&self->loadedCells.allocPad;
                    unsigned int rem = curCount - foundIdx - 1;
                    unsigned int moveCount = 1;
                    if (rem < 1)
                        moveCount = rem;
                    RefObj* oldObj = ((ArrayElem*)(*(void**)&self->loadedCells.free))[foundIdx].obj;
                    if (oldObj) {
                        if (_InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
                            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
                        }
                    }
                    int total = *(unsigned int*)&self->loadedCells.allocPad;
                    BSTArrayBase_MoveItems(&*(unsigned int*)&self->loadedCells.allocPad, (char*)(*(void**)&self->loadedCells.free), foundIdx, total - moveCount, moveCount, 0x10);
                    *(unsigned int*)&self->loadedCells.allocPad -= 1;
                } else {
                    void* dummySlot;
                    RefObj* created = static_cast<RefObj*>(MemoryManager_Allocate_0b9f0(0x18));
                    dummySlot = created;
                    if (created) {
                        created = reinterpret_cast<RefObj*>(PathingCell_ctor(reinterpret_cast<char*>(created), reinterpret_cast<const unsigned int*>(&cellInfo)));
                    } else {
                        created = nullptr;
                    }
                    if (created) {
                        _InterlockedIncrement(&created->refCount);
                        sp.p = created;
                    }
                    BSTScatterTable_Insert_de2e0(&(*(unsigned char(*)[4])(&self->nullPlayIdleResult)), &cellInfo, &sp.p, &dummySlot);
                    return BSEventNotifyControl::kContinue;
                }

                void* dummySlot;
                BSTScatterTable_Insert_de2e0(&(*(unsigned char(*)[4])(&self->nullPlayIdleResult)), &cellInfo, &sp.p, &dummySlot);
            } else {
                unsigned int hash;
                BSCRC32_CRC_8Bytes(&hash, cellInfo);
                TableEntry* entries = (TableEntry*)(((Struct_1404dbad0_self_2*)self)->buckets);
                if (entries) {
                    unsigned int mask = (((Struct_1404dbad0_self_2*)self)->bucketCount) - 1;
                    TableEntry* entry = &entries[hash & mask];
                    if (entry->next) {
                        TableEntry* prev = nullptr;
                        unsigned int target0 = *reinterpret_cast<unsigned int*>(&cellInfo);
                        unsigned int target1 = *(reinterpret_cast<unsigned int*>(&cellInfo) + 1);
                        while (*reinterpret_cast<unsigned int*>(&entry->key) != target0 ||
                               *(reinterpret_cast<unsigned int*>(&entry->key) + 1) != target1) {
                            prev = entry;
                            entry = entry->next;
                            if (entry == (TableEntry*)(*(void**)&self->cellCacheLock.owningThread))
                                return BSEventNotifyControl::kContinue;
                        }
                        TableEntry* nextEntry = entry->next;
                        TableEntry* sentinel = (TableEntry*)(*(void**)&self->cellCacheLock.owningThread);
                        if (nextEntry == sentinel) {
                            if (prev)
                                prev->next = sentinel;
                            entry->next = nullptr;
                            RefObj* val = entry->val;
                            if (val && _InterlockedExchangeAdd(&val->refCount, -1) == 1) {
                                ((PolymorphicObject*)val)->DeletingDtor(1);
                            }
                        } else {
                            entry->next = nullptr;
                            RefObj* val = entry->val;
                            if (val && _InterlockedExchangeAdd(&val->refCount, -1) == 1) {
                                ((PolymorphicObject*)val)->DeletingDtor(1);
                            }
                            if (nextEntry) {
                                *reinterpret_cast<__m128i*>(entry) = _mm_loadu_si128(reinterpret_cast<const __m128i*>(nextEntry));
                                entry->next = nextEntry->next;
                            } else {
                                entry->key = 0;
                                entry->val = nullptr;
                                entry->next = nullptr;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            nextEntry->next = nullptr;
                        }
                        ++(*(unsigned int*)&self->emptySolution);
                    }
                }
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1404df070  name: Pathing::~Pathing  // src: COMMONLIB (vtable slot 0x0: virtual ~BSPathing())
namespace {
// the base part of Pathing's destructor: the BSPathing base, then the global that points at the instance
struct PathingBase_1404df070 {
    ~PathingBase_1404df070() {
        BSPathing_dtor_b90c0((char*)this);
        Pathing_pInstance = 0;
    }
};
// the members of Pathing in destruction order; the base part runs after this body
struct PathingBody_1404df070 : PathingBase_1404df070 {
    ~PathingBody_1404df070() {
        Pathing* self = (Pathing*)this;
        *(void**)this = Pathing_vftable;
        self->__vftable_BSPathingCellManager_ = Pathing_vftable_BSPathingCellManager;
        self->__vftable_BSTEventSink_ = Pathing_vftable_BSTSingletonExplicit;
        ((void (*)(void*))BSPathingRequest_KillSDM)(this);
        BSTArray_dtor_de820(&self->recentCells);
        Pathing_ClearEntries((char*)SCATTER_BODY(&self->loadedCells));
        self->__vftable_BSTEventSink_ = BSTEventSink_CellAttachDetachEvent_vftable;
        MovementManager_dtor(&self->vectorAdd);
        self->__vftable_BSPathingCellManager_ = BSPathingCellManager_vftable;
        BSPathingCellManager_pInstance = 0;
    }
};
}
// BSPathingCellManager ctor (scalar-deleting variant when a2 & 1), FUN_1404df070
// body: MUDCRAB (skyrim_shared/pathfinding/Pathing_4df070.cpp)
Pathing* Pathing::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1404df070);
    ((PathingBody_1404df070*)this)->~PathingBody_1404df070();
    if (flags & 1)
        operator_delete_sized(this, 0xb8);
    return this;
}
