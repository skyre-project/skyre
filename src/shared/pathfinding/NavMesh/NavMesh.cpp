// NavMesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMesh.h
#include "types/TES.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BSNavmeshInfoMap.h"
#include "types/FORM_GROUP.h"
#include "types/FORM.h"
#include "form_create_load_scrap_free.h"
#include <new>
#include "types/NavMeshInfoMap.h"
#include "types/NavMesh.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/TESObjectCELL.h"
#include <string.h>
#include "types/BSPathingCell.h"
#include "types/Struct_1404c3b90.h"
#include "skd_ints.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names
#include "types/ExtraDataListEntry.h"
#include "types/Struct_1404b9ca0.h"
#include <math.h>
#include "types/BSNavmesh.h"
#include "types/CombatNavmeshEdge.h"
#include <stddef.h>

namespace {
// Struct_1404bc2b0_entries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404bc2b0_entries_el {
    unsigned char entry[0x18];          // 00  src: GUESS (low)
};
}

namespace {
// Struct_1404bc2b0_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404bc2b0_unk08 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1404bc2b0_srcPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404bc2b0_srcPtr {
    unsigned char _pad_0[0x110];
    char* triangleToObstacleMap;                       // 110  src: GUESS (medium)
};
}

namespace {
// Struct_1404c18a0_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404c18a0_data_el {
    unsigned char _pad_0[0x4];
    unsigned char firstTriangle[0x2];           // 04  src: GUESS (medium)
    unsigned char secondTriangle[0xA];           // 06  src: GUESS (medium)
};
}

namespace {
// Struct_1404bc2b0_it_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bc2b0_it_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404bc2b0_it_2) == 0x20, "Struct_1404bc2b0_it_2 layout");
}

namespace {
// Struct_1404bc2b0_oldCell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc2b0_oldCell {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404bc2b0_oldCell) == 0x10, "Struct_1404bc2b0_oldCell layout");
}

namespace {
// Struct_1404be350_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404be350_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x48];          // 28  src: SHAPE (embedded object: address only)
    unsigned char extraList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404be350_obj) == 0x78, "Struct_1404be350_obj layout");
}

namespace {
// Struct_1404b9640_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b9640_entry {
    unsigned char _pad_0[0x10];
    int navmeshFormID;                          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b9640_entry) == 0x14, "Struct_1404b9640_entry layout");
}

namespace {
// Struct_1404bc2b0_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bc2b0_it {
    unsigned char _pad_0[0x8];
    long long refVal;                    // 08  src: GUESS (low)
    long long slotVal;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404bc2b0_it) == 0x18, "Struct_1404bc2b0_it layout");
}

namespace {
// Struct_1404b8fd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b8fd0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;                        // 20
    void* navMeshVtbl;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b8fd0_self) == 0x30, "Struct_1404b8fd0_self layout");
}

namespace {
// Struct_1404b9640_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b9640_ret {
    unsigned char _pad_0[0xC];
    unsigned int flags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b9640_ret) == 0x10, "Struct_1404b9640_ret layout");
}

namespace {
// Struct_1404b9990_flagsObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b9990_flagsObj {
    unsigned char _pad_0[0x20];
    short edgeCount;                        // 20  src: GUESS (low)
    short portalCount;                        // 22  src: GUESS (low)
};
static_assert(sizeof(Struct_1404b9990_flagsObj) == 0x24, "Struct_1404b9990_flagsObj layout");
}
struct TES;

namespace {
// Struct_1404bc2b0_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc2b0_heldRef {
    long unk00;                         // 00
    unsigned char _pad_4[0x4];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bc2b0_heldRef) == 0xC, "Struct_1404bc2b0_heldRef layout");
}

// Opaque_1404c15e0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c15e0_guard;

// Opaque_1404c1690_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c1690_owner;

namespace {
// Struct_1404b9640_doorEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b9640_doorEntry {
    void* door;                        // 00  src: GUESS (medium)
    unsigned short triIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404b9640_doorEntry) == 0x10, "Struct_1404b9640_doorEntry layout");
}

namespace {
// Struct_1404bc2b0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc2b0_src {
    unsigned char _pad_0[0x130];
    void* cell;                       // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404bc2b0_src) == 0x138, "Struct_1404bc2b0_src layout");
}

namespace {
// Struct_1404be350_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404be350_subObj {
    unsigned char _pad_0[0x18];
    unsigned short minIndex;               // 18  src: GUESS (low)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1404be350_subObj) == 0x20, "Struct_1404be350_subObj layout");
}

namespace {
// Struct_1404bc2b0_obstacleMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404bc2b0_obstacleMap {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* entries;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1404bc2b0_obstacleMap) == 0x30, "Struct_1404bc2b0_obstacleMap layout");
}
extern "C" char vtbl_141820bc8[];
extern "C" char vtbl_1418d9388[];
extern "C" char vtbl_1418d9588[];
extern "C" char vtbl_1418d95a0[];
extern "C" void* BSNavmesh_ctor(void*);  // 1411dea00
extern "C" void TESChildCell_dtor_b6020(void*);  // 1402b6020
// unwind: child-cell sub-object dtor
namespace {
struct Base {
    long long d[4];
    __forceinline Base() { TESForm_ctor(d); }
    __forceinline ~Base() { TESForm_dtor_e3350(this); }
};
struct ChildCell {
    void* vptr;
    char nav[0x118];
    __forceinline ChildCell() {
        vptr = vtbl_141820bc8;
        BSNavmesh_ctor(nav);
    }
    __forceinline ~ChildCell() { TESChildCell_dtor_b6020(this); }
};
struct NavMesh_1404b8f60 : Base, ChildCell {
    static void* operator new(unsigned long long, void* p) { return p; }
    __forceinline NavMesh_1404b8f60() {
        char* raw = (char*)this;  // src: GUESS (medium) byte-addressed view of the object
        *(void**)raw = vtbl_1418d9388;
        ((NavMesh*)raw)->__vftable_TESChildCell_ = vtbl_1418d9588;
        ((NavMesh*)raw)->__vftable_BSNavmesh_ = vtbl_1418d95a0;
        ((NavMesh*)raw)->formType = 0x49;  // form type byte (NavMesh_1404b8f60 = 0x49)
    }
};
}
extern "C" void BSNavmeshInfo_SetNavMesh(char* a, unsigned long long b);  // 1411eaac0
extern "C" void BSNavmesh_dtor_debe0(void* p);  // 1411debe0
extern "C" char DAT_1418d9388[];
extern "C" char DAT_1418d9588[];
extern "C" char DAT_1418d95a0[];
extern "C" char DAT_141820bc8[];
extern "C" long long BSNavmesh_DoClearNavMesh(char* p);  // 1411deeb0
extern "C" long long NavMeshInfoMap_DeleteNavMeshInfo(NavMeshInfoMap* a, unsigned int b);  // 1404c5810
extern "C" TES* DAT_1432303b8;
struct BSExtraData;
extern "C" void BaseExtraList_Remove(char* list, BSExtraData* x, bool destroy);  // 140156ea0
extern "C" void** BaseExtraList_GetComponentByTypeId(char* self, int id);  // 1401571c0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned* PathingDoor_QDoor(char* self, unsigned* out);  // 1404e1d00
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" unsigned BSNavmesh_GetDoorPortalArrayIndex(char* self, unsigned short key);  // 1411e02c0
extern "C" void BSTArray_RemoveRange_c0b40(char* self, unsigned idx, int flag);  // 1404c0b40
namespace {
struct RefRelease {
    char* obj;  // src: GUESS (medium)
    RefRelease(char* o) : obj(o) {}
    ~RefRelease() {
        if (obj && ((((unsigned)_InterlockedExchangeAdd((volatile long*)(obj + 0x28), -1)) - 1) & 0x3ff) == 0)
            ((NiRefObject*)(obj + 0x20))->DeleteThis();
    }
};
}
extern "C" void NavMeshInfo_CreateFromNavMesh(MemoryManager* a, NavMesh* b);  // 1404c2bd0
extern "C" void NavMeshInfo_SetNavMesh(void* a, NavMesh* b);  // 1404c3350
extern "C" void NavMeshInfoMap_AddNavMeshInfo(TESForm* a, void* b);  // 1404c5630
extern "C" void* NavMeshInfo_ctor_c2880(Struct_1404c3b90* a);  // 1404c2880
extern "C" void BSTArray_NavMeshVertex_Assign(void* dst, void* src);  // 1404bf7c0
extern "C" void BSTArray_NavMeshRecord0x10_Assign(void* dst, void* src);  // 1404bf610
extern "C" void BSTArray_AssignFrom(void* dst, void* src);  // 1404bf410
extern "C" void BSTArray_unsigned_short_Assign(void* dst, void* src);  // 1404bef40
extern "C" void BSNavmeshGrid_CopyTo(void* dst, void* src);  // 1411ddcf0
extern "C" void CopyRefCountedPtrArray(void* dst, void* src);  // 1404bf9c0
extern "C" __int64 BSTArray_NavMeshPortalDoor_Assign(void* dst, void* src);  // 1404bf0f0
extern "C" __int64 BSTScatterTable_Insert_bfd30(void* self, void* key, void* ptr, void* out);  // 1404bfd30
extern "C" void BaseExtraList_GetExtraByType_0x57(char* a);  // 14016fc10
extern "C" long long NavMesh_DeleteTriangle(NavMesh* self, unsigned short t);  // 1404b91d0
extern "C" bool NavMesh_CheckCollinear(char* self, unsigned short a, unsigned short b, unsigned short c);  // 1404be7f0
extern "C" void BSNavmesh_DeleteVertex(char* self, unsigned short a);  // 1411df020
extern "C" bool BSNavmesh_GetMatchingEdge_dfdd0(char* self, unsigned short a, unsigned b, long long* o1, unsigned short* o2, unsigned* o3);  // 1411dfdd0
namespace {
struct Tri {
    unsigned short v[3];
    unsigned short e[3];
    unsigned int flags;
};

struct RefGuard {
    char* p;
    __forceinline RefGuard(unsigned* h) : p(0) {
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &p);
    }
    __forceinline ~RefGuard() {
        char* b = p;
        if (b) {
            char* rc = b + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" bool TESFile_GetMaster(char* a);  // 1401ce3e0
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" bool TESForm_SetDelete(TESForm* form, bool set);  // 1401e6070
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" void NavMesh_FixPortalsFromNavMeshDeletion_bb920(void* p);  // 1404bb920
extern "C" unsigned TESForm_SetAltered(TESForm* form, bool set);  // 1401e60d0
extern "C" void NavMesh_GetParentCell(char* a);  // 1404b9050
extern "C" int DAT_142078250;
extern "C" bool TESForm_FormIDMatchesWithoutIndex(char* a, char* b);  // 1401e6bb0
extern "C" char* sub_1404b9050_r(char* a);
#pragma comment(linker, "/alternatename:sub_1404b9050_r=sub_1404b9050")
extern "C" unsigned TESObjectCELL_GetGroupSubBlockKey(TESObjectCELL* cell);  // 1402b96b0
typedef char* (*GetPtrFn)(char*);
struct ScrapArray;
extern "C" void NavMesh_CheckNavMesh(NavMesh* self, bool unused, void* errors);  // 1404bc570
extern "C" void QuickSortUInt16Array(void* arr, void* unusedArg, unsigned int first, unsigned int last);  // 1404bec80
extern "C" unsigned NavMesh_FindOrAddWordIndex(char* self, unsigned short* key);  // 1404c1c50
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
struct ScrapArray_1404c18a0;
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_1404c18a0* arr);  // 140ce11f0
extern "C" unsigned long long sub_140ce1a50(char* a, char* b);
extern "C" bool DAT_1420b3040;
extern "C" bool DAT_1420b3058;
struct ScrapArray_1404c18a0 {
    void* unk0;
    unsigned short* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
};
namespace {

struct SizeTail {
    unsigned int size;
    __forceinline SizeTail() {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~SizeTail() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct AllocBase {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline AllocBase() {
        BSTArrayHeapAllocator_ctor((char*)&data);
    }
    __forceinline ~AllocBase() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct Array1 : AllocBase {
    SizeTail tail;
    __forceinline Array1() : AllocBase(), tail() {}
    __forceinline ~Array1() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            tail.size = 0;
        }
    }
};

struct Array2 {
    void* unk0;
    unsigned short* data;
    unsigned int cap;
    unsigned int pad;
    SizeTail tail;
    __forceinline Array2() : unk0(nullptr), data(nullptr), cap(0), tail() {}
    __forceinline ~Array2() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray_1404c18a0*)this);
            tail.size = 0;
        }
    }
};

}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* DAT_1431ecc58;
// Opaque_1404bddc0_tmpRef1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404bddc0_tmpRef1;
// Opaque_1404bddc0_tmpRef2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404bddc0_tmpRef2;
// Opaque_1404bddc0_tmpRef3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404bddc0_tmpRef3;
// Opaque_1404bddc0_tmpRef4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404bddc0_tmpRef4;
extern "C" char* DAT_1431df208;
extern "C" unsigned int TESObjectCELL_GetDataXandY(char* a, char* b, char* c);  // 1402bc660
extern "C" unsigned long long TESObjectCELL_GetNavMeshArray(char* a);  // 1402bcd60
extern "C" void** NavMeshArray_GetNavMeshByIndex(char* self, void** out, unsigned idx);  // 1402d46a0
extern "C" char* Pathing_GetCell(char* a, char* b);  // 1404db6b0
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    char pad[0x28];
    volatile long refCount;
};

struct RefGuard_1404bddc0 {
    RefObj* p;
    __forceinline explicit RefGuard_1404bddc0(RefObj* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }
    __forceinline ~RefGuard_1404bddc0() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

__forceinline void TouchElem(char* cell, void** tmpSlot, unsigned int idx) {
    char* arr = (char*)TESObjectCELL_GetNavMeshArray(cell);
    RefObj* elem = (RefObj*)*NavMeshArray_GetNavMeshByIndex(arr, tmpSlot, idx);
    volatile long* rc = &elem->refCount;
    if (elem) {
        _InterlockedIncrement(rc);
    }
    RefObj* old = (RefObj*)*tmpSlot;
    if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
        ((PolymorphicObject*)old)->DeletingDtor(1);
    }
    if (_InterlockedExchangeAdd(rc, -1) == 1) {
        ((PolymorphicObject*)elem)->DeletingDtor(1);
    }
}

}
namespace {
// Struct_1404b91d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b91d0_obj {
    unsigned char _pad_0[0x20];
    long long handleRefObject;                    // 20  src: GUESS (medium)
    unsigned char handleRefCount[0x48];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b91d0_obj) == 0x78, "Struct_1404b91d0_obj layout");
}
namespace {
// Struct_1404b91d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b91d0_p {
    unsigned char _pad_0[0xC];
    int flags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b91d0_p) == 0x10, "Struct_1404b91d0_p layout");
}
namespace {
// Struct_1404b91d0_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b91d0_v36 {
    unsigned char _pad_0[0x18];
    unsigned short triangleIndex;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1404b91d0_v36) == 0x20, "Struct_1404b91d0_v36 layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void NavMesh_DeleteDoorPortalFromArray_b9640(NavMesh* self, unsigned short t);  // 1404b9640
extern "C" long long NavMesh_FixPortalsFromTriangleRemoval(long long* ref, unsigned short t);  // 1404bb6a0
#define STEP(x) try { x; } catch (...) { throw; }
struct BaseExtraList;
namespace {
// Struct_1404b9810_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b9810_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404b9810_self) == 0x30, "Struct_1404b9810_self layout");
}
namespace {
// Struct_1404b9810_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b9810_target {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char handleRefCount[0x48];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraList[0x18];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraListLock[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b9810_target) == 0x90, "Struct_1404b9810_target layout");
}
namespace {
// Struct_1404b9810_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b9810_entry {
    void* door;                        // 00  src: GUESS (medium)
    unsigned short boundId;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404b9810_entry) == 0x10, "Struct_1404b9810_entry layout");
}
namespace {
// Struct_1404b9810_slotEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b9810_slotEntry {
    unsigned char _pad_0[0xC];
    unsigned int flags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b9810_slotEntry) == 0x10, "Struct_1404b9810_slotEntry layout");
}
extern "C" char DAT_1417ea2f8[];
extern "C" void ExtraDataList_SetNavMeshPortal(void* list, BSExtraData* source);  // 14016fc20
// 14016fc20
namespace {
struct NavPortalTemp {
    void* vt;
    unsigned long long z;
    char* owner;
    unsigned short tag;
};

struct RefRelease_1404b9ca0 {
    char* obj;
    ~RefRelease_1404b9ca0() {
        if (obj) {
            // Drop one reference; the object is released via vtable slot 1 when the low 10 bits reach zero.
            unsigned refs = (unsigned)_InterlockedExchangeAdd((volatile long*)(obj + 0x28), -1) - 1; // src: GUESS (medium)
            if ((refs & 0x3FFu) == 0) {
                ((NiRefObject*)(obj + 0x20))->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_1404bb6a0_mapFn: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bb6a0_mapFn {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404bb6a0_mapFn) == 0x28, "Struct_1404bb6a0_mapFn layout");
}
// Opaque_1404bb6a0_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404bb6a0_form;
namespace {
// Struct_1404bb6a0_owner_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404bb6a0_owner::unk00; class not known)
struct Struct_1404bb6a0_owner_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char _pad_30[0x30];
    unsigned int unk60;                 // 60
};
static_assert(sizeof(Struct_1404bb6a0_owner_unk00) == 0x64, "Struct_1404bb6a0_owner_unk00 layout");
}
namespace {
// Struct_1404bb6a0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bb6a0_owner {
    Struct_1404bb6a0_owner_unk00* ptr;   // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<NavMesh,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1404bb6a0_owner) == 0x8, "Struct_1404bb6a0_owner layout");
}
namespace {
// Struct_1404bb6a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bb6a0_slot {
    unsigned char _pad_0[0x4];
    unsigned int navmeshId;                 // 04  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404bb6a0_slot) == 0x10, "Struct_1404bb6a0_slot layout");
}
namespace {
// Struct_1404bb6a0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404bb6a0_rec {
    unsigned char _pad_0[0x18];
    void* portalIds;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x2];
    unsigned short subCount;               // 22  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1404bb6a0_rec) == 0x28, "Struct_1404bb6a0_rec layout");
}
extern "C" void BSNavmesh_DeleteExtraEdgeInfo(unsigned int a, unsigned short b);  // 1411df120
namespace {
struct TailGuard {
    void* p;
    ~TailGuard() { ((void (*)(void* self))BSTArrayHeapAllocator_dtor)(p); }
};
}
// sub_1404bb8f0: loads *holder, takes &field+0x28, forwards through sub_1411deea0 then tail-calls sub_1404bb920.
struct BSNavmesh;
namespace {
// Struct_1404bb8f0_holder_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404bb8f0_holder::unk00; class not known)
struct Struct_1404bb8f0_holder_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404bb8f0_holder_unk00) == 0x30, "Struct_1404bb8f0_holder_unk00 layout");
}
namespace {
// Struct_1404bb8f0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bb8f0_holder {
    Struct_1404bb8f0_holder_unk00* navMesh; // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404bb8f0_holder) == 0x8, "Struct_1404bb8f0_holder layout");
}
struct BSNavmesh_1404bc0f0;
namespace {
// Struct_1404bc0f0_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc0f0_newObj {
    unsigned char _pad_0[0x30];
    int _refCount;                          // 30  src: GUESS (low) (field of NavMesh)
};
static_assert(sizeof(Struct_1404bc0f0_newObj) == 0x34, "Struct_1404bc0f0_newObj layout");
}
namespace {
// Struct_1404bc0f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bc0f0_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404bc0f0_self) == 0x30, "Struct_1404bc0f0_self layout");
}
// Opaque_1404bc0f0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404bc0f0_self;
extern "C" bool BSNavmesh_GetMatchingEdge_dfcf0(BSNavmesh_1404bc0f0*, unsigned short, unsigned int, void*, void*, void*);  // 1411dfcf0
extern "C" __declspec(dllimport) int _finite(double);
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}
struct TESObjectCELL;
namespace {
// Struct_1404b9090_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b9090_self {
    unsigned char _pad_0[0x130];
    unsigned char parentCell[0x8];          // 130  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMesh)
};
static_assert(sizeof(Struct_1404b9090_self) == 0x138, "Struct_1404b9090_self layout");
}
struct Pathing;
namespace {
// Struct_1404b9090_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b9090_entry {
    unsigned char _pad_0[0x40];
    char cellFlags;                         // 40  src: GUESS (medium)
    unsigned char _pad_41[0xE7];
    void* parentSpace;                       // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b9090_entry) == 0x130, "Struct_1404b9090_entry layout");
}
namespace {
// Struct_1404bacb0_navmesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bacb0_navmesh {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404bacb0_navmesh) == 0x30, "Struct_1404bacb0_navmesh layout");
}
namespace {
// Struct_1404bacb0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bacb0_data_el {
    unsigned char triangle[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1404bacb0_data_el) == 0x10, "Struct_1404bacb0_data_el layout");
}
namespace {
// Struct_1404bacb0_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bacb0_data_el_2 {
    unsigned char element[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1404bacb0_data_el_2) == 0xC, "Struct_1404bacb0_data_el_2 layout");
}
namespace {
// Struct_1404bacb0_nav: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bacb0_nav {
    unsigned char _pad_0[0x28];
    unsigned char navmeshData[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404bacb0_nav) == 0x30, "Struct_1404bacb0_nav layout");
}
namespace {
struct Val16 {
    uint16_t v[3];
    uint16_t e[3];
    uint32_t flags;
};

struct Arr {
    void* alloc;
    uint16_t* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1c;
};

struct ScrapArray_1404bacb0 {
    void* alloc;
    void* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1c;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" void NavMesh_DeleteDoorPortalFromArray_b9810(NavMesh* self, unsigned slotIndex);  // 1404b9810
extern "C" char NavMesh_CreateDoorConnectionsFromNavmesh(Struct_1404b9ca0* self);
extern "C" void sub_1404bbe00(void* a1, void* a2, void* a3, void* a4);
extern "C" char CopyUInt16Array(Arr* src, Arr* dst);  // 1404bed80
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSNavmesh_AddVertex(char* self, void* record);  // 1411df2c0
extern "C" __int64 sub_1411df380(char* self, Val16* a2);
extern "C" __int64 sub_1411df430(__int64 self, __int64 a2);
extern "C" void sub_1411df490(char* self, void* elem);
extern "C" void BSNavmesh_GetVerticesForTriangles(char* a1, void* srcIndices, void* uniqueOut);  // 1411e0b10
extern "C" void BSNavmesh_GetExtraEdgeInfoForTriangles(char* self, void* a2, void* a3);  // 1411e0c50
extern "C" CombatNavmeshEdge* BSNavmesh_SetEmptyEdgeExtraInfo(char* self, unsigned short id, unsigned int kindArg);  // 1411e4c50
// 1411e4c50
namespace {
struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct FunctorNoReset {
    IAllocatorFunctor f;
    __forceinline FunctorNoReset(void* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
};

struct ScrapArrGuard {
    ScrapArray_1404bacb0 s;
    __forceinline ScrapArrGuard() {
        s.alloc = 0;
        s.data = 0;
        s.cap = 0;
        BSTArrayBase_ctor((char*)&s.size);
    }
    __forceinline ~ScrapArrGuard() {
        if (s.data) {
            ((void (*)(ScrapArray_1404bacb0* arr))BSScrapArrayAllocator_Deallocate)(&s);
            s.size = 0;
        }
        ((void (*)(void* a1))BSTArrayBase_dtor_e0ca0)(&s.size);
    }
    __forceinline void reserve_exact(uint32_t n, uint32_t elem_sz) {
        s.size = 0;
        uint32_t r8 = n ? n : 0;
        FunctorGuard fg(&s);
        BSTArrayBase_InitialReserve(&s.size, (void***)&fg.f, r8, elem_sz);
    }
    __forceinline void resize_Checked(uint32_t n, uint32_t elem_sz) {
        s.size = 0;
        FunctorGuard fg(&s);
        if (BSTArrayBase_InitialReserve(&s.size, (void***)&fg.f, n, elem_sz)) {
            uint32_t sz = s.size;
            if (n) sz = n;
            s.size = sz;
        }
    }
    __forceinline void resize_NoReset(uint32_t n, uint32_t elem_sz) {
        s.size = 0;
        FunctorNoReset fg(&s);
        if (BSTArrayBase_InitialReserve(&s.size, (void***)&fg.f, n, elem_sz)) {
            uint32_t sz = s.size;
            if (n) sz = n;
            s.size = sz;
        }
    }
    __forceinline uint32_t grow(uint32_t elem_sz) {
        FunctorGuard fg(&s);
        return BSTArrayBase_AddUninitialized(&s.size, &fg.f, s.cap, elem_sz);
    }
};

struct RefEntry {
    void* ptr;
    uint16_t val;
    uint16_t pad[3];
    __forceinline RefEntry(uint16_t v, void* p) {
        ptr = 0;
        val = v;
        if (p) {
            _InterlockedIncrement((volatile long*)((char*)p + 8));
            ptr = p;
        }
    }
    __forceinline ~RefEntry() {
        if (ptr && _InterlockedExchangeAdd((volatile long*)((char*)ptr + 8), -1) == 1) {
            ((PolymorphicObject*)ptr)->DeletingDtor(1);
        }
    }
};

struct NavMeshPtr {
    char* p;
    __forceinline NavMeshPtr(char* a) : p(a) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 0x30));
        }
    }
    __forceinline ~NavMeshPtr() {
        if (_InterlockedExchangeAdd((volatile long*)(p + 0x30), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

// linear search of a uint16 array; returns index of first match or 0xFFFFFFFF
__forceinline uint32_t find_u16(const uint16_t* data, uint32_t size, uint16_t val) {
    uint32_t idx = 0xFFFFFFFF;
    uint32_t i = 0;
    if (size) {
        const uint16_t* p = data;
        do {
            if (idx != 0xFFFFFFFF)
                break;
            idx = i;
            if (*p != val)
                idx = 0xFFFFFFFF;
            ++i;
            ++p;
        } while (i < size);
    }
    return idx;
}
}
// sub_1404bc4b0: for each 12-byte entry in a1 (count at +0x48, base at +0x38), scale by a2->0x30 and call sub_140eded80; then tail-call sub_1411e1040(a1+0x28).
namespace {
// Struct_1404bc4b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404bc4b0_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    void* vertices;                        // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned int count;                 // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1404bc4b0_self) == 0x50, "Struct_1404bc4b0_self layout");
}
extern "C" long long BSNavmesh_CreateGrid(void* p);  // 1411e1040
extern "C" void NiMatrix3_TransformVertices(const void* a, void* b, unsigned int c, void* d, void* e);  // 140eded80
// Opaque_1404bfb90_callbackCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404bfb90_callbackCtx;
namespace {
// Struct_1404bfb90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404bfb90_self {
    unsigned char _pad_0[0x50];
    void* triangles;                        // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned int triangleCount;                 // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_1404bfb90_self) == 0x68, "Struct_1404bfb90_self layout");
}
extern "C" unsigned BSTScrapArray_UInt16_PushBack(char* self, unsigned short* srcValue);  // 1404c03a0
extern "C" void NavMesh_FloodFillVisit(Struct_1404bfb90_self* self, unsigned short triIndex, Opaque_1404bfb90_callbackCtx* callbackCtx);

// sub_1404b8f60  name: NavMesh::NavMesh  // src: LE_MAP (??0NavMesh@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404b8f60 -- NavMesh constructor (form type 0x49): TESForm base ctor, the TESChildCell
// sub-object at +0x20 (vptr, then the BSNavmesh sub-object ctor sub_1411dea00 at +0x28), then the
// final NavMesh vptrs (+0, +0x20, +0x28) and the form type byte.
NavMesh* NavMesh::Construct_1404b8f60() {
    SKD_FN(1404b8f60);
    __assume((void*)this);
    new ((void*)this) NavMesh_1404b8f60;
    return this;
}

// sub_1404b8fd0  name: NavMesh::~NavMesh  // src: LE_MAP (??1NavMesh@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// NavMesh-derived destructor: reset vtables, release +0x138 member, destroy +0x28 sub-object, tail-call base dtor.
void NavMesh::Destruct_1404b8fd0() {
    SKD_FN(1404b8fd0);
    Struct_1404b8fd0_self* self = (Struct_1404b8fd0_self*)this;
    self->vtbl = NavMesh_vftable;
    self->unk20 = NavMesh_vftable_TESChildCell;
    self->navMeshVtbl = NavMesh_vftable_BSNavmesh;
    Struct_1404c3b90* child = (Struct_1404c3b90*)this->navmeshInfo;  // src: GUESS (medium) owned object at +0x138
    if (child)
        BSNavmeshInfo_SetNavMesh((char*)child, 0);
    BSNavmesh_dtor_debe0(&self->navMeshVtbl);
    self->unk20 = TESChildCell_vftable;
    TESForm_dtor_e3350(self);
}

// sub_1404b9170  name: NavMesh::ClearNavMesh  // src: FO4_PDB (NavMesh::ClearNavMesh, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1404b9170: if this->+0x138 is set, call this->+0x28 vfunc[1], look up global via sub_1401a9290, call sub_1404c5810, then clear +0x138.
long long NavMesh::ClearInfoRegistration() {
    SKD_FN(1404b9170);
  long long returnValue = BSNavmesh_DoClearNavMesh((char*)&this->__vftable_BSNavmesh_);  // src: GUESS (low)
  if (this->navmeshInfo) {
    unsigned int vfuncResult = (*(unsigned int (**)(char*))((char*)this->__vftable_BSNavmesh_ + 8))((char*)&this->__vftable_BSNavmesh_);  // src: GUESS (low)
    NavMeshInfoMap* navMap = g_tes->GetNavMeshInfoMap();  // src: GUESS (low)
    returnValue = NavMeshInfoMap_DeleteNavMeshInfo(navMap, vfuncResult);  // src: GUESS (low)
    this->navmeshInfo = nullptr;
  }
  return returnValue;  // src: GUESS (low)
}

// sub_1404b9640  name: NavMesh::DeleteDoorPortalFromArray  // src: FO4_PDB (?DeleteDoorPortalFromArray@NavMesh@@QEAAXI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 15.3, 2.9 above the next one)
// Loop over handle table entries at self+0x80: resolve, release refcounted object, clear flag 0x400 on the result slot.
char* NavMesh::RemoveDoorPortal(unsigned short key /* src: GUESS (medium) */) {
    SKD_FN(1404b9640);
    unsigned short curKey = key;  // src: GUESS (medium)
    unsigned short origKey = key;  // src: GUESS (medium)
    char* container = (char*)&this->__vftable_BSNavmesh_;  // src: GUESS (medium)
    unsigned idx = BSNavmesh_GetDoorPortalArrayIndex(container, curKey);  // src: GUESS (medium)
    while (idx != 0xFFFFFFFFu) {
        if (idx < this->doorPortals.size) {
            unsigned short triIdx = 0xFFFF;  // src: GUESS (medium)
            Struct_1404b9640_doorEntry* doorEntry = (Struct_1404b9640_doorEntry*)((char*)this->doorPortals.data + ((unsigned long long)idx << 4));  // src: GUESS (medium)
            if (doorEntry && doorEntry->door) {
                triIdx = doorEntry->triIndex;
                unsigned handleBuf[4];  // src: GUESS (low)
                unsigned* handle = PathingDoor_QDoor((char*)doorEntry->door, handleBuf);  // src: GUESS (medium)
                char* resolved = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &resolved);
                char* target = resolved;  // src: GUESS (medium)
                if (target) {
                    char* lock = target + 0x88;  // src: GUESS (medium)
                    BSReadWriteLock_LockForRead((unsigned*)lock);
                    Struct_1404b9640_entry* entry = (Struct_1404b9640_entry*)BaseExtraList_GetComponentByTypeId(target + 0x70, 0x57);  // src: GUESS (medium)
                    if (lock)
                        BSReadWriteLock_UnlockForRead(lock);
                    if (entry) {
                        if (entry->navmeshFormID == (int)this->formID) {
                            BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
                            BaseExtraList_Remove(target + 0x70, (BSExtraData*)entry, true);
                            if (lock)
                                BSReadWriteLock_UnlockForWrite(lock);
                        }
                    }
                    container = (char*)&this->__vftable_BSNavmesh_;
                }
                {
                    RefRelease g(target);
                }
                curKey = origKey;
            }
            BSTArray_RemoveRange_c0b40((char*)&this->doorPortals, idx, 1);
            if (triIdx != 0xFFFF && BSNavmesh_GetDoorPortalArrayIndex(container, triIdx) == 0xFFFFFFFFu) {
                unsigned* flagWord = (unsigned*)((char*)this->triangles.data + ((unsigned long long)triIdx << 4));  // src: GUESS (medium)
                *flagWord &= ~0x400u;
            }
        }
        idx = BSNavmesh_GetDoorPortalArrayIndex(container, curKey);
    }
    Struct_1404b9640_ret* ret = (Struct_1404b9640_ret*)((char*)this->triangles.data + ((unsigned long long)curKey << 4));  // src: GUESS (medium)
    ret->flags &= ~0x400u;
    return (char*)ret;  // src: GUESS (low)
}

// sub_1404b9990  name: NavMesh::UpdateNavMeshInfo  // src: LE_MAP (?UpdateNavMeshInfo@NavMesh@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404b9990: lazily creates/attaches object at a1+0x138, returns whether its flag words are nonzero.
bool NavMesh::InitNavMeshInfo() {
    SKD_FN(1404b9990);
    Struct_1404b9990_flagsObj* flagsObj;  // src: GUESS (medium)
    MemoryManager* existing = (MemoryManager*)(this->navmeshInfo);  // src: GUESS (medium)
    if (existing) {
        NavMeshInfo_CreateFromNavMesh(existing, this);
        flagsObj = (Struct_1404b9990_flagsObj*)this->navmeshInfo;
    } else {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_1404c3b90* rawMem = (Struct_1404c3b90*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
        if (rawMem)
            flagsObj = (Struct_1404b9990_flagsObj*)NavMeshInfo_ctor_c2880(rawMem);
        else
            flagsObj = 0;
        NavMeshInfo_CreateFromNavMesh((MemoryManager*)flagsObj, this);
        NavMeshInfo_SetNavMesh(flagsObj, this);
        NavMeshInfoMap* mgr = g_tes->GetNavMeshInfoMap();  // src: GUESS (low)
        NavMeshInfoMap_AddNavMeshInfo(mgr, flagsObj);
        this->navmeshInfo = flagsObj;
    }
    // flag words at +0x20/+0x22 of the attached object; object type not in headers
    return flagsObj->edgeCount != 0 || flagsObj->portalCount != 0;
}

// sub_1404bc2b0  name: NavMesh::CopyFrom  // src: GUESS (confidence: medium) (copies parentCell into src+0x130 with refcount swap, copies six sub-objects, then rebuilds the obsta)
// Copies state from *srcPtr into dst (shared-ptr swap at +0x130, six sub-object copies, then rebuilds the +0x110 entry list).
__int64 NavMesh::CopyFrom(char** srcPtr /* src: GUESS (high) */) {
    SKD_FN(1404bc2b0);
    Struct_1404bc2b0_src* src = (Struct_1404bc2b0_src*)*srcPtr;  // src: GUESS (high)
    BSPathingCell* newCell = this->parentCell;  // src: GUESS (medium)
    Struct_1404bc2b0_oldCell* oldCell = (Struct_1404bc2b0_oldCell*)src->cell;  // src: GUESS (medium)
    __int64 ret = 0;  // src: GUESS (low)
    if ((char*)newCell != (char*)oldCell) {
        if (newCell)
            _InterlockedIncrement((volatile long*)&newCell->_refCount);
        src->cell = newCell;
        if (oldCell && _InterlockedExchangeAdd((volatile long*)&oldCell->refCount, -1) == 1)
            ((PolymorphicObject*)oldCell)->DeletingDtor(1);
    }
    BSTArray_NavMeshVertex_Assign(&this->vertices, *srcPtr + 0x38);
    BSTArray_NavMeshRecord0x10_Assign(&this->triangles, *srcPtr + 0x50);
    BSTArray_AssignFrom(&this->extraEdgeInfo, *srcPtr + 0x68);
    BSTArray_unsigned_short_Assign(&this->coverArray, *srcPtr + 0xB0);
    BSNavmeshGrid_CopyTo(&this->meshGrid, *srcPtr + 0xC8);
    CopyRefCountedPtrArray(&this->obstacles, *srcPtr + 0xF8);
    ret = BSTArray_NavMeshPortalDoor_Assign(&this->closedDoors, *srcPtr + 0x98);  // src: GUESS (low)

    // Rebuild the obstacle entry list: walk 0x18-byte entries, skipping empty slots.
    Struct_1404bc2b0_obstacleMap* obstacleMap = (Struct_1404bc2b0_obstacleMap*)this->triangleToObstacleMap;  // src: GUESS (medium)
    char* entries = (char*)obstacleMap->entries;  // src: GUESS (medium)
    char* entriesEnd;  // src: GUESS (medium)
    Struct_1404bc2b0_it* it;  // src: GUESS (medium)
    unsigned __int64 entriesLimit;  // src: GUESS (medium)
    if (entries) {
        ret = obstacleMap->capacity;
        entriesEnd = (char*)&((Struct_1404bc2b0_entries_el*)entries)[ret];
    } else {
        entriesEnd = nullptr;
    }
    it = nullptr;
    entriesLimit = 0;
    if (entries) {
        ret = obstacleMap->capacity;
        entriesLimit = (unsigned __int64)((char*)&((Struct_1404bc2b0_entries_el*)entries)[ret]);
        char found = 0;  // src: GUESS (low)
        it = (Struct_1404bc2b0_it*)entries;
        do {
            if ((unsigned __int64)it >= entriesLimit)
                break;
            __int64 slotVal = it->slotVal;  // src: GUESS (low)
            if (slotVal)
                found = 1;
            ret = (__int64)((Struct_1404bc2b0_it_2*)it)->unk18;
            if (!slotVal)
                ++it;
        } while (!found);
    }
    while ((char*)it != entriesEnd) {
        __int64 keyVal = 0;  // src: GUESS (low)
        volatile Struct_1404bc2b0_heldRef* heldRef = nullptr;  // src: GUESS (low)
        __int16 keyId = 0;  // src: GUESS (low)
        char outVal;  // src: GUESS (low)
        if (it) {
            keyId = *(__int16*)it;
            __int64 refVal = it->refVal;  // src: GUESS (low)
            if (refVal) {
                heldRef = (Struct_1404bc2b0_heldRef*)(*(char**)&it->refVal);
                _InterlockedIncrement((volatile long*)&((Struct_1404bc2b0_unk08*)refVal)->refCount[0]);
                keyVal = refVal;
            }
        }
        ret = BSTScatterTable_Insert_bfd30(((Struct_1404bc2b0_srcPtr*)(*srcPtr))->triangleToObstacleMap + 8, &keyId, &keyVal, &outVal);  // src: GUESS (low)
        if (heldRef) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1);
            if ((int)ret == 1)
                ret = ((long long (*)(volatile long *))(*(const NiRefObject_vtbl**)&heldRef->unk00)->DeleteThis)(&heldRef->unk00);
        }
        do
            ++it;
        while ((unsigned __int64)it < entriesLimit && !it->slotVal);
    }
    return ret;  // src: GUESS (low)
}

// sub_1404be350  name: NavMesh::CollapseEdge  // src: GUESS (confidence: medium) (takes two vertex indices, validates adjacent triangles, rewires edges, retargets max vertex to min, )
// sub_1404be350: merges two adjacent navmesh triangles if their shared edge and outer vertices form a valid triangle.
bool NavMesh::CollapseEdge(unsigned short vA /* src: GUESS (low) */, unsigned short vB /* src: GUESS (low) */) {
    SKD_FN(1404be350);
    unsigned short minIdx = (vA <= vB) ? vA : vB;  // src: GUESS (medium)
    unsigned short minIdxCopy = minIdx;  // src: GUESS (low)
    if (vA <= vB)
        vA = vB;
    unsigned short maxIdx = vA;  // src: GUESS (medium)

    Tri* tris = *(Tri**)((char*)this + offsetof(NavMesh, triangles.data));  // src: GUESS (medium)
    Tri* tri1 = &tris[minIdx];  // src: GUESS (medium)
    Tri* tri2 = &tris[vA];  // src: GUESS (medium)

    unsigned int flags2 = tri2->flags;  // src: GUESS (medium)
    unsigned int flags1 = tri1->flags;  // src: GUESS (medium)

    if ((((unsigned char)(flags2 >> 9) ^ (unsigned char)(flags1 >> 9)) & 1) != 0)
        return false;
    if ((((unsigned char)(flags2 >> 4) ^ (unsigned char)(flags1 >> 4)) & 1) != 0)
        return false;
    if ((((unsigned char)(flags2 >> 6) ^ (unsigned char)(flags1 >> 6)) & 1) != 0)
        return false;

    int edge1 = -1;  // src: GUESS (medium)
    int edge2 = -1;  // src: GUESS (medium)

    if ((flags1 & 1) == 0 && tri1->e[0] == maxIdx)
        edge1 = 0;
    if ((flags2 & 1) == 0 && tri2->e[0] == minIdx)
        edge2 = 0;
    if ((flags1 & 2) == 0 && tri1->e[1] == maxIdx)
        edge1 = 1;
    if ((flags2 & 2) == 0 && tri2->e[1] == minIdx)
        edge2 = 1;
    if ((flags1 & 4) == 0 && tri1->e[2] == maxIdx)
        edge1 = 2;
    if ((flags2 & 4) == 0 && tri2->e[2] == minIdx)
        edge2 = 2;

    if (edge1 == -1 || edge2 == -1)
        return false;

    int prev1 = (edge1 + 2) % 3;  // src: GUESS (medium)
    int prev2 = (edge2 + 2) % 3;  // src: GUESS (medium)
    unsigned short oppVert = tri2->v[prev2];  // src: GUESS (medium)

    unsigned short sharedSlot;  // src: GUESS (medium)
    if (NavMesh_CheckCollinear((char*)this, tri1->v[prev1], oppVert, tri1->v[edge1])) {
        sharedSlot = edge1;
    } else {
        int next1 = (edge1 + 1) % 3;  // src: GUESS (medium)
        if (!NavMesh_CheckCollinear((char*)this, tri1->v[prev1], oppVert, tri1->v[next1]))
            return false;
        sharedSlot = next1;
    }

    if (sharedSlot == 0xFFFF)
        return false;

    unsigned short* sharedVertPtr = &tri1->v[sharedSlot];  // src: GUESS (medium)
    unsigned short sharedVert = *sharedVertPtr;  // src: GUESS (medium)

    int edge2Plus1 = edge2 + 1;  // src: GUESS (low)
    unsigned short sharedEdge2 = (tri2->v[edge2] == sharedVert) ? (unsigned short)edge2 : (unsigned short)(edge2Plus1 % 3);  // src: GUESS (low)

    int spanIdx1 = (sharedSlot == edge1) ? prev1 : ((edge1 + 1) % 3);  // src: GUESS (low)
    int spanIdx2 = (sharedEdge2 == edge2) ? prev2 : (edge2Plus1 % 3);  // src: GUESS (low)
    int adjEdge = (sharedEdge2 == edge2) ? (edge2Plus1 % 3) : prev2;  // src: GUESS (low)

    if (tri1->e[spanIdx1] != 0xFFFF || tri2->e[spanIdx2] != 0xFFFF)
        return false;

    if (_bittest((const long*)&tri2->flags, adjEdge)) {
        unsigned short adjTri = tri2->e[adjEdge];  // src: GUESS (medium)
        tri1->flags |= (1u << edge1);
        tri1->e[edge1] = adjTri;
    } else {
        unsigned short out_tri = 0xFFFF;  // src: GUESS (low)
        unsigned int out_edge = 0xFFFFFFFF;  // src: GUESS (low)
        s64 out_dummy = 0;  // src: GUESS (low)
        if (BSNavmesh_GetMatchingEdge_dfdd0((char*)&this->__vftable_BSNavmesh_, maxIdx, adjEdge, &out_dummy, &out_tri, &out_edge)) {
            Tri* adjTriPtr = (Tri*)(((char*)this->triangles.data) + 0x10ULL * out_tri);  // src: GUESS (medium)
            adjTriPtr->flags &= ~(1u << out_edge);
            adjTriPtr->e[(int)out_edge] = 0xFFFF;
            adjTriPtr->e[out_edge] = minIdxCopy;
        }
        tri1->flags &= ~(1u << edge1);
        tri1->e[edge1] = 0xFFFF;
        tri1->e[(unsigned int)edge1] = out_tri;
    }

    *sharedVertPtr = oppVert;

    if ((tri2->flags & 0x400) != 0) {
        unsigned int k = 0;  // src: GUESS (medium)
        if (this->doorPortals.size != 0) {
            do {
                char* entries = ((char*)this->doorPortals.data);  // src: GUESS (medium)
                if (*(unsigned short*)(entries + 0x10ULL * k + 8) == maxIdx) {
                    *(unsigned short*)(entries + 0x10ULL * k + 8) = minIdxCopy;
                    unsigned int h_buf;  // src: GUESS (low)
                    unsigned* h = PathingDoor_QDoor(*(char**)(((char*)this->doorPortals.data) + 0x10ULL * k), &h_buf);  // src: GUESS (low)
                    RefGuard g(h);
                    Struct_1404be350_obj* obj = (Struct_1404be350_obj*)g.p;  // src: GUESS (medium)
                    if (obj) {
                        typedef char* (*Fn16fc10)(char*);
                        Struct_1404be350_subObj* subObj = (Struct_1404be350_subObj*)((Fn16fc10)BaseExtraList_GetExtraByType_0x57)((char*)&obj->extraList);  // src: GUESS (low)
                        if (subObj) {
                            subObj->minIndex = minIdxCopy;
                        }
                    }
                }
                ++k;
            } while (k < this->doorPortals.size);
        }
        tri1->flags |= 0x400u;
        tri2->flags &= ~0x400u;
    }

    NavMesh_DeleteTriangle(this, maxIdx);
    BSNavmesh_DeleteVertex((char*)&this->__vftable_BSNavmesh_, sharedVert);
    return true;
}

// sub_1404c0300  name: NavMesh::~NavMesh  // src: COMMONLIB (vtable slot 0x0: ~NavMesh() override)
// NavMesh scalar-deleting-style dtor: resets vptrs, releases members, bases dtor, optional free (sub_1404c0300)
NavMesh* NavMesh::DeletingDtor_1404c0300(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404c0300);
    NavMesh* const navMesh = this;  // src: GUESS (high) same object as this, typed for the unk110 field
    ((void**)this)[0] = NavMesh_vftable;
    this->__vftable_TESChildCell_ = NavMesh_vftable_TESChildCell;
    this->__vftable_BSNavmesh_ = NavMesh_vftable_BSNavmesh;
    Struct_1404c3b90* unk110Obj = (Struct_1404c3b90*)navMesh->navmeshInfo;  // src: GUESS (medium) released below if non-null
    if (unk110Obj)
        ((void (*)(char* obj /* src: GUESS (low) released object */, unsigned long long releaseFlags /* src: GUESS (low) passed as 0 */))BSNavmeshInfo_SetNavMesh)((char*)unk110Obj, 0);
    BSNavmesh_dtor_debe0((void**)this + 5);
    this->__vftable_TESChildCell_ = TESChildCell_vftable;
    ((TESForm*)this)->Destruct();
    if (deleteFlags & 1)  // bit 0 set: free the object after the base dtor
        operator_delete_sized(this, 0x140);
    return this;
}

// sub_1404c15e0  name: NavMesh::SetDelete  // src: COMMONLIB (vtable slot 0x23: void SetDelete(bool a_set) override)
// sub_1404c15e0: sets/clears flag bit 0x20 in form+0x10 and dispatches the virtual update hook; on set, refreshes and tail-calls sub_1404c5810.
char NavMesh::SetDelete(char setDelete /* src: GUESS (high) */) {
    SKD_FN(1404c15e0);
    char flagState = ((this->formFlags) >> 5) & 1;  // src: GUESS (low)
    if (setDelete != flagState) {
        bool altered = true;  // src: GUESS (medium)
        TESFile* file = TESForm_GetFile((TESForm*)this, 0);  // src: GUESS (low)
        if (setDelete && (!file || !TESFile_GetMaster((char*)file)))  // src: GUESS (low)
            altered = false;
        TESForm_SetDelete((TESForm*)this, setDelete);
        flagState = ((char (*)(char*, bool))(*(const NavMesh_vtbl**)this)->SetAltered)((char*)this, altered);
    }
    if (setDelete) {
        // drop this form's entry from the navmesh info map before the tail call
        Opaque_1404c15e0_guard* guard = (Opaque_1404c15e0_guard*)BSNavmesh_QNavmeshInfo((char*)&this->__vftable_BSNavmesh_);  // src: GUESS (low)
        NavMesh_FixPortalsFromNavMeshDeletion_bb920(guard);
        unsigned int formID = this->formID;
        NavMeshInfoMap* infoMgr = g_tes->GetNavMeshInfoMap();  // src: GUESS (low)
        return ((char (*)(NavMeshInfoMap* a, unsigned int b))NavMeshInfoMap_DeleteNavMeshInfo)(infoMgr, formID);
    }
    return flagState;  // src: GUESS (low)
}

// sub_1404c1690  name: NavMesh::SetAltered  // src: COMMONLIB (vtable slot 0x24: void SetAltered(bool a_set) override)
// sub_1404c1690: sets/clears flag via sub_1401e60d0; if bit14 clear and a2, dispatches vtable+0x120 on sub_1404b9050(a1)
__int64 NavMesh::SetAltered(bool set) {
    SKD_FN(1404c1690);
    TESForm_SetAltered((TESForm*)this, set);
    unsigned int formFlagsHigh = this->formFlags >> 14;  // src: GUESS (medium) (form flags shifted to test bit 14)
    if (!(formFlagsHigh & 1) && set) {
        Opaque_1404c1690_owner* owner = (Opaque_1404c1690_owner*)((char* (*)(char*))NavMesh_GetParentCell)((char*)this);  // src: GUESS (low) (lookup result, only null-checked)
        if (owner) {
            // vtbl slot 0x24 (0x120 / 8) = TESForm::SetAltered
            TESForm* alteredForm = (TESForm*)((char* (*)(char*))NavMesh_GetParentCell)((char*)this);  // src: GUESS (medium) (object whose SetAltered is dispatched)
            return ((__int64 (*)(void*, bool))(*(const TESForm_vtbl**)(alteredForm))->SetAltered)(alteredForm, true);
        }
    }
    return formFlagsHigh;
}

// sub_1404c1710  name: NavMesh::BelongsInGroup  // src: COMMONLIB (vtable slot 0x30: bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override)
// sub_1404c1710: validated dispatch on form (tag check), vtable tail-call at +0x180 or type test via sub_1401e6bb0.
char NavMesh::BelongsInGroup(int* form /* src: GUESS (high) */, unsigned char allowParentGroups /* src: GUESS (medium) */, unsigned char currentOnly /* src: GUESS (medium) */) {
    SKD_FN(1404c1710);
  // form must carry the expected type tag
  if (!form || *form != g_TESObjectCELL_CreateGroupData_int)
    return 0;
  char* owner = sub_1404b9050_r((char*)this);  // src: GUESS (low)
  int formKind = form[3];  // src: GUESS (low)
  // kind 6 needs parent groups allowed; kinds 8/9 are handled by the type test below
  if (formKind == 6) {
    if (!allowParentGroups)
      return 0;
  } else if ((unsigned)(formKind - 8) > 1) {
    // other kinds defer to the owner's virtual BelongsInGroup (slot 0x30)
    if (allowParentGroups)
      return (*(char (**)(void*, void*, unsigned char, unsigned char))(*(char**)owner + 0x180))(owner, form, allowParentGroups, currentOnly);
    return 0;
  }
  if (TESForm_FormIDMatchesWithoutIndex(owner, (char*)(size_t)(unsigned)form[2]))
    return form[3] != 8;
  return 0;
}

// sub_1404c17c0  name: NavMesh::CreateGroupData  // src: COMMONLIB (vtable slot 0x31: void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) override)
// Conditional record-fill: writes a2 based on a3's type/id compared against values from a1 (sub_1404c17c0).
void NavMesh::CreateGroupData(FORM* apOutGroupFORM /* name src: FO4_PDB */, FORM_GROUP* form /* src: GUESS (medium) */) {
    SKD_FN(1404c17c0);
    if (apOutGroupFORM) {
        apOutGroupFORM->form = 0;
        if (form) {
            TESObjectCELL* cell = (TESObjectCELL*)(((GetPtrFn)NavMesh_GetParentCell)((char*)this));  // src: GUESS (low)
            unsigned formId = *(unsigned*)(((GetPtrFn)NavMesh_GetParentCell)((char*)this) + 0x14);  // src: GUESS (medium)
            unsigned recordType = form->groupData.formID;  // src: GUESS (low)
            if (recordType == 3 || recordType == 5) {
                if (form->groupData.flags != TESObjectCELL_GetGroupSubBlockKey(cell))
                    return;
                apOutGroupFORM->form = (g_TESObjectCELL_CreateGroupData_int);
                *(unsigned long long*)&apOutGroupFORM->formID = 6;
                apOutGroupFORM->flags = formId;
                goto LABEL_10;
            }
            if (recordType == 6 && form->groupData.flags == formId) {
                apOutGroupFORM->form = (g_TESObjectCELL_CreateGroupData_int);
                apOutGroupFORM->formID = 9;
                apOutGroupFORM->flags = *(unsigned*)(((GetPtrFn)NavMesh_GetParentCell)((char*)this) + 0x14);
                apOutGroupFORM->versionControl = 0;
LABEL_10:
                apOutGroupFORM->length = 0;
            }
        }
    }
}

// sub_1404c18a0  name: NavMesh::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1404c18a0: updates cell/navmesh edge links, sorts indices, and notifies listeners
void NavMesh::InitItemImpl() {
    SKD_FN(1404c18a0);
    unsigned int flags = this->formFlags;
    if ((flags >> 5) & 1) {
        g_tes->GetNavMeshInfoMap();
        this->ClearInfoRegistration();
        TESForm* p = g_tes->GetNavMeshInfoMap();
        p->SetAltered(true);
        flags = this->formFlags;
    }
    if (!((flags >> 5) & 1)) {
        if (bGlobalNavMeshCheck_NavMeshGeneration) {
            sub_140ce1a50((char*)0x12, (char*)1);
            sub_140ce1a50((char*)0xD, (char*)1);
            Array1 arr1;
            NavMesh_CheckNavMesh(this, true, &arr1);
            if (bGlobalNavMeshCheckDeleteWarningTriangles_NavMeshGeneration && arr1.tail.size != 0) {
                Array2 arr2;
                unsigned int i = 0;
                if (arr1.tail.size > 0) {
                    do {
                        unsigned short* edgeWordA = (unsigned short*)&((Struct_1404c18a0_data_el*)arr1.data)[(unsigned long long)i].firstTriangle[0];
                        if (*edgeWordA != 0xFFFF) {
                            NavMesh_FindOrAddWordIndex((char*)&arr2, edgeWordA);
                        }
                        unsigned short* edgeWordB = (unsigned short*)&((Struct_1404c18a0_data_el*)arr1.data)[(unsigned long long)i].secondTriangle[0];
                        if (*edgeWordB != 0xFFFF) {
                            NavMesh_FindOrAddWordIndex((char*)&arr2, edgeWordB);
                        }
                        ++i;
                    } while (i < arr1.tail.size);
                }
                unsigned int n = arr2.tail.size;
                if (n > 1) {
                    unsigned int high = n - 1;
                    if (high != 0) {
                        unsigned int low = 0;
                        unsigned int j = high;
                        unsigned short* d = arr2.data;
                        unsigned short* pivotSlot = d;
                        for (;;) {
                            unsigned short pivot = *pivotSlot;
                            while (d[j] > pivot) {
                                --j;
                                if (low >= j)
                                    goto partition_done;
                            }
                            while (d[low] <= pivot) {
                                ++low;
                                if (low >= j)
                                    goto partition_done;
                            }
                            unsigned short tmp = d[low];
                            d[low] = d[j];
                            d[j] = tmp;
                            d = arr2.data;
                        }
                    partition_done:
                        unsigned short* pj = &d[j];
                        unsigned short tmp = *d;
                        *d = *pj;
                        *pj = tmp;
                        char cmp_dummy;
                        if (j != 0) {
                            QuickSortUInt16Array(&arr2, &cmp_dummy, 0, j - 1);
                        }
                        n = arr2.tail.size;
                        if (j < n - 1) {
                            QuickSortUInt16Array(&arr2, &cmp_dummy, j + 1, high);
                            n = arr2.tail.size;
                        }
                    }
                }
                for (int k = (int)n - 1; k != -1; --k) {
                    NavMesh_DeleteTriangle(this, arr2.data[k]);
                }
                this->SetAltered(true);
            }
            sub_140ce1a50((char*)0xD, nullptr);
            sub_140ce1a50((char*)0x12, nullptr);
        } else if ((flags >> 1) & 1) {
            NavMesh_CheckNavMesh(this, false, nullptr);
        }
    }
}

// sub_1404c1b70  name: NavMesh::GetFormDetailedString  // src: COMMONLIB (vtable slot 0x16: void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) override)
// NavMesh debug-string formatter: fetches cell name via vtable+0xB0 into a 512-byte buffer, then sprintf_s.
int NavMesh::GetFormDetailedString(char* buf /* src: COMMONLIB (vtable slot 0x16 parameter a_buf) */, unsigned int bufLen /* src: COMMONLIB (vtable slot 0x16 parameter a_bufLen) */) {
    SKD_FN(1404c1b70);
    char cellString[512] /* name src: FO4_PDB */;  // name was: cellName (GUESS medium) (cell name written by vtable+0xB0)
    size_t cap = bufLen;  // src: GUESS (medium) (output capacity, zero-extended)
    void* cellObj = ((void* (*)(char*))NavMesh_GetParentCell)((char*)this);  // src: GUESS (medium) (cell lookup result)
    if (cellObj) {
        ((TESObjectCELL*)cellObj)->GetFormDetailedString((char*)cellString, 0x200);
    } else {
        cellString[0] = 0;
    }
    return crt_sprintf_s_18990(buf, cap, "NavMesh (%08X) with %d Triangles in Cell %s",
                         this->formID,
                         this->triangles.size,
                         cellString);
}

// sub_1404c1c10  name: NavMesh::ForceSetFormID  // src: FO4_PDB (order: between 1404c1b70 and 1404c1d80; bytes alike, no other candidate close, callees or strings agree; FO4 size 60, here 56)
// sub_1404c1c10: call sub_1401e6bd0((TESForm*)self, v, 0), then store vfunc+0x10 result of global object into self+0x138.
void* NavMesh::InitFormID(unsigned int value /* src: GUESS (low) */) {
    SKD_FN(1404c1c10);
  ((TESForm*)this)->TESForm::SetFormID(value, 0);
  BSNavmeshInfoMap* obj = (BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance;  // src: GUESS (medium) global object whose vfunc supplies the result
  Struct_1404c3b90* result = (Struct_1404c3b90*)(obj)->GetNavmeshInfo(value);  // src: GUESS (medium)
  this->navmeshInfo = result;
  return result;
}

// sub_1404bddc0  name: NavMesh::CheckNavMeshAgainstNeighbors  // src: LE_MAP (?CheckNavMeshAgainstNeighbors@NavMesh@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_1404bddc0: iterates adjacent grid cell arrays (-1/+1 on X and Y) around an object's cell.
char NavMesh::TouchAdjacentCellRefs() {
    SKD_FN(1404bddc0);
    char* lightingSlot = (char*)&this->parentCell;  // src: GUESS (low) address of lightingTemplate field
    if ((*(unsigned char*)(Pathing_GetCell(Pathing_pInstance, lightingSlot) + 0x40) & 1) == 0) {
        RefGuard_1404bddc0 guard((RefObj*)this);

        int gridY = 0;    // sub_1402bc660 stores dwords (low words used) // src: GUESS (medium)
        int gridX = 0;    // src: GUESS (medium)
        TESObjectCELL* slot0 = (TESObjectCELL*)Pathing_GetCell(Pathing_pInstance, lightingSlot);  // src: GUESS (low)
        TESObjectCELL_GetDataXandY((char*)slot0, (char*)&gridX, (char*)&gridY);  // src: GUESS (low)

        TESObjectCELL* cell1 = (TESObjectCELL*)Pathing_GetCell(Pathing_pInstance, lightingSlot);  // src: GUESS (medium)
        TESWorldSpace* mgr1 = (TESWorldSpace*)((*(unsigned char*)&cell1->cellFlags & 1) ? nullptr : (char*)cell1->worldSpace);
        char* westCell = mgr1->LookupFormByID((short)(gridX - 1), gridY);  // src: GUESS (medium)
        if (westCell && TESObjectCELL_GetNavMeshArray(westCell)) {
            for (unsigned int i = 0; i < *(unsigned int*)(TESObjectCELL_GetNavMeshArray(westCell) + 0x10); ++i) {
                Opaque_1404bddc0_tmpRef1* tmpRef1;  // src: GUESS (low)
                TouchElem(westCell, (void**)&tmpRef1, i);
            }
        }

        TESObjectCELL* cell2 = (TESObjectCELL*)Pathing_GetCell(Pathing_pInstance, lightingSlot);  // src: GUESS (medium)
        TESWorldSpace* mgr2 = (TESWorldSpace*)((*(unsigned char*)&cell2->cellFlags & 1) ? nullptr : (char*)cell2->worldSpace);
        char* eastCell = mgr2->LookupFormByID((short)(gridX + 1), gridY);  // src: GUESS (medium)
        if (eastCell && TESObjectCELL_GetNavMeshArray(eastCell)) {
            for (unsigned int j = 0; j < *(unsigned int*)(TESObjectCELL_GetNavMeshArray(eastCell) + 0x10); ++j) {
                Opaque_1404bddc0_tmpRef2* tmpRef2;  // src: GUESS (low)
                TouchElem(eastCell, (void**)&tmpRef2, j);
            }
        }

        TESObjectCELL* cell3 = (TESObjectCELL*)Pathing_GetCell(Pathing_pInstance, lightingSlot);  // src: GUESS (medium)
        TESWorldSpace* mgr3 = (TESWorldSpace*)((*(unsigned char*)&cell3->cellFlags & 1) ? nullptr : (char*)cell3->worldSpace);
        char* southCell = mgr3->LookupFormByID(gridX, gridY - 1);  // src: GUESS (medium)
        if (southCell && TESObjectCELL_GetNavMeshArray(southCell)) {
            for (unsigned int k = 0; k < *(unsigned int*)(TESObjectCELL_GetNavMeshArray(southCell) + 0x10); ++k) {
                Opaque_1404bddc0_tmpRef3* tmpRef3;  // src: GUESS (low)
                TouchElem(southCell, (void**)&tmpRef3, k);
            }
        }

        TESObjectCELL* cell4 = (TESObjectCELL*)Pathing_GetCell(Pathing_pInstance, lightingSlot);  // src: GUESS (medium)
        TESWorldSpace* mgr4 = (TESWorldSpace*)((*(unsigned char*)&cell4->cellFlags & 1) ? nullptr : (char*)cell4->worldSpace);
        char* northCell = mgr4->LookupFormByID(gridX, gridY + 1);  // src: GUESS (medium)
        if (northCell && TESObjectCELL_GetNavMeshArray(northCell)) {
            for (unsigned int m = 0; m < *(unsigned int*)(TESObjectCELL_GetNavMeshArray(northCell) + 0x10); ++m) {
                Opaque_1404bddc0_tmpRef4* tmpRef4;  // src: GUESS (low)
                TouchElem(northCell, (void**)&tmpRef4, m);
            }
        }
    }
    return 1;
}

// sub_1404b91d0  name: NavMesh::DeleteTriangle  // src: FO4_PDB (order: between 1404b9170 and 1404bdd00; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1520, here 1107)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404b91d0: remove triangle t (a2) from an indexed triangle mesh. Triangles live at a1+0x50 (count +0x60,
// 0x10 bytes each: edge links u16 at +6/+8/+0xA, link flags u32 at +0xC with bits 0..2). Releases its edges
// (array at +0x68, count +0x78, 0xC bytes each) with compaction fix-ups, swap-removes the triangle, re-points
// neighbours and the array at +0x80 from the old last index to t, then notifies sub_1404bb6a0.
long long NavMesh::DeleteTriangle(unsigned short t) {
    SKD_FN(1404b91d0);
    unsigned key = (unsigned short)t;    // sub_1404e1d00 stores a dword through rdx
    long long tri = t;
    long long triOff = 0x10ll * t;
    long long triOffset = 0;
    if ((*(unsigned char*)(triOff + (long long)this->triangles.data + 0xC) & 7) != 0) {
        long long i = 0;
        int bit = 1;
        s64 rem = 3;
        do {
            long long tris = (long long)this->triangles.data;
            if (bit & *(unsigned*)(triOff + 0xC + tris)) {
                int e = *(unsigned short*)(tris + 2 * (i + 8 * tri) + 6);
                int c = 1;
                if ((int)this->extraEdgeInfo.size - e == 1)
                    c = (int)this->extraEdgeInfo.size - e - 1;
                BSTArrayBase_MoveItems(&this->extraEdgeInfo.size, this->extraEdgeInfo.data, e, (int)this->extraEdgeInfo.size - c, c, 0xC);
                int last = --*(int*)&this->extraEdgeInfo.size;
                unsigned n = this->triangles.size;
                if (e != last && n != 0) {
                    long long off = 0;
                    long long linkBase = 3;
                    long long cnt = n;
                    do {
                        long long base = (long long)this->triangles.data;
                        Struct_1404b91d0_p* p = (Struct_1404b91d0_p*)(off + base);
                        int fl = p->flags;
                        if ((fl & 7) != 0) {
                            int k = 0;
                            int kb = 1;
                            long long ki = 0;
                            while (!_bittest((const long*)&fl, k) || *(unsigned short*)(base + 2 * (linkBase + ki)) != last) {
                                ++k;
                                kb = _rotl(kb, 1);
                                ++ki;
                                if (k >= 3)
                                    goto next_tri;
                            }
                            p->flags = kb | fl;
                            *(unsigned short*)((long long)p + 2 * ki + 6) = *(unsigned short*)(base + 2 * (i + 8 * tri) + 6);
                        }
                    next_tri:
                        linkBase += 8;
                        off += 0x10;
                        --cnt;
                    } while (cnt);
                }
            }
            bit = _rotl(bit, 1);
            ++i;
            --rem;
        } while (rem);
    }
    if ((*(unsigned*)(triOff + (long long)this->triangles.data + 0xC) & 0x400) != 0)
        STEP(NavMesh_DeleteDoorPortalFromArray_b9640(this, t));
    int moveCount = 1;
    if ((int)this->triangles.size - t == 1)
        moveCount = (int)this->triangles.size - t - 1;
    BSTArrayBase_MoveItems(&this->triangles.size, this->triangles.data, t, (int)this->triangles.size - moveCount, moveCount, 0x10);
    long long lastTri = (unsigned)--*(int*)&this->triangles.size;
    unsigned portalCount = this->doorPortals.size;
    if (portalCount) {
        long long off = 0;
        long long cnt = portalCount;
        do {
            char* arr = (char*)this->doorPortals.data;
            if (*(unsigned short*)(arr + off + 8) == (int)lastTri) {
                *(unsigned short*)(arr + off + 8) = t;
                int* doorHandle = ((int* (*)(void* obj, unsigned* key))PathingDoor_QDoor)(*(void**)(off + (long long)this->doorPortals.data), &key);
                long long doorRef = 0;
                STEP(((void (*)(int* a, long long* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(doorHandle, &doorRef));
                Struct_1404b91d0_obj* obj = (Struct_1404b91d0_obj*)doorRef;
                if (obj) {
                    Struct_1404b91d0_v36* extraInfo = (Struct_1404b91d0_v36*)((char* (*)(long long p))BaseExtraList_GetExtraByType_0x57)((long long)&obj->extraList);
                    if (extraInfo)
                        extraInfo->triangleIndex = t;
                }
                if (obj && (_InterlockedDecrement((volatile long*)&obj->handleRefCount) & 0x3FF) == 0)
                    ((NiRefObject*)&obj->handleRefObject)->DeleteThis();
            }
            off += 0x10;
            --cnt;
        } while (cnt);
    }
    if ((int)lastTri) {
        long long off = 0;
        long long nb = 0xA;
        long long cnt = lastTri;
        do {
            long long base = (long long)this->triangles.data;
            int flagsA = *(int*)(off + base + 0xC);
            if ((flagsA & 1) == 0 && *(unsigned short*)(nb + base - 4) == t) {
                *(int*)(off + base + 0xC) = flagsA & ~1;
                *(unsigned short*)(off + base + 6) = 0xFFFF;
                base = (long long)this->triangles.data;
            }
            int flagsB = *(int*)(base + off + 0xC);
            long long triBaseB = base;
            if ((flagsB & 2) == 0 && *(unsigned short*)(nb + base - 2) == t) {
                *(int*)(base + off + 0xC) = flagsB & ~2;
                *(unsigned short*)(base + off + 8) = 0xFFFF;
                triBaseB = (long long)this->triangles.data;
            }
            int flagsC = *(int*)(triBaseB + off + 0xC);
            if ((flagsC & 4) == 0 && *(unsigned short*)(nb + triBaseB) == t) {
                *(int*)(triBaseB + off + 0xC) = flagsC & ~4;
                *(unsigned short*)(triBaseB + off + 0xA) = 0xFFFF;
            }
            off += 0x10;
            nb += 0x10;
            --cnt;
        } while (cnt);
        long long linkOffset = 0xA;
        cnt = lastTri;
        do {
            long long base = (long long)this->triangles.data;
            int flagsA = *(int*)(triOffset + base + 0xC);
            long long triBaseA = base;
            if ((flagsA & 1) == 0 && *(unsigned short*)(base + linkOffset - 4) == (int)lastTri) {
                *(int*)(triOffset + base + 0xC) = flagsA & ~1;
                *(unsigned short*)(triOffset + base + 6) = t;
                triBaseA = (long long)this->triangles.data;
            }
            unsigned flagsB = *(unsigned*)(triOffset + triBaseA + 0xC);
            long long triBaseB = triBaseA;
            if ((flagsB & 2) == 0 && *(unsigned short*)(triBaseA + linkOffset - 2) == (int)lastTri) {
                flagsB &= ~2u;
                *(unsigned*)(triOffset + triBaseA + 0xC) = flagsB;
                *(unsigned short*)(triOffset + triBaseA + 8) = t;
                triBaseB = (long long)this->triangles.data;
            }
            int flagsC = *(int*)(triOffset + triBaseB + 0xC);
            if ((flagsC & 4) == 0 && *(unsigned short*)(linkOffset + triBaseB) == (int)lastTri) {
                *(int*)(triOffset + triBaseB + 0xC) = flagsC & ~4;
                *(unsigned short*)(triOffset + triBaseB + 0xA) = t;
            }
            triOffset += 0x10;
            linkOffset += 0x10;
            --cnt;
        } while (cnt);
    }
    NavMesh* ref = this;
    _InterlockedIncrement((volatile long*)&this->_refCount);
    long long result = NavMesh_FixPortalsFromTriangleRemoval((long long*)&ref, t);
    if (_InterlockedExchangeAdd((volatile long*)&this->_refCount, -1) == 1)
        return (**(long long (***)(char*, int))this)((char*)this, 1);
    return result;
}

// sub_1404b9810  name: NavMesh::DeleteDoorPortalFromArray  // src: LE_MAP (?DeleteDoorPortalFromArray@NavMesh@@QAEXI@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 3.5)
// Conditional per-slot resolve/refresh of a handle entry, then clears flag 0x400 on the bound slot.
void NavMesh::DeleteDoorPortalFromArray(unsigned slotIndex /* src: GUESS (medium) */) {
    SKD_FN(1404b9810);
    unsigned short boundId = 0xFFFF;  // src: GUESS (low) sentinel 0xFFFF = no bound id
    uint64_t entryOffset = (uint64_t)slotIndex << 4;  // src: GUESS (medium) 16-byte entry stride
    if (slotIndex < this->doorPortals.size) {
        Struct_1404b9810_entry* entry = (Struct_1404b9810_entry*)((char*)this->doorPortals.data + entryOffset);  // src: GUESS (medium)
        if (entry && entry->door) {
            boundId = entry->boundId;
            char* smartTarget = 0;  // src: GUESS (medium) out of GetSmartPointer
            char* outBuf[2];  // src: GUESS (low) scratch passed to sub_1404e1d00
            unsigned* resolved = ((unsigned int* (*)(void* self, void* out))PathingDoor_QDoor)(entry->door, outBuf);  // src: GUESS (low)
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(resolved, &smartTarget);
            Struct_1404b9810_target* target = (Struct_1404b9810_target*)smartTarget;  // src: GUESS (medium)
            if (target) {
                char* lockPtr = (char*)&target->extraListLock;  // src: GUESS (medium) lock inside target
                ((void (*)(void* lock))BSReadWriteLock_LockForRead)(lockPtr);
                void** found = (void**)((BSExtraData* (*)(BaseExtraList* self, int id))BaseExtraList_GetComponentByTypeId)((BaseExtraList*)&target->extraList, 0x57);  // src: GUESS (low)
                ExtraDataListEntry* match = (ExtraDataListEntry*)found;  // src: GUESS (medium)
                if (lockPtr)
                    BSReadWriteLock_UnlockForRead(lockPtr);
                if (match) {
                    // Only drop the extra data when its owner id matches this slot's owner
                    if ((unsigned int)match->typeId == this->formID) {
                        ((void (*)(void* lock))BSReadWriteLock_LockForWrite)(lockPtr);
                        ((void (*)(BaseExtraList* list, void* x, bool destroy))BaseExtraList_Remove)((BaseExtraList*)&target->extraList, match, true);
                        if (lockPtr)
                            ((void (*)(void* lock))BSReadWriteLock_UnlockForWrite)(lockPtr);
                    }
                }
            }
            if (target) {
                unsigned prevRefCount = _InterlockedExchangeAdd((volatile long*)&target->handleRefCount, -1);  // src: GUESS (medium) refcount decrement
                if (((prevRefCount - 1) & 0x3FF) == 0)
                    ((NiRefObject*)&target->handleRefObject)->DeleteThis();
            }
        }
        ((void (*)(void* self, unsigned int idx, unsigned int flag))BSTArray_RemoveRange_c0b40)(&this->doorPortals, slotIndex, 1);
        if (boundId != 0xFFFF && ((int (*)(char* self, unsigned id))BSNavmesh_GetDoorPortalArrayIndex)((char*)((Struct_1404b9810_self*)this)->unk28, boundId) == -1) {
            Struct_1404b9810_slotEntry* slotEntry = (Struct_1404b9810_slotEntry*)((char*)this->triangles.data + ((uint64_t)boundId << 4));  // src: GUESS (medium)
            slotEntry->flags &= ~0x400u;
        }
    }
}

// sub_1404b9ca0  name: NavMesh::CreateDoorConnectionsFromNavmesh  // src: FO4_PDB (?CreateDoorConnectionsFromNavmesh@NavMesh@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 18.0, gap 17.3)
char NavMesh::CreateDoorConnectionsFromNavmesh() {
    SKD_FN(1404b9ca0);
    Struct_1404b9ca0* self /* src: GUESS (medium) */ = (Struct_1404b9ca0*)this;
    unsigned char result = self->unk90; // src: GUESS (medium)
    unsigned count = self->unk90; // src: GUESS (medium)
    if (count) {
        s64 offset = 0; // src: GUESS (medium)
        u64 remaining = count; // src: GUESS (medium)
        do {
            char* records = (char*)self->unk80; // src: GUESS (medium)
            unsigned handleOut; // src: GUESS (low)
            unsigned* handle = ((unsigned int* (*)(void* self, void* out))PathingDoor_QDoor)(*(char**)(records + offset), &handleOut); // src: GUESS (medium)
            long long refOut = 0; // src: GUESS (low)
            result = ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(handle, &refOut);
            char* target = (char*)refOut; // src: GUESS (medium)
            {
                // Guard releases the resolved reference at scope exit, after the portal dispatch.
                RefRelease_1404b9ca0 guard; // src: GUESS (high)
                guard.obj = target;
                if (target) {
                    unsigned short tag = *(unsigned short*)(records + offset + 8); // src: GUESS (medium)
                    NavPortalTemp portal; // src: GUESS (medium)
                    portal.vt = ExtraNavMeshPortal_vftable;
                    portal.z = 0;
                    portal.owner = (char*)self;
                    portal.tag = tag;
                    ExtraDataList_SetNavMeshPortal(target + 0x70, (BSExtraData*)&portal);
                }
            }
            offset += 0x10;
            --remaining;
        } while (remaining);
    }
    return result;
}

// sub_1404bb6a0  name: NavMesh::FixPortalsFromTriangleRemoval  // src: FO4_PDB (order: between 1404b91d0 and 1404bb8f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 724, here 574)
// sub_1404bb6a0: walks a 0x20-stride table of records, rewriting/removing 16-bit entries matching a2.
// static
unsigned long long NavMesh::FixPortalsFromTriangleRemoval(void* owner__p, unsigned short index /* src: GUESS (medium) */) {
    SKD_FN(1404bb6a0);
    Struct_1404bb6a0_owner* owner /* src: GUESS (low) */ = (Struct_1404bb6a0_owner*)owner__p;
    u64 handle /* src: GUESS (low) */ = BSNavmesh_QNavmeshInfo((char*)&owner->ptr->unk28);
    if (handle) {
        void* entries /* src: GUESS (medium) */[2];
        unsigned int container /* src: GUESS (low) */[18];
        TailGuard guard /* src: GUESS (low) */ = { (void*)entries };
        BSTArrayHeapAllocator_ctor((char*)entries);
        BSTArrayBase_ctor((char*)container);
        char* mapObj /* src: GUESS (low) */ = (char*)g_tes->GetNavMeshInfoMap() + 0x20;
        Struct_1404bb6a0_mapFn* mapFn /* src: GUESS (low) */ = (Struct_1404bb6a0_mapFn*)*(void**)mapObj;
        unsigned long long key /* src: GUESS (low) */ = BSNavmesh_QNavmeshInfo((char*)&owner->ptr->unk28);
        (*(void (**)(char*, unsigned long long, void*))mapFn->unk20)(mapObj, key, entries);
        unsigned int idx /* src: GUESS (low) */ = 0;
        unsigned int savedIdx /* src: GUESS (low) */ = 0;
        for (unsigned int count /* src: GUESS (medium) */ = container[0]; idx < count; savedIdx = idx) {
            Struct_1404bb6a0_rec* rec /* src: GUESS (medium) */ = (Struct_1404bb6a0_rec*)((char**)entries[0])[idx];
            Struct_1404bb6a0_rec* recBase /* src: GUESS (low) */ = rec;
            unsigned short j /* src: GUESS (low) */ = 0;
            unsigned short savedJ /* src: GUESS (low) */ = 0;
            unsigned short subCount /* src: GUESS (medium) */ = rec->subCount;
            if (subCount) {
                do {
                    unsigned int* arr /* src: GUESS (medium) */ = (unsigned int*)rec->portalIds;  // src: GUESS (confidence: low) (read off the code: arr -> unsigned int*)
                    unsigned int formId /* src: GUESS (medium) */;
                    if (arr && j < subCount)
                        formId = arr[j];
                    else
                        formId = 0;
                    Opaque_1404bb6a0_form* form /* src: GUESS (medium) */ = (Opaque_1404bb6a0_form*)((BSNavmeshInfoMap*)(*(char**)&BSNavmeshInfoMap_pInstance))->GetNavmeshInfo(formId);
                    if (form) {
                        if ((unsigned long long)form == BSNavmesh_QNavmeshInfo((char*)&owner->ptr->unk28)) {
                            unsigned int k /* src: GUESS (low) */ = 0;
                            if (*(unsigned int*)(uintptr_t)0x78) {
                                do {
                                    Struct_1404bb6a0_slot* slot /* src: GUESS (medium) */ = (Struct_1404bb6a0_slot*)(*(char**)(uintptr_t)0x68 + 12 * (unsigned short)k);
                                    char* formObj /* src: GUESS (low) */ = (char*)&owner->ptr->unk28;
                                    unsigned int formKey /* src: GUESS (low) */ = (*(unsigned int (**)(char*))(*(char**)formObj + 8))(formObj);
                                    if (slot->navmeshId == formKey) {
                                        unsigned short slotIndex /* src: GUESS (medium) */ = slot->triangleIndex;
                                        if (slotIndex != 0xFFFF) {
                                            if (index == slotIndex) {
                                                BSNavmesh_DeleteExtraEdgeInfo(0x28, k--);
                                            } else if ((unsigned int)slotIndex >= owner->ptr->unk60) {
                                                slot->triangleIndex = index;
                                            }
                                        }
                                    }
                                    ++k;
                                } while (k < *(unsigned int*)(uintptr_t)0x78);
                                j = savedJ;
                                rec = recBase;
                            }
                        }
                    }
                    savedJ = ++j;
                    subCount = rec->subCount;
                } while (j < subCount);
                count = container[0];
                idx = savedIdx;
            }
            ++idx;
        }
        if (entries[0]) {
            BSTArrayHeapAllocator_Deallocate(entries);
            container[0] = 0;
        }
        ((void (*)(void* self))BSTArrayBase_dtor_e0ca0)(container);
        return handle;  // src: GUESS (low)
    }
    return handle;  // src: GUESS (low)
}

// sub_1404bb8f0  name: NavMesh::FixPortalsFromNavMeshDeletion  // src: FO4_PDB (order: between 1404b9170 and 1404bdd00; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 28, here 28)
// sub_1404bb8f0: loads *holder, takes &field+0x28, forwards through sub_1411deea0 then tail-calls sub_1404bb920.
// static
unsigned long long NavMesh::FixPortalsFromNavMeshDeletion(void* holder__p) {
    SKD_FN(1404bb8f0);
    Struct_1404bb8f0_holder* holder /* src: GUESS (medium) */ = (Struct_1404bb8f0_holder*)holder__p;
    return ((unsigned long long (*)(unsigned long long value /* src: GUESS (low) */))NavMesh_FixPortalsFromNavMeshDeletion_bb920)((unsigned long long)(((void* (*)(BSNavmesh* subobj /* src: GUESS (low) */))BSNavmesh_QNavmeshInfo)((BSNavmesh*)&holder->navMesh->unk28)));
}

// sub_1404bc0f0  name: NavMesh::GetMatchingEdge  // src: FO4_PDB (?GetMatchingEdge@NavMesh@@QEAA_NGHAEAV?$BSTSmartPointer@VNavMesh@@UBSTSmartPointerIntrusiveRefCount@@@@AEAGAEAH@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 10.0)
// sub_1404bc0f0: calls sub_1411dfcf0 (CombatNavmeshSearchT::ResolveAndSetRef) for a ref-counted out-pointer, swaps *slot with it (refcount inc/dec), releases the temp, returns the bool result.
__int64 NavMesh::GetMatchingEdge(int argA /* src: GUESS (low) */, int argB /* src: GUESS (low) */, s64* slot /* src: GUESS (medium) */, long long argC /* src: GUESS (low) */, long long argD /* src: GUESS (low) */) {
    SKD_FN(1404bc0f0);
    Opaque_1404bc0f0_self* self = (Opaque_1404bc0f0_self*)this;
    long long outRef = 0;  // src: GUESS (medium) ref-counted temp filled by callee
    unsigned char found = BSNavmesh_GetMatchingEdge_dfcf0((BSNavmesh_1404bc0f0*)((Struct_1404bc0f0_self*)self)->unk28, argA, argB, &outRef, (void*)argC, (void*)argD);  // src: GUESS (medium) bool result
    Struct_1404bc0f0_newObj* newObj = (Struct_1404bc0f0_newObj*)(outRef - 0x28);  // src: GUESS (medium) object base behind the +0x28 subobject
    if (!outRef)
        newObj = 0;
    long long oldObj = *slot;  // src: GUESS (medium) previous value of *slot
    if ((long long)newObj != oldObj) {
        // take a reference on the new object before publishing it
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        *slot = (long long)newObj;
        // drop the reference held on the old object; free it at zero
        if (oldObj && _InterlockedDecrement((volatile long*)(oldObj + 0x30)) == 0)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    // release the temp reference returned by the callee
    if (outRef && _InterlockedExchangeAdd((volatile long*)(outRef + 8), -1) == 1)
        ((PolymorphicObject*)outRef)->DeletingDtor(1);
    return found;
}

// sub_1404bdd00  name: NavMesh::IsValidVertexLocation  // src: FO4_PDB (NavMesh::IsValidVertexLocation, exact hash of the masked bytes, unique on both sides)
// sub_1404bdd00: returns true if the three floats at a1 are all finite and have |v| <= 1e14.
// static
bool NavMesh::IsValidVertexLocation(float* aLocation /* name src: FO4_PDB */) {
    SKD_FN(1404bdd00);
    if (!_finite((double)aLocation[0])) return false;
    if (fabsf(aLocation[0]) > 1.0e14f) return false;
    if (!_finite((double)aLocation[1])) return false;
    if (fabsf(aLocation[1]) > 1.0e14f) return false;
    if (!_finite((double)aLocation[2])) return false;
    if (fabsf(aLocation[2]) > 1.0e14f) return false;
    return true;
}

// sub_1404be7f0  name: NavMesh::CheckCollinear  // src: FO4_PDB (?CheckCollinear@NavMesh@@QEAA_NGGG@Z, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 7.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404be7f0: tests whether a mesh triangle (indexA, indexB, indexC) is degenerate by squared area / max squared edge length
bool NavMesh::CheckCollinear(uint16_t indexA /* src: GUESS (medium) */, uint16_t indexB /* src: GUESS (medium) */, uint16_t indexC /* src: GUESS (medium) */) {
    SKD_FN(1404be7f0);
    const Vec3* verts = (const Vec3*)this->vertices.data;
    const Vec3& vertA = verts[indexA];
    const Vec3& vertB = verts[indexB];
    const Vec3& vertC = verts[indexC];

    float e1x = vertB.x - vertA.x;
    float e1y = vertB.y - vertA.y;
    float e1z = vertB.z - vertA.z;

    float e2x = vertC.x - vertA.x;
    float e2y = vertC.y - vertA.y;
    float e2z = vertC.z - vertA.z;

    float e3x = vertC.x - vertB.x;
    float e3y = vertC.y - vertB.y;
    float e3z = vertC.z - vertB.z;

    float cx = e1y * e2z - e2y * e1z;
    float cy = e2x * e1z - e1x * e2z;
    float cz = e1x * e2y - e2x * e1y;

    float len1Sq = e1x * e1x + e1y * e1y + e1z * e1z;
    float len2Sq = e2x * e2x + e2y * e2y + e2z * e2z;
    float len3Sq = e3x * e3x + e3y * e3y + e3z * e3z;

    float max12 = (len1Sq > len2Sq) ? len1Sq : len2Sq;
    float maxLenSq = (max12 > len3Sq) ? max12 : len3Sq;

    float areaSq = cy * cy + cx * cx + cz * cz;
    return (areaSq / maxLenSq) < 0.010000001f;
}

// sub_1404b9090  name: NavMesh::GetParentSpace  // src: FO4_PDB (NavMesh::GetParentSpace, tufill sim 1.00)
// sub_1404b9090 -- resolve key at self+0x130 via the global table; return the resolved object's +0x128 pointer unless flagged (bit0 of +0x40), else the lookup result / null.
TESForm* NavMesh::GetParentSpace() {
    SKD_FN(1404b9090);
    Struct_1404b9090_self* self = (Struct_1404b9090_self*)this;
  char* key = (char*)&self->parentCell;  // src: GUESS (medium) lookup key stored inside self
  if (((TESObjectCELL* (*)(void*, void*))Pathing_GetCell)(Pathing_pInstance, key)) {
    Struct_1404b9090_entry* entry = (Struct_1404b9090_entry*)((TESObjectCELL* (*)(void*, void*))Pathing_GetCell)(Pathing_pInstance, key);  // src: GUESS (medium) resolved table entry
    if ((entry->cellFlags & 1) || entry->parentSpace == 0) return (TESForm*)((TESObjectCELL* (*)(void*, void*))Pathing_GetCell)(Pathing_pInstance, key);
    entry = (Struct_1404b9090_entry*)((TESObjectCELL* (*)(void*, void*))Pathing_GetCell)(Pathing_pInstance, key);
    if (!(entry->cellFlags & 1)) return (TESForm*)entry->parentSpace;
  }
  return nullptr;
}

// sub_1404bacb0  name: NavMesh::ExtractTriangleSubset  // src: GUESS (confidence: medium) (copies selected triangles, vertices, edges and portals from navmesh into target; remaps indices; sor)
// sub_1404bacb0: splits/extracts navmesh triangles, edges, vertices and portals into a target navmesh
void NavMesh::ExtractTriangleSubset(void* tri_list__p, Struct_1404b9ca0** target_ref /* src: GUESS (medium) */) {
    SKD_FN(1404bacb0);
    Struct_1404bacb0_navmesh* navmesh /* src: GUESS (medium) */ = (Struct_1404bacb0_navmesh*)this;
    Arr* tri_list /* src: GUESS (medium) */ = (Arr*)tri_list__p;
    NavMesh* const self_ = (NavMesh*)navmesh;
    Struct_1404b9ca0** target = target_ref;  // src: GUESS (medium)
    Arr* src_list = tri_list;    // src: GUESS (medium)
    NavMesh* nav = (NavMesh*)navmesh;         // src: GUESS (medium)
    uint32_t tri_count = tri_list->size;  // src: GUESS (medium)
    if (tri_count) {
        size_t byte_off = 0;  // src: GUESS (medium)
        size_t remaining = tri_count;  // src: GUESS (medium)
        do {
            uint16_t tri_idx = *(uint16_t*)((char*)src_list->data + byte_off);
            Val16* tri = (Val16*)((Struct_1404bacb0_data_el*)nav->triangles.data)[tri_idx].triangle;  // src: GUESS (medium)
            uint16_t tri_result = sub_1411df380((char*)*target + 0x28, tri);  // src: GUESS (low)
            if ((tri->flags & 0x400) != 0) {
                uint32_t ref_idx = ((unsigned int (*)(char* a1, unsigned short a2))BSNavmesh_GetDoorPortalArrayIndex)((char*)&navmesh->unk28, tri_idx);  // src: GUESS (low)
                if (ref_idx != 0xFFFFFFFF) {
                    do {
                        void* ref_ptr = *(void**)((char*)self_->doorPortals.data + 0x10ULL * ref_idx);  // src: GUESS (low)
                        {
                            RefEntry entry(tri_result, ref_ptr);
                            sub_1411df490((char*)*target_ref + 0x28, &entry);
                            NavMesh_DeleteDoorPortalFromArray_b9810(self_, ref_idx);
                            ref_idx = ((unsigned int (*)(char* a1, unsigned short a2))BSNavmesh_GetDoorPortalArrayIndex)((char*)&navmesh->unk28, tri_idx);
                        }
                    } while (ref_idx != 0xFFFFFFFF);
                    src_list = tri_list;
                }
                target = target_ref;
            }
            byte_off += 2;
            --remaining;
            nav = (NavMesh*)navmesh;
        } while (remaining);
    }

    NavMesh_CreateDoorConnectionsFromNavmesh(*target);
    uint32_t tri_count_copy = src_list->size;  // src: GUESS (medium)

    ScrapArrGuard vert_map;  // src: GUESS (medium)
    vert_map.reserve_exact(tri_count_copy, 2);

    BSNavmesh* nav_sub = (BSNavmesh*)((Struct_1404bacb0_nav*)nav)->navmeshData;  // src: GUESS (medium)
    Arr* list_alias = tri_list;  // src: GUESS (medium)
    BSNavmesh_GetVerticesForTriangles((char*)nav_sub, list_alias, &vert_map.s);
    if (vert_map.s.size) {
        size_t off_v = 0;  // src: GUESS (medium)
        size_t left_v = vert_map.s.size;  // src: GUESS (medium)
        do {
            uint16_t idx = *(uint16_t*)((char*)vert_map.s.data + off_v);
            BSNavmesh_AddVertex((char*)*target + 0x28, ((Struct_1404bacb0_data_el_2*)nav->vertices.data)[idx].element);
            off_v += 2;
            --left_v;
        } while (left_v);
        list_alias = tri_list;
    }

    ScrapArrGuard edge_map;  // src: GUESS (medium)
    BSNavmesh_GetExtraEdgeInfoForTriangles((char*)((Struct_1404bacb0_nav*)nav)->navmeshData, list_alias, &edge_map.s);
    if (edge_map.s.size) {
        size_t off_e = 0;  // src: GUESS (medium)
        size_t left_e = edge_map.s.size;  // src: GUESS (medium)
        do {
            uint16_t idx = *(uint16_t*)((char*)edge_map.s.data + off_e);
            sub_1411df430((__int64)((char*)*target + 0x28), (__int64)((Struct_1404bacb0_data_el_2*)nav->extraEdgeInfo.data)[idx].element);
            off_e += 2;
            --left_e;
        } while (left_e);
        list_alias = tri_list;
    }

    uint32_t tri_i = 0;  // src: GUESS (medium)
    Struct_1404b9ca0* tgt_nav = *target;  // src: GUESS (medium)
    if (tgt_nav->unk60) {
        while (true) {
            uint64_t tri_i64 = (uint16_t)tri_i;  // src: GUESS (medium)
            Val16* tri = (Val16*)((Struct_1404bacb0_data_el*)tgt_nav->unk50)[tri_i64].triangle;  // src: GUESS (low)

            tri->v[0] = find_u16((const uint16_t*)vert_map.s.data, vert_map.s.size, tri->v[0]);
            tri->v[1] = find_u16((const uint16_t*)vert_map.s.data, vert_map.s.size, tri->v[1]);
            tri->v[2] = find_u16((const uint16_t*)vert_map.s.data, vert_map.s.size, tri->v[2]);

            int edge_i = 0;  // src: GUESS (medium)
            uint32_t edge_bit = 1;  // src: GUESS (medium)
            uint16_t* edge_ptr = tri->e;  // src: GUESS (medium)
            do {
                uint16_t edge_val = *edge_ptr;  // src: GUESS (medium)
                if (edge_val != 0xFFFF) {
                    uint32_t flags = tri->flags;  // src: GUESS (medium)
                    if ((edge_bit & flags) != 0) {
                        uint32_t mapped = find_u16((const uint16_t*)edge_map.s.data, edge_map.s.size, edge_val);  // src: GUESS (medium)
                        tri->flags = flags | edge_bit;
                        *edge_ptr = mapped;
                    } else {
                        uint32_t found_idx = 0xFFFFFFFF;  // src: GUESS (medium)
                        uint32_t count = list_alias->size;  // src: GUESS (medium)
                        uint32_t j = 0;  // src: GUESS (medium)
                        if (count) {
                            size_t off_j = 0;  // src: GUESS (medium)
                            do {
                                if (found_idx != 0xFFFFFFFF)
                                    break;
                                found_idx = j;
                                if (*(uint16_t*)((char*)list_alias->data + off_j) != edge_val)
                                    found_idx = 0xFFFFFFFF;
                                ++j;
                                off_j += 2;
                            } while (j < count);
                        }
                        if ((uint16_t)found_idx == 0xFFFF) {
                            int slot = 0;  // src: GUESS (medium)
                            ptrdiff_t k = 0;  // src: GUESS (medium)
                            uint16_t tgt_vert = list_alias->data[tri_i];  // src: GUESS (medium)
                            uint16_t* vp = (uint16_t*)((char*)self_->triangles.data + 0x10ULL * (*edge_ptr) + 6);  // src: GUESS (medium)
                            do {
                                if (*vp == tgt_vert)
                                    break;
                                ++slot;
                                ++k;
                                ++vp;
                            } while (k < 3);
                            if (slot < 3) {
                                CombatNavmeshEdge* new_edge = BSNavmesh_SetEmptyEdgeExtraInfo((char*)*target_ref + 0x28, tri_i64, edge_i);  // src: GUESS (medium)
                                new_edge->vertexA = 3;
                                new_edge->vertexB = nav_sub->QNavmeshID();
                                new_edge->triangleIndex = edge_val;

                                CombatNavmeshEdge* new_edge2 = nav_sub->FindOrCreateEntry(edge_val, slot);  // src: GUESS (medium)
                                new_edge2->vertexA = 3;
                                target = target_ref;
                                char* a3_sub = (char*)*target_ref + 0x28;
                                new_edge2->vertexB = (*(uint32_t (**)(char*))(*(char**)a3_sub + 8))(a3_sub);
                                new_edge2->triangleIndex = tri_i64;
                                goto next_edge;
                            }
                        } else {
                            tri->flags = flags & ~edge_bit;
                            *edge_ptr = found_idx;
                        }
                    }
                }
                target = target_ref;
            next_edge:
                ++edge_i;
                edge_bit = _rotl(edge_bit, 1);
                ++edge_ptr;
                list_alias = tri_list;
            } while (edge_i < 3);

            ++tri_i;
            tgt_nav = *target;
            if (tri_i >= tgt_nav->unk60) {
                nav = (NavMesh*)navmesh;
                break;
            }
        }
    }

    uint32_t tri_cnt = tri_list->size;  // src: GUESS (medium)
    ScrapArrGuard identity;  // src: GUESS (medium)
    identity.resize_NoReset(tri_cnt, 2);
    uint32_t ii = 0;  // src: GUESS (medium)
    if (tri_cnt) {
        size_t off_i = 0;  // src: GUESS (medium)
        do {
            *(uint16_t*)((char*)identity.s.data + off_i) = ii++;
            off_i += 2;
        } while (ii < tri_cnt);
    }

    {
        NavMeshPtr self_guard(((char*)nav));
        sub_1404bbe00(&self_guard.p, tri_list, target, &identity.s);

        ScrapArrGuard sorted;  // src: GUESS (medium)
        CopyUInt16Array(tri_list, (Arr*)&sorted.s);
        uint32_t sz = sorted.s.size;  // src: GUESS (medium)
        if (sz > 1) {
            uint32_t last = sz - 1;  // src: GUESS (medium)
            uint32_t lo = 0;  // src: GUESS (medium)
            uint32_t hi = sz - 1;  // src: GUESS (medium)
            uint16_t* arr = (uint16_t*)sorted.s.data;  // src: GUESS (medium)
            uint16_t* pivot_ptr = arr;  // src: GUESS (medium)
        qs_loop:
            uint16_t pivot = *pivot_ptr;  // src: GUESS (medium)
            do {
                if (arr[hi] <= pivot) {
                    while (arr[lo] <= pivot) {
                        if (++lo >= hi)
                            goto qs_done;
                    }
                    uint16_t tmp = arr[lo];  // src: GUESS (medium)
                    arr[lo] = arr[hi];
                    arr[hi] = tmp;
                    arr = (uint16_t*)sorted.s.data;
                    goto qs_loop;
                }
                --hi;
            } while (lo < hi);
        qs_done:
            uint16_t* hi_ptr = &arr[hi];  // src: GUESS (medium)
            uint16_t swap_tmp = *arr;  // src: GUESS (medium)
            *arr = *hi_ptr;
            *hi_ptr = swap_tmp;
            char dummy_cmp;
            if (hi)
                QuickSortUInt16Array(&sorted.s, &dummy_cmp, 0, hi - 1);
            sz = sorted.s.size;
            if (hi < sz - 1) {
                QuickSortUInt16Array(&sorted.s, &dummy_cmp, hi + 1, last);
                sz = sorted.s.size;
            }
        }
        int32_t i = (int32_t)sz - 1;  // src: GUESS (medium)
        if (i != -1) {
            do {
                NavMesh_DeleteTriangle(nav, ((uint16_t*)sorted.s.data)[i]);
                --i;
            } while (i != -1);
        }

        uint32_t nvert = nav->vertices.size;  // src: GUESS (medium)
        ScrapArrGuard used_flags;  // src: GUESS (medium)
        used_flags.resize_Checked(nvert, 1);
        memset(used_flags.s.data, 0, nvert);
        if (nvert) {
            uint32_t tri_n = nav->triangles.size;  // src: GUESS (medium)
            if (tri_n) {
                size_t byte_t = 0;  // src: GUESS (medium)
                size_t left_t = tri_n;  // src: GUESS (medium)
                do {
                    *((uint8_t*)used_flags.s.data + *(uint16_t*)((char*)nav->triangles.data + byte_t)) = 1;
                    *((uint8_t*)used_flags.s.data + *(uint16_t*)((char*)nav->triangles.data + byte_t + 2)) = 1;
                    *((uint8_t*)used_flags.s.data + *(uint16_t*)((char*)nav->triangles.data + byte_t + 4)) = 1;
                    byte_t += 0x10;
                    --left_t;
                } while (left_t);
            }
        }

        ScrapArrGuard unused_verts;  // src: GUESS (medium)
        unused_verts.reserve_exact(nvert, 2);
        uint32_t ci = 0;  // src: GUESS (medium)
        if (nvert) {
            size_t off_c = 0;  // src: GUESS (medium)
            do {
                if (*((uint8_t*)used_flags.s.data + off_c) == 0) {
                    uint32_t slot = unused_verts.grow(2);  // src: GUESS (medium)
                    ((uint16_t*)unused_verts.s.data)[slot] = ci;
                }
                ++ci;
                ++off_c;
            } while (ci < nvert);
            nav_sub = (BSNavmesh*)((Struct_1404bacb0_nav*)nav)->navmeshData;
        }

        int32_t k = (int32_t)unused_verts.s.size - 1;  // src: GUESS (medium)
        if (k != -1) {
            do {
                BSNavmesh_DeleteVertex((char*)nav_sub, ((uint16_t*)unused_verts.s.data)[k]);
                --k;
            } while (k != -1);
        }
    }
}

// sub_1404bc4b0  name: NavMesh::ScaleVerticesAndBuildGrid  // src: GUESS (confidence: medium) (loops over vec3 array scaling by ctx+0x30, then tail-calls BSNavmesh::BuildGrid)
// sub_1404bc4b0: for each 12-byte entry in a1 (count at +0x48, base at +0x38), scale by a2->0x30 and call sub_140eded80; then tail-call sub_1411e1040(a1+0x28).
long long NavMesh::ScaleVerticesAndBuildGrid(float* ctx /* src: GUESS (low) */) {
    SKD_FN(1404bc4b0);
    Struct_1404bc4b0_self* self /* src: GUESS (medium) */ = (Struct_1404bc4b0_self*)this;  // src: GUESS (confidence: low) (read off the code: ctx -> float*)
    unsigned int count = self->count;  // src: GUESS (medium)
    if (count) {
        float* entry = (float*)self->vertices;  // src: GUESS (medium)
        float* end = &entry[3 * count];  // src: GUESS (medium)
        for (; entry != end; entry += 3) {
            float scale = ctx[12];  // src: GUESS (medium)
            float scaled[3];  // src: GUESS (medium)
            scaled[0] = scale * entry[0];
            scaled[1] = scale * entry[1];
            scaled[2] = scale * entry[2];
            NiMatrix3_TransformVertices(ctx, ctx + 9, 1, scaled, entry);
        }
    }
    // Tail call: the BSNavmesh::BuildGrid step runs on the sub-object at +0x28.
    return BSNavmesh_CreateGrid(&self->unk28);
}

// sub_1404bfb90  name: NavMesh::FloodFillVisit  // src: GUESS (confidence: medium) (recursive walk over 3 neighbor indices per 16-byte triangle record; visited bit 0x800 and per-edge m)
// sub_1404bfb90: recursive flood-fill over triangle adjacency
void NavMesh::FloodFillVisit(unsigned short triIndex /* src: GUESS (medium) */, void* callbackCtx__p) {
    SKD_FN(1404bfb90);
    Struct_1404bfb90_self* self /* src: GUESS (medium) */ = (Struct_1404bfb90_self*)this;
    Opaque_1404bfb90_callbackCtx* callbackCtx /* src: GUESS (low) */ = (Opaque_1404bfb90_callbackCtx*)callbackCtx__p;
    if ((uint32_t)triIndex <= self->triangleCount) {
        char* base = (char*)self->triangles;
        size_t offset = (size_t)triIndex << 4;
        uint32_t flags = *(uint32_t*)(base + offset + 0xC);
        if (((flags >> 11) & 1) == 0) {
            // visit callback runs only on first visit of this triangle
            if (callbackCtx) {
                BSTScrapArray_UInt16_PushBack((char*)callbackCtx, &triIndex);
                base = (char*)self->triangles;
            }
            *(uint32_t*)(base + offset + 0xC) |= 0x800u;
            size_t edge_off = offset + 6;
            uint32_t mask = 1;
            size_t count = 3;
            do {
                char* cur_base = (char*)self->triangles;
                uint16_t neighbor = *(uint16_t*)(cur_base + edge_off);
                if (neighbor != 0xFFFF && (*(uint32_t*)(cur_base + offset + 0xC) & mask) == 0) {
                    NavMesh_FloodFillVisit(self, neighbor, callbackCtx);
                }
                mask = _rotl(mask, 1);
                edge_off += 2;
                --count;
            } while (count != 0);
        }
    }
}
