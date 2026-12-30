// CombatTargetLocationSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetLocationSearch.h
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatTargetLocationSearch.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/BSNavmesh.h"
#include "types/CombatNavmeshSearchT.h"
#include "types/BSPathingCellManager.h"
#include "types/Pathing.h"
#include "types/BSPathingRequest.h"
#include "types/Struct_140859230.h"
#include "types/CombatNavmeshSearch.h"
#include "types/CombatPathBuilder.h"
#include <stddef.h>
#include "types/CombatTargetLocation.h"

namespace {
// Struct_140858f30_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140858f30_data_el {
    float distanceSquared;                        // 00  src: GUESS (medium)
    unsigned int locationIndex;                 // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140859230_elem_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140859230_elem_base {
    unsigned char _pad_0[0x4];
    float centerAngle;                        // 04  src: GUESS (medium)
    float angleSpan;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140859e80_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140859e80_base {
    unsigned char _pad_0[0x14];
    float locationX;                        // 14  src: GUESS (medium)
    float locationY;                        // 18  src: GUESS (medium)
    float locationZ;                        // 1C  src: GUESS (medium)
};
}
namespace {
// Struct_140859230_request: the fields this code uses; src: SHAPE (class not known)
struct Struct_140859230_request {
    unsigned char _pad_0[0x100];
    unsigned int actorHandle;                // 100  src: GUESS (low)
    unsigned int flags;                // 104  src: GUESS (medium)
};
}

namespace {
// Struct_140859230_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140859230_arr_el {
    unsigned char angleRange[0x10];          // 00  src: GUESS (medium)
    char* reservation;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140859230_arr_el) == 0x18, "Struct_140859230_arr_el layout");
}

namespace {
// Struct_140859230_scrap_arr_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140859230_scrap_arr_data_el {
    unsigned char angleRange[0x10];  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140859230_scrap_arr_data_el) == 0x10, "Struct_140859230_scrap_arr_data_el layout");
}

namespace {
// Struct_140858db0_subA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140858db0_subA {
    unsigned char _pad_0[0x10];
    unsigned char keyCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140858db0_subA) == 0x18, "Struct_140858db0_subA layout");
}

namespace {
// Struct_14085a0f0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085a0f0_rec {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char location[0x4];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085a0f0_rec) == 0x18, "Struct_14085a0f0_rec layout");
}

namespace {
// Struct_14085a3c0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085a3c0_rec {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char location[0x4];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085a3c0_rec) == 0x18, "Struct_14085a3c0_rec layout");
}

namespace {
// Struct_14085a3c0_newRec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085a3c0_newRec {
    unsigned char _pad_0[0x14];
    unsigned char location[0x8];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int locationZ;                 // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_14085a3c0_newRec) == 0x20, "Struct_14085a3c0_newRec layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_1419546f8[];
extern "C" long DAT_14331c620;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420a2380;
extern "C" float DAT_1420a2398;
extern "C" float DAT_141b5be44;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" float Actor_GetActorWidthOrRefDiameter(Actor* obj);  // 140685970
extern "C" void CombatObject_Save(char* stream /* src: GUESS (medium) */, void* obj /* src: GUESS (medium) */);  // 140854fa0
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* stream /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* stream /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, unsigned align /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */);  // 140639f00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */);  // 14018ff80
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* stream /* src: GUESS (medium) */, char* ref /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(BGSSaveGameBuffer* stream /* src: GUESS (medium) */, unsigned formId /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */);  // 140639a80
static void ReleaseRef(char* ref /* src: GUESS (medium) */) {
    // refcount lives at +0x28 of the ref; release the object when it reaches a 0x400 boundary
    char* base = ref + 0x20;
    long refCount = _InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1;  // src: GUESS (low)
    if ((refCount & 0x3ff) == 0)
        ((NiRefObject*)base)->DeleteThis();
}
static void WriteHandleRef(char* stream /* src: GUESS (medium) */, unsigned handle /* src: GUESS (medium) */) {
    unsigned handleCopy = handle;  // src: GUESS (low)
    char* ref = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handleCopy, &ref);  // src: GUESS (low)
    BGSSaveGameBuffer_SaveFormID_39b00((BGSSaveGameBuffer*)stream, ref, 0);
    if (ref)
        ReleaseRef(ref);
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(char* stream);  // 140855090
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n, unsigned elementSize);  // 140637e70
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned want, unsigned elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned want, unsigned count, unsigned gap, unsigned tail, unsigned elemSize);  // 140ce0d50
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* p, long offset, void* from, void* to, int isRef);  // 1415a97da
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* out, char* ref);  // 14017e4b0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];
extern "C" unsigned DAT_14219e55c;
// null handle
static unsigned ReadActorHandle(char* stream /* src: GUESS (high) */) {
    int formId = 0;  // src: GUESS (high)
    ((BGSLoadGameBuffer*)stream)->ReadTag3(&formId);
    char* actor = (char*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!actor || (*(unsigned*)(actor + 0x28) & 0x3ff) != 0) {
        unsigned handle;  // src: GUESS (high)
        BSPointerHandleManager_GetHandle(&handle, actor);  // src: GUESS (low)
        return handle;  // src: GUESS (low)
    }
    return BSUntypedPointerHandle_16_10_hNull;
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void NiRefObject_dtor_54f30(NiRefObject* self) throw(...);  // 140854f30
namespace {
// Struct_140858f30_posBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140858f30_posBase {
    unsigned char _pad_0[0x18];
    float location;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140858f30_posBase) == 0x1C, "Struct_140858f30_posBase layout");
}
namespace {
// Struct_140858f30_unk120: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140858f30_unk120 {
    unsigned char _pad_0[0x48];
    Struct_140858f30_posBase* unk48;  // 48
};
static_assert(sizeof(Struct_140858f30_unk120) == 0x50, "Struct_140858f30_unk120 layout");
}
namespace {
// Struct_140858f30_unk168: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140858f30_unk168 {
    unsigned char _pad_0[0x10];
    float location;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140858f30_unk168) == 0x14, "Struct_140858f30_unk168 layout");
}
namespace {
// Struct_140858f30_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140858f30_elem {
    unsigned int triangleKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x10];
    float locationX;                        // 14  src: GUESS (medium)
    float locationY;                        // 18  src: GUESS (medium)
    float locationZ;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140858f30_elem) == 0x20, "Struct_140858f30_elem layout");
}
struct ScrapArray {
    void* unk0;
    char* data;
    unsigned int cap;
    unsigned int pad;
};
extern "C" unsigned char CombatTargetLocationSearch_ReserveGoalLocation(CombatTargetLocationSearch* self, unsigned int idx);  // 140859e80
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
namespace {

struct Entry {
    float distSq;
    unsigned int index;
};

struct Functor {
    void* vtbl;
    ScrapArray* alloc;
    __forceinline Functor(ScrapArray* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~Functor() { vtbl = vtbl_1417e1408; }
};

struct ArrayBase {
    unsigned int count;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { ((void (*)())BSTArrayBase_dtor_e0ca0)(); }
};

struct LocalScrapArray {
    ScrapArray alloc;
    ArrayBase base;

    __forceinline LocalScrapArray() {
        alloc.unk0 = nullptr;
        alloc.data = nullptr;
        alloc.cap = 0;
    }

    __forceinline ~LocalScrapArray() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            base.count = 0;
        }
    }
};

}
namespace {
// Struct_140859230_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140859230_data_el {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140859230_data_el) == 0x10, "Struct_140859230_data_el layout");
}
namespace {
// Struct_140859230_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140859230_DAT_143254a78 {
    unsigned char _pad_0[0x38];
    char* targetReservations;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140859230_DAT_143254a78) == 0x40, "Struct_140859230_DAT_143254a78 layout");
}
namespace {
// Struct_140859230_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140859230_entry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140859230_entry) == 0x18, "Struct_140859230_entry layout");
}
namespace {
// Struct_140859230_cand_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140859230_cand_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140859230_cand_arr) == 0x18, "Struct_140859230_cand_arr layout");
}
// Opaque_140859230_posPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140859230_posPtr;
// Opaque_140859230_v33: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140859230_v33;
namespace {
// Struct_140859230_found1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140859230_found1 {
    unsigned char _pad_0[0x8];
    long long reservations;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140859230_found1) == 0x10, "Struct_140859230_found1 layout");
}
namespace {
struct Struct_140859230_v20;
}
namespace {
// Struct_140859230_found2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140859230_found2 {
    unsigned char _pad_0[0x8];
    Struct_140859230_v20* reservedList;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140859230_found2) == 0x10, "Struct_140859230_found2 layout");
}
namespace {
// Struct_140859230_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140859230_item {
    unsigned char _pad_0[0x10];
    unsigned int actorHandle;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140859230_item) == 0x18, "Struct_140859230_item layout");
}
namespace {
// Struct_140859230_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140859230_dst {
    unsigned char _pad_0[0x14];
    float positionX;                        // 14  src: GUESS (medium)
    float positionY;                        // 18  src: GUESS (medium)
    float positionZ;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140859230_dst) == 0x20, "Struct_140859230_dst layout");
}
namespace {
// Struct_140859230_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140859230_elem {
    unsigned int triangleKey;                 // 00  src: GUESS (low)
    unsigned char angleRange[0x10];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float positionX;                        // 14  src: GUESS (medium)
    float positionY;                        // 18  src: GUESS (medium)
    float positionZ;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140859230_elem) == 0x20, "Struct_140859230_elem layout");
}
namespace {
// Struct_140859230_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140859230_v20 {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140859230_v20) == 0x20, "Struct_140859230_v20 layout");
}
namespace {

struct ScrapArray_140859230 {
    void* unk0;
    char* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};

struct OutputScrapArray : ScrapArray_140859230 {};

struct UInt32Array {
    uint32_t* data;
    uint32_t cap;
    uint32_t pad0C;
    uint32_t size;
    uint32_t pad14;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* target;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct HitInfo {
    uint64_t obj;
    uint16_t idx;
    uint16_t padA;
    uint32_t padC;
    float x;
    float y;
    float z;
    uint32_t pad1C;
};

struct RayCollector {
    float x;
    float y;
    float z;
    char pad[0x24];
};

struct BigCollector {
    char data[0xD8];
};

}
extern "C" void* vtbl_1417e16e8;
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1417ed6b0;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1418e0cd4;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be64;
extern "C" unsigned int DAT_1420a23e0;
extern "C" float DAT_1420a23f8;
extern "C" float DAT_1420a2410;
extern "C" float DAT_1420a2440;
extern "C" float DAT_1420a2470;
extern "C" char* DAT_1431df208;
extern "C" char* DAT_143254a78;
extern "C" float GetShortestAngleDifference(float a, float b);  // 1404728f0
extern "C" float CombatTargetLocationSearch_CalculateActorWidth(float a, float b);  // 14085a0b0
extern "C" bool CombatTargetReservation_FindTargetReservations(__int64 self, unsigned int* targetIdPtr, unsigned int sectorCount, OutputScrapArray* a4);  // 14085aad0
extern "C" void CombatTargetReservation_GetUnreservedAngle(__int64 self, unsigned int* targetId, float angle, void* a4);  // 14085b750
extern "C" uint32_t sorted_uint32_lower_bound(UInt32Array* array, const uint32_t* key);  // 14085fef0
extern "C" void AngleRange_Init(void* self, float center, float span);  // 140860550
extern "C" bool CombatNavmeshSearchT_ResolveMoveAlongSurface_NoResult(const float* a1, const Vec3* a2, RayCollector* a3);  // 1408693f0
extern "C" bool CombatNavmeshSearch_HasReachableNavmeshPath(CombatPathBuilder* self, long long a2, void* a3);  // 1408df670
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(float* p);  // 140edbe70
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" char* BSPathingLocation_ctor(char* out, char* src);  // 1411b66b0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" bool BSPathingLocation_GetFastNavMeshTriLocation(unsigned* self, long long* out);  // 1411b6fc0
extern "C" unsigned char BSPathingLocation_HasNavMeshData(char* a);  // 1411b7080
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
// 1415a8050
namespace {

struct RefGuard {
    char* ptr;
    __forceinline RefGuard() : ptr(nullptr) {}
    __forceinline ~RefGuard() {
        if (ptr) {
            volatile long* rc = (volatile long*)(ptr + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = ptr + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct ScrapGuard {
    OutputScrapArray arr;
    __forceinline ScrapGuard() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        arr.pad14 = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline ~ScrapGuard() {
        if (arr.data) {
            ((void (*)(ScrapArray_140859230* arr))BSScrapArrayAllocator_Deallocate)(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct LockGuard {
    unsigned* lock;
    __forceinline LockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(lock);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};

struct TempHolder {
    uint32_t key;
    uint32_t pad4;
    void* ptr[2];
    uint32_t size;
    uint32_t pad1C;
    __forceinline TempHolder(uint32_t k) : key(k) {
        BSTArrayHeapAllocator_ctor((char*)ptr);
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~TempHolder() {
        if (ptr[0]) {
            BSTArrayHeapAllocator_Deallocate(ptr);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(ptr);
    }
};

struct RayGuard {
    RayCollector col;
    __forceinline RayGuard() {
        BSPathingLocation_ctor_b65c0(&col);
    }
    __forceinline ~RayGuard() {
        BSPathingLocation_dtor_b6ab0(&col);
    }
};

struct BigRayGuard {
    BigCollector col;
    __forceinline BigRayGuard(HitInfo* src) {
        BSPathingLocation_ctor(col.data, (char*)src);
    }
    __forceinline ~BigRayGuard() {
        BSPathingLocation_dtor_b6ab0(col.data);
    }
};

struct AllocFunctorGuard {
    IAllocatorFunctor func;
    __forceinline AllocFunctorGuard(void* t) {
        func.vtbl = &vtbl_1417e16e8;
        func.target = t;
    }
    __forceinline ~AllocFunctorGuard() {
        func.vtbl = &(*(void**)&vtbl_1417e1408);
    }
};

}
struct CombatTargetLocation;
namespace {
// Struct_140859e80_DAT_143254a78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140859e80_DAT_143254a78 {
    unsigned char _pad_0[0x38];
    void* targetMap;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140859e80_DAT_143254a78) == 0x40, "Struct_140859e80_DAT_143254a78 layout");
}
namespace {
// Struct_140859e80_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140859e80_p {
    unsigned char _pad_0[0x28];
    float offsetX;                        // 28  src: GUESS (medium)
    float offsetY;                        // 2C  src: GUESS (medium)
    float offsetZ;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140859e80_p) == 0x34, "Struct_140859e80_p layout");
}
namespace {
// Struct_140859e80_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140859e80_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140859e80_vtbl) == 0x10, "Struct_140859e80_vtbl layout");
}
extern "C" CombatTargetLocation* CombatTargetMap_ReserveTarget(void* self, unsigned int key, void* a3, const void* a4);  // 14085c1a0
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
// 140199fa0
namespace {
struct RefObj {
    Struct_140859e80_vtbl* vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr(RefObj* raw) : p(raw) {
        if (raw) {
            _InterlockedIncrement(&raw->refCount);
        }
    }
    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct LockObj {
    volatile unsigned long threadId;
    volatile long lockCount;
};

struct LockGuard_140859e80 {
    LockObj* lock;
    __forceinline LockGuard_140859e80(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~LockGuard_140859e80() {
        LockObj* l = lock;
        if (l) {
            _mm_lfence();
            if (l->threadId == GetCurrentThreadId()) {
                if (l->lockCount == 1) {
                    l->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&l->lockCount);
                }
            }
        }
    }
};
}
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254b44;
extern "C" unsigned DAT_143254b40;
extern "C" char DAT_1419558c0[];
namespace {
// Struct_140859fe0_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatTargetLocationSearch by the code it comes from or goes to, field names from there)
struct Struct_140859fe0_self {
    unsigned char _pad_0[0x10];
    void* targetLocationSearchResult;  // 10
    unsigned char _pad_18[0x58];
    unsigned char resultLock[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140859fe0_self) == 0x78, "Struct_140859fe0_self layout");
}
namespace {
// Struct_140859fe0_guardRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140859fe0_guardRecord {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140859fe0_guardRecord) == 0x8, "Struct_140859fe0_guardRecord layout");
}
extern "C" float DAT_1420a23c8;
extern "C" float DAT_1420a23b0;

// sub_140858db0  name: CombatTargetLocationSearch::CombatTargetLocationSearch  // src: LE_MAP (??0CombatTargetLocationSearch@@QAE@PAVActor@@0M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// CombatTargetLocationSearch ctor: sets vtables, init fields, derives float params from a2/a3; returns this.
CombatTargetLocationSearch* CombatTargetLocationSearch::Construct(Actor* targetObj /* src: GUESS (low) */, TESForm* targetForm /* src: GUESS (medium) */, float searchRadius /* src: GUESS (low) */) {
    SKD_FN(140858db0);
    CombatTargetLocationSearch* self /* src: GUESS (high) */ = this;
    int tmpB;  // src: GUESS (low)
    int tmpA;  // src: GUESS (low)
    *(void**)self = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)self = CombatTargetLocationSearch_vftable;
    this->targetLocationSearchResult = 0;
    Struct_140858db0_subA* subA = (Struct_140858db0_subA*)&self->goalTriangleKeyArray;  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((char*)subA);
    BSTArrayBase_ctor((char*)&subA->keyCount);
    BSTArrayHeapAllocator_ctor((char*)&self->goalLocationArray);  // src: GUESS (low)
    BSTArrayBase_ctor((char*)&self->goalLocationArray.size);  // src: GUESS (low)
    *(void**)&self->actorHandle = 0;
    this->targetLocation.x = NiPoint3_ZERO;
    this->targetLocation.y = g_HighProcessData_ctor_float;
    this->targetLocation.z = g_HighProcessData_ctor_float_2;
    this->distance = searchRadius;
    this->state = 0;
    this->goalLocationIndex = 0xFFFFFFFFu;
    this->resultLock = 0;
    float scaleA = fCombatTargetLocationRadiusSizeMult;  // src: GUESS (low)
    float radiusA = targetObj->GetBoundRadius();  // src: GUESS (medium)
    float candidateA = radiusA * kFloat_2_copy2;  // src: GUESS (low)
    candidateA = candidateA * scaleA;
    float scaleB = fCombatTargetLocationWidthSizeMult;  // src: GUESS (low)
    float radiusB = Actor_GetActorWidthOrRefDiameter(targetObj);  // src: GUESS (low)
    float candidateB = radiusB * scaleB;  // src: GUESS (low)
    this->actorSize = (candidateB > candidateA) ? candidateB : candidateA;
    this->actorHandle = *((Actor*)targetObj)->GetActorHandle((unsigned*)&tmpA);  // src: GUESS (low)
    this->targetHandle = *((Actor*)((TESObjectREFR*)targetForm))->GetActorHandle((unsigned*)&tmpB);  // src: GUESS (low)
    this->targetID = targetForm->formID;
    return self;  // src: GUESS (low)
}

// sub_14085a0f0  name: CombatTargetLocationSearch::SaveGame  // src: LE_MAP (?SaveGame@CombatTargetLocationSearch@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatTargetLocationSearch)
// sub_14085a0f0: save-game writer of a combat object (vtable 0x1419546f8; reader = sub_14085a3c0). Writes the object
// at +0x10 (sub_140854fa0), the dword array at +0x18 (count +0x28), the 0x20-byte records at +0x30 (count +0x40: five
// dwords and 12 bytes at +0x14 each), the refs behind the handles +0x48 / +0x4c as form ids (sub_14018ff80 lookup,
// sub_140639b00, then the looked-up ref is released), the form id +0x50 (sub_140639a80), 12 bytes +0x54 and dwords
// +0x60..+0x6c. Written from the retail asm (combat3, 2026-11-22).
void CombatTargetLocationSearch::Save(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14085a0f0);
    CombatObject_Save((char*)stream, this->targetLocationSearchResult);

    unsigned count = this->goalTriangleKeyArray.size;  // src: GUESS (low)
    BGSSaveGameBuffer_SaveVariableSizedValue(stream, count);  // src: GUESS (low)
    for (unsigned long long i = 0; i < count; ++i)
        BGSSaveGameBuffer_SaveDataEndian(stream, (char*)(*(void**)&this->goalTriangleKeyArray) + i * 4, 4, 4, 0);

    unsigned recordCount = this->goalLocationArray.size;  // src: GUESS (low)
    BGSSaveGameBuffer_SaveVariableSizedValue(stream, recordCount);  // src: GUESS (low)
    for (unsigned long long i = 0; i < recordCount; ++i) {
        Struct_14085a0f0_rec* rec = (Struct_14085a0f0_rec*)((char*)(*(void**)&this->goalLocationArray) + i * 0x20) /* src: GUESS (medium) */;
        BGSSaveGameBuffer_SaveDataEndian(stream, rec, 4, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(stream, &rec->unk04, 4, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(stream, &rec->unk08, 4, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(stream, &rec->unk0C, 4, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(stream, &rec->unk10, 4, 4, 0);
        BGSSaveGameBuffer_SaveDataEndian(stream, &rec->location, 0xc, 4, 0);
    }

    WriteHandleRef((char*)stream, this->actorHandle);
    WriteHandleRef((char*)stream, this->targetHandle);
    BGSSaveGameBuffer_SaveFormID_39a80(stream, this->targetID, 0);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->targetLocation.x, 0xc, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->distance, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->actorSize, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->state, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->goalLocationIndex, 4, 4, 0);
}

// sub_14085a3c0  name: CombatTargetLocationSearch::LoadGame  // src: LE_MAP (?LoadGame@CombatTargetLocationSearch@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatTargetLocationSearch)
// sub_14085a3c0: load-game reader of a combat object (vtable 0x1419546f8; writer = sub_14085a0f0). Reads:
// [+0x10] = sub_140855090(stream); a dword array (data +0x18, capacity +0x20, count +0x28) of n elements; an array of
// 0x20-byte records (data +0x30, capacity +0x38, count +0x40; per record five dwords +0..+0x10 and 12 bytes at +0x14,
// new records get qword +0x14 = 0 and dword +0x1c = 0); two actor refs saved as form ids, turned into handles at
// +0x48 / +0x4c (Actor cast; a live ref with zero refcount gives the null handle DAT_14219e55c); dword +0x50 (form-id
// read), 12 bytes +0x54, dwords +0x60..+0x6c. A failed grow keeps the old count but still reads n elements (retail).
// Written from the retail asm (combat3, 2026-11-22): ours skipped it as a stub when a mid-fight save was loaded.
void CombatTargetLocationSearch::LoadGame_14085a3c0(BGSLoadGameBuffer* stream /* src: GUESS (high) */) {
    SKD_FN(14085a3c0);
    this->targetLocationSearchResult = ReadTaggedObject_55090((char*)stream);

    unsigned count = stream->ReadVarCount();  // src: GUESS (high)
    bool store = true;  // src: GUESS (high)
    if (count != 0 && count != this->goalTriangleKeyArray.size && count > this->goalTriangleKeyArray.capacity) {
        bool grown = this->goalTriangleKeyArray.capacity  // src: GUESS (medium)
                         ? BSTArrayHeapAllocator_Reallocate(&this->goalTriangleKeyArray, count, this->goalTriangleKeyArray.size, 0, 0, 4)
                         : BSTArrayHeapAllocator_Allocate(&this->goalTriangleKeyArray, count, 4);
        store = grown;
    }
    if (store)
        this->goalTriangleKeyArray.size = count;
    for (unsigned long long i = 0; i < count; ++i)  // src: GUESS (high)
        BGSLoadGameBuffer_LoadDataEndian(stream, (char*)(*(void**)&this->goalTriangleKeyArray) + i * 4, 4, 4);

    unsigned recCount = stream->ReadVarCount();  // src: GUESS (high)
    store = true;
    if (recCount != 0) {
        unsigned oldCount = this->goalLocationArray.size;  // src: GUESS (high)
        if (recCount != oldCount) {
            unsigned capacity = this->goalLocationArray.capacity;  // src: GUESS (high)
            bool fill = false;  // src: GUESS (high)
            if (recCount <= capacity) {
                fill = recCount >= oldCount;
            } else {
                bool grown = capacity ? BSTArrayHeapAllocator_Reallocate(&this->goalLocationArray, recCount, oldCount, 0, 0, 0x20)  // src: GUESS (medium)
                                      : BSTArrayHeapAllocator_Allocate(&this->goalLocationArray, recCount, 0x20);
                if (grown) {
                    oldCount = this->goalLocationArray.size;
                    fill = true;
                } else {
                    store = false;
                }
            }
            if (fill) {
                Struct_14085a3c0_newRec* newRec = (Struct_14085a3c0_newRec*)((char*)(*(void**)&this->goalLocationArray) + (unsigned long long)oldCount * 0x20);  // src: GUESS (medium)
                for (unsigned k = recCount - oldCount; k != 0; --k, ++newRec) {  // src: GUESS (high)
                    *(unsigned long long*)newRec->location = 0;
                    newRec->locationZ = 0;
                }
            }
        }
    }
    if (store)
        this->goalLocationArray.size = recCount;
    for (unsigned long long i = 0; i < recCount; ++i) {  // src: GUESS (high)
        Struct_14085a3c0_rec* rec = (Struct_14085a3c0_rec*)((char*)(*(void**)&this->goalLocationArray) + i * 0x20);  // src: GUESS (medium)
        BGSLoadGameBuffer_LoadDataEndian(stream, rec, 4, 4);
        BGSLoadGameBuffer_LoadDataEndian(stream, &rec->unk04, 4, 4);
        BGSLoadGameBuffer_LoadDataEndian(stream, &rec->unk08, 4, 4);
        BGSLoadGameBuffer_LoadDataEndian(stream, &rec->unk0C, 4, 4);
        BGSLoadGameBuffer_LoadDataEndian(stream, &rec->unk10, 4, 4);
        BGSLoadGameBuffer_LoadDataEndian(stream, &rec->location, 0xc, 4);
    }

    this->actorHandle = ReadActorHandle((char*)stream);
    this->targetHandle = ReadActorHandle((char*)stream);
    stream->ReadTag3((int*)&this->targetID);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->targetLocation.x, 0xc, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->distance, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->actorSize, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->state, 4, 4);
    BGSLoadGameBuffer_LoadDataEndian(stream, &this->goalLocationIndex, 4, 4);
}

namespace {
// one BSTArray member of the object as its destructor sees it: release the storage when it is set, then the base and the allocator parts
struct ArrayMember_14085d2d0 {
    void* data;
    unsigned int capacity;
    unsigned int pad0C;
    unsigned int size;
    ~ArrayMember_14085d2d0() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((void**)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(this);
    }
};

// the object's implicit destructor: the members in reverse declaration order, then the base
struct ObjectDtor_14085d2d0 {
    CombatTargetLocationSearch* obj;
    explicit ObjectDtor_14085d2d0(CombatTargetLocationSearch* o) : obj(o) {}
    ~ObjectDtor_14085d2d0() {
        ((ArrayMember_14085d2d0*)&obj->goalLocationArray)->~ArrayMember_14085d2d0();
        ((ArrayMember_14085d2d0*)&obj->goalTriangleKeyArray)->~ArrayMember_14085d2d0();
        NiRefObject_dtor_54f30(obj);
    }
};
}

// sub_14085d2d0  name: CombatTargetLocationSearch::`scalar deleting destructor'  // src: LE_MAP (??_GCombatTargetLocationSearch@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatTargetLocationSearch)
// sub_14085d2d0: release two (ptr,dword) slots at +0x30/+0x40 and +0x18/+0x28, run base release, optional free(0x78) when a2&1; returns this.
// body: MUDCRAB (skyrim/ai/combat/CombatTargetLocationSearch_85d2d0.cpp)
CombatTargetLocationSearch* CombatTargetLocationSearch::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(14085d2d0);
    {
        // the members and the base are destroyed when this scope ends, before the block is freed
        ObjectDtor_14085d2d0 destroyed(this);
    }
    if (flags & 1)
        operator_delete_sized(this, 0x78u);
    return this;
}

// sub_14085a050  name: CombatTargetLocationSearch::CalculateActorSize  // src: FO4_PDB (order: between 140858d30 and 14085a0f0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 91, here 87)
// static
float CombatTargetLocationSearch::CalculateActorSize(Actor* self) {
    SKD_FN(14085a050);
    float boundRadius = self->GetBoundRadius();  // src: GUESS (medium) (Actor::GetBoundRadius)
    float scaledBound = boundRadius * kFloat_2_copy2 * fCombatTargetLocationRadiusSizeMult;  // src: GUESS (low) (scaled bound radius)
    float scale = fCombatTargetLocationWidthSizeMult;  // src: GUESS (low) (global multiplier, loaded before second call)
    float otherValue = Actor_GetActorWidthOrRefDiameter(self);  // src: GUESS (low) (second actor metric)
    float product = otherValue * scale;  // src: GUESS (low) (scaled second metric)
    return product > scaledBound ? product : scaledBound;
}

// sub_140858f30  name: CombatTargetLocationSearch::FindGoal  // src: LE_MAP (?FindGoal@CombatTargetLocationSearch@@QAE_NABUBSFastNavmeshTriLocation@@PBVCombatNavmeshSearch@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstruct sub_140858f30: binary-search key in sorted array, sort matching entries by squared distance, and process them.
bool CombatTargetLocationSearch::FindGoal(unsigned short* handle /* src: GUESS (low) */, CombatNavmeshSearchT* actor /* src: GUESS (low) */) {
    SKD_FN(140858f30);
    if (this->state == 0) {
        BSNavmesh* obj = *(BSNavmesh**)handle;  // src: GUESS (medium)
        unsigned int high = obj->QNavmeshID();  // src: GUESS (medium)
        unsigned int key = (high << 16) | handle[4];  // src: GUESS (medium)

        bool found = false;  // src: GUESS (high)
        unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (high)
        int count1 = this->goalTriangleKeyArray.size;  // src: GUESS (medium)
        if (count1 != 0) {
            int low = 0;  // src: GUESS (high)
            int highIdx = count1 - 1;  // src: GUESS (high)
            if (highIdx < 0) {
                foundIdx = low;
            } else {
                while (foundIdx == 0xFFFFFFFF) {
                    int mid = low + ((highIdx - low) >> 1);  // src: GUESS (high)
                    unsigned int* keyArr = (unsigned int*)this->goalTriangleKeyArray.data;  // src: GUESS (medium)
                    unsigned int keyVal = keyArr[mid];  // src: GUESS (medium)
                    if (key > keyVal) {
                        low = mid + 1;
                    } else if (key >= keyVal) {
                        foundIdx = mid;
                        found = true;
                    } else {
                        highIdx = mid - 1;
                    }
                    if (low > highIdx) {
                        if (foundIdx != 0xFFFFFFFF)
                            break;
                        foundIdx = low;
                        break;
                    }
                }
            }
        } else {
            foundIdx = 0;
        }

        unsigned int resIdx = found ? foundIdx : 0xFFFFFFFF;  // src: GUESS (medium)
        if (resIdx != 0xFFFFFFFF) {
            Struct_140858f30_posBase* posBase = ((Struct_140858f30_unk120*)actor->lastSearchedNode)->unk48;  // src: GUESS (medium)
            float* pos;  // src: GUESS (medium)
            if (posBase) {
                pos = &posBase->location;
            } else {
                pos = &((Struct_140858f30_unk168*)actor->request)->location;
            }
            float px = pos[0];  // src: GUESS (medium)
            float py = pos[1];  // src: GUESS (medium)
            float pz = pos[2];  // src: GUESS (medium)

            unsigned int total = this->goalLocationArray.size;  // src: GUESS (medium)
            LocalScrapArray arr;
            {
                Functor f(&arr.alloc);
                BSTArrayBase_InitialReserve(&arr.base, (void***)&f, total, 8);
            }

            unsigned int i = 0;  // src: GUESS (high)
            char* data = arr.alloc.data;  // src: GUESS (medium)
            if (total > 0) {
                do {
                    Struct_140858f30_elem* elem = &((Struct_140858f30_elem*)this->goalLocationArray.data)[(uint64_t)i];  // src: GUESS (medium)
                    if (elem->triangleKey == key) {
                        float dx = elem->locationX - px;  // src: GUESS (medium)
                        float dy = elem->locationY - py;  // src: GUESS (medium)
                        float dz = elem->locationZ - pz;  // src: GUESS (medium)
                        float distSq = (dx * dx + dy * dy) + dz * dz;  // src: GUESS (medium)

                        unsigned int insIdx = 0xFFFFFFFF;  // src: GUESS (medium)
                        if (arr.base.count == 0) {
                            insIdx = 0;
                        } else {
                            int low = 0;  // src: GUESS (high)
                            int highIdx = (int)arr.base.count - 1;  // src: GUESS (high)
                            if (highIdx < 0) {
                                insIdx = low;
                            } else {
                                while (insIdx == 0xFFFFFFFF) {
                                    int mid = low + ((highIdx - low) >> 1);  // src: GUESS (high)
                                    float midVal = ((Struct_140858f30_data_el*)data)[(uint64_t)(unsigned int)mid].distanceSquared;  // src: GUESS (medium)
                                    if (distSq > midVal) {
                                        low = mid + 1;
                                    } else if (midVal <= distSq) {
                                        insIdx = mid;
                                    } else {
                                        highIdx = mid - 1;
                                    }
                                    if (low > highIdx) {
                                        if (insIdx == 0xFFFFFFFF)
                                            insIdx = low;
                                        break;
                                    }
                                }
                            }
                        }

                        if (insIdx != 0xFFFFFFFF) {
                            bool ok;  // src: GUESS (medium)
                            {
                                Functor f(&arr.alloc);
                                ok = BSTArrayBase_InsertUninitialized(&arr.base.count, (void**)&f, data, arr.alloc.cap, insIdx, 8);
                            }
                            if (ok) {
                                Entry* e = &((Entry*)arr.alloc.data)[(uint64_t)insIdx];  // src: GUESS (medium)
                                e->distSq = distSq;
                                e->index = i;
                            }
                            data = arr.alloc.data;
                        }
                    }
                    ++i;
                } while (i < this->goalLocationArray.size);
            }

            unsigned int j = 0;  // src: GUESS (high)
            if (arr.base.count > 0) {
                while (!CombatTargetLocationSearch_ReserveGoalLocation(this, ((Struct_140858f30_data_el*)data)[(uint64_t)j].locationIndex)) {
                    ++j;
                    if (j >= arr.base.count)
                        break;
                    data = arr.alloc.data;
                }
            }
        }
    }
    return this->state != 0;
}

// sub_140859230  name: CombatTargetLocationSearch::CalculateGoalLocations  // src: LE_MAP (?CalculateGoalLocations@CombatTargetLocationSearch@@QAE_NPBVCombatNavmeshSearch@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140859230: evaluates navmesh cover/edge candidates and updates pathing state
unsigned int CombatTargetLocationSearch::CalculateGoalLocations(CombatNavmeshSearch* actor /* src: GUESS (medium) */) {
    SKD_FN(140859230);
    if (this->goalTriangleKeyArray.data != nullptr)
        this->goalTriangleKeyArray.size = 0;
    if (this->goalLocationArray.data != nullptr)
        this->goalLocationArray.size = 0;
    this->state = 0;

    Opaque_140859230_posPtr* posPtr = (Opaque_140859230_posPtr*)&((BSPathingRequest*)actor->request)->goal.location;  // src: GUESS (medium)
    float* pos = (float*)posPtr;  // src: GUESS (medium)
    this->targetLocation.x = pos[0];
    this->targetLocation.y = pos[1];
    this->targetLocation.z = pos[2];

    RefGuard ref;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_8ff80)(&this->targetHandle, &ref.ptr);
    TESObjectREFR* refPtr = (TESObjectREFR*)ref.ptr;  // src: GUESS (medium)

    if (refPtr && BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)posPtr) && BSPathingLocation_HasNavMeshData((char*)posPtr) && this->targetLocationSearchResult != nullptr) {
        ScrapGuard scrap;
        unsigned int maxCount = iCombatTargetLocationCount;
        unsigned int reserveHandle = this->actorHandle;
        Struct_140859230* poolPtr = (Struct_140859230*)((Struct_140859230_DAT_143254a78*)pCombatManager)->targetReservations;
        unsigned int targetKey = this->targetID;
        bool gathered = false;  // src: GUESS (low)

        {
            LockGuard lg((unsigned*)&poolPtr->lock[0]);
            unsigned hash1;
            BSCRC32_CRC_4Bytes(&hash1, targetKey);
            char* table1 = (char*)poolPtr->entries;
            Struct_140859230_found1* found1 = nullptr;
            if (table1) {
                Struct_140859230_entry* entry = &((Struct_140859230_entry*)table1)[(hash1 & (poolPtr->tableCapacity - 1))];
                if (entry->next != 0) {
                    char* sentinel = (char*)poolPtr->chainEnd;
                    do {
                        if (*(unsigned int*)entry == targetKey) {
                            found1 = (Struct_140859230_found1*)entry;
                            break;
                        }
                        entry = (Struct_140859230_entry*)*(char**)&entry->next;
                    } while ((char*)entry != sentinel);
                }
            }
            if (found1) {
                unsigned int tmp6 = reserveHandle;
                gathered = CombatTargetReservation_FindTargetReservations(found1->reservations, &tmp6, maxCount, &scrap.arr);
            } else {
                TempHolder th(targetKey);
                unsigned int tmp6 = reserveHandle;
                gathered = CombatTargetReservation_FindTargetReservations((__int64)&th.key, &tmp6, maxCount, &scrap.arr);
            }
        }

        if (gathered) {
            float arcOut[4];  // src: GUESS (low)
            float spanPair[4];  // sub_140860550 writes four floats (angle, span, min, max); the draft had two (stack overrun) (src: GUESS (low))
            float init_angle = kFloat_Neg1;
            AngleRange_Init(arcOut, init_angle, 0.0f);
            AngleRange_Init(spanPair, init_angle, 0.0f);  // src: GUESS (low)

            unsigned int targetId = ((Struct_140859230_request*)actor->request)->actorHandle;  // src: GUESS (low)
            Struct_140859230* poolRef = (Struct_140859230*)((Struct_140859230_DAT_143254a78*)pCombatManager)->targetReservations;
            unsigned int lookupKey = this->targetID;
            bool foundAngle = false;
            float curAngle = arcOut[0];  // src: GUESS (low)

            {
                LockGuard lg2((unsigned*)&poolRef->lock[0]);
                unsigned hash2;
                BSCRC32_CRC_4Bytes(&hash2, lookupKey);
                char* table2 = (char*)poolRef->entries;
                Struct_140859230_found2* found2 = nullptr;
                if (table2) {
                    Struct_140859230_entry* entry = &((Struct_140859230_entry*)table2)[(hash2 & (poolRef->tableCapacity - 1))];
                    if (entry->next != 0) {
                        char* sentinel = (char*)poolRef->chainEnd;
                        do {
                            if (*(unsigned int*)entry == lookupKey) {
                                found2 = (Struct_140859230_found2*)entry;
                                break;
                            }
                            entry = (Struct_140859230_entry*)*(char**)&entry->next;
                        } while ((char*)entry != sentinel);
                    }
                }
                if (found2) {
                    Struct_140859230_v20* reservedList = found2->reservedList;
                    if (reservedList) {
                        unsigned int count = reservedList->count;
                        char* arr = (char*)reservedList->entries;
                        for (unsigned int idx = 0; idx < count; ++idx) {
                            Struct_140859230_item* item = (Struct_140859230_item*)((Struct_140859230_arr_el*)arr)[idx].reservation;
                            if (item && item->actorHandle == targetId) {
                                __m128 val = _mm_loadu_ps((const float*)&((Struct_140859230_arr_el*)arr)[idx]);
                                curAngle = _mm_cvtss_f32(val);
                                arcOut[0] = curAngle;
                                foundAngle = true;
                                break;
                            }
                        }
                    }
                }
                if (!foundAngle) {
                    curAngle = arcOut[0];
                }
            }

            float pi = kFloat_3p141593;
            float two_pi = kFloat_6p283185;
            float spanHi;  // src: GUESS (low)
            float spanLo;  // src: GUESS (low)

            if (foundAngle) {
                unsigned int reqId = ((Struct_140859230_request*)actor->request)->actorHandle;
                Struct_140859230* poolCopy = (Struct_140859230*)((Struct_140859230_DAT_143254a78*)pCombatManager)->targetReservations;
                unsigned int lookupKeyAgain = this->targetID;
                LockGuard lg3((unsigned*)&poolCopy->lock[0]);
                unsigned hash3;
                BSCRC32_CRC_4Bytes(&hash3, lookupKeyAgain);
                char* table3 = (char*)poolCopy->entries;
                Struct_140859230_found2* found3 = nullptr;
                if (table3) {
                    Struct_140859230_entry* entry = &((Struct_140859230_entry*)table3)[(hash3 & (poolCopy->tableCapacity - 1))];
                    if (entry->next != 0) {
                        char* sentinel = (char*)poolCopy->chainEnd;
                        do {
                            if (*(unsigned int*)entry == lookupKeyAgain) {
                                found3 = (Struct_140859230_found2*)entry;
                                break;
                            }
                            entry = (Struct_140859230_entry*)*(char**)&entry->next;
                        } while ((char*)entry != sentinel);
                    }
                }
                Opaque_140859230_v33* unreservedSource = (Opaque_140859230_v33*)(found3 ? (char*)found3->reservedList : nullptr);
                if (unreservedSource) {
                    unsigned int tmp26 = reqId;
                    CombatTargetReservation_GetUnreservedAngle((__int64)unreservedSource, &tmp26, curAngle, spanPair);  // src: GUESS (low)
                    spanHi = spanPair[1];
                    spanLo = spanPair[0];
                } else {
                    for (float m = curAngle - pi; m < 0.0f; m += two_pi);
                    for (float n = curAngle + pi; n < 0.0f; n += two_pi);
                    spanLo = curAngle;
                    spanPair[0] = curAngle;
                    spanHi = two_pi;
                    spanPair[1] = two_pi;
                }
            } else {
                spanHi = spanPair[1];
                spanLo = spanPair[0];
            }

            float reachDistance = this->distance;
            float bodySize = this->actorSize;
            float widthAngle = CombatTargetLocationSearch_CalculateActorWidth(bodySize, reachDistance);
            float baseWidth = widthAngle;
            float reachRadius = bodySize + reachDistance;
            float minRadius = reachDistance * fCombatTargetLocationMinDistanceMult;

            float* actorXf = (float*)actor->request;  // src: GUESS (medium)
            float offsetZ = (this->targetLocation.z + actorXf[6]) - refPtr->data.location.z;
            float offsetY = (this->targetLocation.y + actorXf[5]) - refPtr->data.location.y;
            float offsetX = (this->targetLocation.x + actorXf[4]) - refPtr->data.location.x;

            float best_dist = kFloat_Max;
            unsigned int best_idx = 0xFFFFFFFF;
            HitInfo best_hit;
            best_hit.x = 0.0f;
            best_hit.y = 0.0f;
            best_hit.z = 0.0f;

            unsigned int candCount = scrap.arr.size;
            if (candCount != 0) {
                float half = kFloat_0p5_copy3;
                for (unsigned int candIdx = 0; candIdx < candCount; ++candIdx) {
                    float* candEntry = (float*)&((Struct_140859230_scrap_arr_data_el*)scrap.arr.data)[candIdx];
                    if (candEntry[1] < widthAngle)
                        continue;

                    float cur_v42 = widthAngle;
                    __m128 sc = sincosf_a8050(candEntry[0]);
                    float cos_a = _mm_cvtss_f32(sc);
                    float sin_a = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));

                    Vec3 target;
                    target.x = reachRadius * cos_a + pos[0];
                    target.y = reachRadius * sin_a + pos[1];
                    target.z = pos[2];

                    float dist_step = 0.0f;
                    RayGuard rg;
                    if (CombatNavmeshSearchT_ResolveMoveAlongSurface_NoResult(pos, &target, &rg.col)) {
                        dist_step = this->distance;
                    } else {
                        float dx = rg.col.x - pos[0];
                        float dy = rg.col.y - pos[1];
                        float dz = rg.col.z - pos[2];
                        float distSq = dx * dx + dy * dy + dz * dz;
                        if (distSq > minRadius * minRadius) {
                            dist_step = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq))) - this->actorSize;
                            cur_v42 = CombatTargetLocationSearch_CalculateActorWidth(this->actorSize, dist_step);
                            if (candEntry[1] < cur_v42) {
                                dist_step = 0.0f;
                            }
                        }
                    }

                    if (dist_step > 0.0f) {
                        target.x = cos_a * dist_step + pos[0];
                        target.y = sin_a * dist_step + pos[1];
                        target.z = pos[2];
                        CombatNavmeshSearchT_ResolveMoveAlongSurface_NoResult(pos, &target, &rg.col);

                        HitInfo hit;
                        hit.x = 0.0f;
                        hit.y = 0.0f;
                        hit.z = 0.0f;
                        if (BSPathingLocation_GetFastNavMeshTriLocation((unsigned*)&rg.col, (long long*)&hit)) {
                            BSNavmesh* navMesh = (BSNavmesh*)hit.obj;
                            uint32_t flags = ((Struct_140859230_data_el*)navMesh->triangles.data)[hit.idx].flags;
                            if ((flags >> 9) & 1) {
                                char* water_sys = (char*)&((Pathing*)Pathing_pInstance)->__vftable_BSPathingCellManager_;
                                float water_h = ((BSPathingCellManager*)water_sys)->GetWaterHeight((void*)&rg.col);  // class: GUESS (confidence: medium) (read, not recorded)
                                float char_h = ((BSPathingRequest*)actor->request)->actorAttributes.height * half;
                                float max_z = (fCombatTargetLocationSwimmingOffset - char_h) + this->targetLocation.z;
                                navMesh = (BSNavmesh*)hit.obj;
                                if (max_z < water_h)
                                    hit.z = max_z;
                                else
                                    hit.z = water_h;
                            }

                            unsigned int high_id = (unsigned int)navMesh->QNavmeshID() << 16;
                            unsigned int combined_id = high_id | hit.idx;
                            uint32_t key_id = combined_id;
                            UInt32Array* id_arr = (UInt32Array*)&this->goalTriangleKeyArray;

                            if (sorted_uint32_lower_bound(id_arr, &key_id) == 0xFFFFFFFF) {
                                unsigned int ins_idx = 0xFFFFFFFF;
                                int cnt = id_arr->size;
                                if (cnt == 0) {
                                    ins_idx = 0;
                                } else {
                                    int lo = 0;
                                    int hi = cnt - 1;
                                    if (hi >= 0) {
                                        while (ins_idx == 0xFFFFFFFF) {
                                            int mid = lo + ((hi - lo) >> 1);
                                            uint32_t mid_val = id_arr->data[mid];
                                            if (combined_id > mid_val) {
                                                lo = mid + 1;
                                            } else if (combined_id >= mid_val) {
                                                ins_idx = mid;
                                            } else {
                                                hi = mid - 1;
                                            }
                                            if (lo > hi)
                                                break;
                                        }
                                    }
                                    if (ins_idx == 0xFFFFFFFF)
                                        ins_idx = lo;
                                }
                                if (ins_idx != 0xFFFFFFFF) {
                                    AllocFunctorGuard afg(id_arr);
                                    if (BSTArrayBase_InsertUninitialized(&id_arr->size, &afg.func.vtbl, (char*)id_arr->data, id_arr->cap, ins_idx, 4)) {
                                        id_arr->data[ins_idx] = combined_id;
                                    }
                                }
                            }

                            float hx = hit.x;
                            float hy = hit.y;
                            float hz = hit.z;
                            float angle_val = candEntry[0];
                            Struct_140859230_cand_arr* cand_arr = (Struct_140859230_cand_arr*)&this->goalLocationArray;
                            {
                                AllocFunctorGuard afg2(((char*)cand_arr));
                                unsigned int new_idx = BSTArrayBase_AddUninitialized((unsigned*)&cand_arr->count, &afg2.func, cand_arr->capacity, 0x20);
                                if (new_idx != 0xFFFFFFFF) {
                                    Struct_140859230_elem* elem = &((Struct_140859230_elem*)(*(char**)cand_arr))[new_idx];
                                    elem->triangleKey = combined_id;
                                    AngleRange_Init(&elem->angleRange, angle_val, cur_v42);
                                    elem->positionX = hx;
                                    elem->positionY = hy;
                                    elem->positionZ = hz;
                                }
                            }

                            float dx = offsetX - hit.x;
                            float dy = offsetY - hit.y;
                            float dz = offsetZ - hit.z;
                            float score = dy * dy + dx * dx + dz * dz;

                            if (spanHi > 0.0f) {
                                float diff = candEntry[0] - spanLo;
                                if (diff != 0.0f) {
                                    if (diff < 0.0f) {
                                        if (diff <= kFloat_Neg3p141593)
                                            diff += two_pi;
                                    } else {
                                        if (diff > pi)
                                            diff = two_pi - diff;
                                    }
                                }
                                float abs_diff = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(diff), kMask_AllA));
                                if (abs_diff < spanHi * kFloat_0p5_copy3) {
                                    float ad = GetShortestAngleDifference(curAngle, candEntry[0]);
                                    float abs_ad = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(ad), kMask_AllA));
                                    if (abs_ad < kFloat_1p047198) {
                                        float mult = fCombatTargetLocationCurrentReservationDistanceMult;
                                        score *= (mult * mult);
                                    }
                                }
                            }

                            if (score < best_dist) {
                                best_dist = score;
                                best_idx = this->goalLocationArray.size - 1;
                                best_hit.obj = hit.obj;
                                best_hit.idx = hit.idx;
                                best_hit.x = hit.x;
                                best_hit.y = hit.y;
                                best_hit.z = hit.z;
                            }
                            half = kFloat_0p5_copy3;
                        }
                    }
                    candCount = scrap.arr.size;
                    widthAngle = baseWidth;
                }

                if (best_idx != 0xFFFFFFFF && ((((Struct_140859230_request*)actor->request)->flags >> 1) & 1) == 0) {
                    BigRayGuard brg(&best_hit);
                    CombatPathBuilder* unk160 = (CombatPathBuilder*)*(char**)&actor->builder;
                    if (CombatNavmeshSearch_HasReachableNavmeshPath(unk160, (long long)(&unk160->startLocation[0]), brg.col.data) && ((bool (*)(CombatTargetLocationSearch* a1, unsigned int a2))CombatTargetLocationSearch_ReserveGoalLocation)(this, best_idx)) {
                        float delta[3];
                        delta[0] = actorXf[4] - this->targetLocation.x;
                        delta[1] = actorXf[5] - this->targetLocation.y;
                        delta[2] = actorXf[6] - this->targetLocation.z;
                        float scale = fCombatTargetLocationRepositionAngleMult;
                        char* elem_base = (char*)this->goalLocationArray.data;
                        float ang = NiPoint3_GetUnclampedZAngleFromVector(delta);
                        size_t off = 0x20ULL * best_idx;
                        float ang_diff = ang - ((Struct_140859230_elem_base*)((char*)elem_base + off))->centerAngle;
                        if (ang_diff != 0.0f) {
                            if (ang_diff < 0.0f) {
                                if (ang_diff <= kFloat_Neg3p141593)
                                    ang_diff += two_pi;
                            } else {
                                if (ang_diff > pi)
                                    ang_diff = two_pi - ang_diff;
                            }
                        }
                        float abs_ang_diff = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(ang_diff), kMask_AllA));
                        if (abs_ang_diff < scale * ((Struct_140859230_elem_base*)((char*)elem_base + off))->angleSpan * half) {
                            float len_sq = delta[1] * delta[1] + delta[0] * delta[0] + delta[2] * delta[2];
                            float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(len_sq)));
                            float nx, ny, nz;
                            if (len > kFloat_1em6_copy2) {
                                float inv = kFloat_1_copy10 / len;
                                nx = delta[0] * inv;
                                ny = delta[1] * inv;
                                nz = delta[2] * inv;
                            } else {
                                nx = 0.0f;
                                ny = 0.0f;
                                nz = 0.0f;
                            }
                            delta[2] = nz;
                            delta[1] = ny;
                            delta[0] = nx;
                            float r = this->distance;
                            float px = r * nx + this->targetLocation.x;
                            float py = r * ny + this->targetLocation.y;
                            float pz = r * nz + this->targetLocation.z;
                            Struct_140859230_dst* dst = (Struct_140859230_dst*)((char*)this->goalLocationArray.data + off);
                            dst->positionX = px;
                            dst->positionY = py;
                            dst->positionZ = pz;
                        }
                    }
                }
            }
        }

        if (this->goalLocationArray.size == 0)
            this->state = 2;
    } else {
        this->state = 1;
    }

    return this->goalLocationArray.size != 0;
}

// sub_140859e80  name: CombatTargetLocationSearch::ReserveGoalLocation  // src: LE_MAP (?ReserveGoalLocation@CombatTargetLocationSearch@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Acquires a node for index a2, sets its relative offset, and assigns it under lock.
bool CombatTargetLocationSearch::ReserveGoalLocation(unsigned int nodeIndex /* src: GUESS (medium) */) {
    SKD_FN(140859e80);
    if (this->targetLocationSearchResult) {
        char* nodeArray = (char*)this->goalLocationArray.data;  // src: GUESS (medium)
        unsigned int nodeOffset = this->actorHandle;  // src: GUESS (medium)
        uintptr_t byteOffset = (uintptr_t)nodeIndex << 5;  // src: GUESS (medium) stride 32 bytes per node
        RefObj* node = (RefObj*)CombatTargetMap_ReserveTarget(  // src: GUESS (low)
            ((Struct_140859e80_DAT_143254a78*)pCombatManager)->targetMap,
            this->targetID,
            &nodeOffset,
            nodeArray + byteOffset + 4);
        SmartPtr sp(node);  // src: GUESS (low)
        if (sp.p) {
            this->goalLocationIndex = nodeIndex;
            char* base = (char*)this->goalLocationArray.data;  // src: GUESS (medium) same array as nodeArray, reloaded
            float z = ((Struct_140859e80_base*)((char*)base + byteOffset))->locationZ - this->targetLocation.z;  // src: GUESS (low)
            float y = ((Struct_140859e80_base*)((char*)base + byteOffset))->locationY - this->targetLocation.y;  // src: GUESS (low)
            float x = ((Struct_140859e80_base*)((char*)base + byteOffset))->locationX - this->targetLocation.x;  // src: GUESS (low)
            ((Struct_140859e80_p*)sp.p)->offsetX = x;
            ((Struct_140859e80_p*)sp.p)->offsetY = y;
            ((Struct_140859e80_p*)sp.p)->offsetZ = z;
            this->state = 3;

            LockGuard_140859e80 lg((volatile unsigned long*)&this->resultLock);  // src: GUESS (medium) RAII guard over this+0x70 lock
            CombatProjectileAimController* target = (CombatProjectileAimController*)*(char**)&this->targetLocationSearchResult;  // src: GUESS (medium) holder object that receives the node
            if (target) {
                RefObj* old = *(RefObj**)&target->targetLocation.x;  // src: GUESS (medium) previous holder
                if (old != sp.p) {
                    _InterlockedIncrement(&sp.p->refCount);
                    *(RefObj**)&target->targetLocation.x = sp.p;
                    if (old) {
                        if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                            ((NiRefObject*)old)->DeleteThis();
                        }
                    }
                }
            }
        }
    }
    return this->state == 3;
}

// sub_140861240  name: CombatTargetLocationSearch::GetObjectType  // src: LE_MAP (?GetObjectType@CombatTargetLocationSearch@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// Lazy TLS-indexed id lookup for "CombatTargetLocationSearch" (magic-static guard with EH frame).
unsigned CombatTargetLocationSearch::GetObjectType_140861240() {
    SKD_FN(140861240);
    try {
        // Fast path: the guard is already initialised for this thread's TLS slot.
        if (CombatTargetLocationSearch_GetObjectType_61240_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
            return CombatTargetLocationSearch_GetObjectType_61240_static_int;
        crt_Init_thread_header(&CombatTargetLocationSearch_GetObjectType_61240_guard);
        if (CombatTargetLocationSearch_GetObjectType_61240_guard != -1)
            return CombatTargetLocationSearch_GetObjectType_61240_static_int;
        CombatTargetLocationSearch_GetObjectType_61240_static_int = BSCRC32_Hash(str_CombatTargetLocationSearch);
        crt_Init_thread_footer(&CombatTargetLocationSearch_GetObjectType_61240_guard);
        return CombatTargetLocationSearch_GetObjectType_61240_static_int;
    } catch (...) {
        throw;
    }
}

// sub_140859fe0  name: CombatTargetLocationSearch::ClearSearchResult  // src: FO4_PDB (order: between 140858d30 and 14085a0f0; position, no other candidate close, 1 direct neighbour paired; FO4 size 84, here 103)
// sub_140859fe0: recursive lock release keyed on GetCurrentThreadId (guard from sub_140199fa0).
unsigned long CombatTargetLocationSearch::ClearSearchResult() {
    SKD_FN(140859fe0);
    Struct_140859fe0_self* self /* src: GUESS (high) object at lock base; lock is at +0x70 */ = (Struct_140859fe0_self*)this;
    Struct_140859fe0_guardRecord* guardRecord;  // src: GUESS (medium) lock-owner record filled by the BSAutoLock guard
    unsigned long lockResult = (unsigned long)(unsigned long long)BSAutoLock_BSSpinLock_ctor(&guardRecord, &self->resultLock);  // src: GUESS (low)
    self->targetLocationSearchResult = 0;
    Struct_140859fe0_guardRecord* record = guardRecord;  // src: GUESS (medium) owner record, [0] = thread id, [4] = recursion count
    if (record) {
        _mm_lfence();
        lockResult = GetCurrentThreadId();
        if (*(volatile long*)&record->ownerThread == (long)lockResult) {
            if (*(volatile long*)&record->lockCount == 1) {
                // last recursion level: clear owner, then release the lock word
                record->ownerThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&record->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&record->lockCount);
            }
        }
    }
    return lockResult;  // src: GUESS (low)
}

// sub_14085a0b0  name: CombatTargetLocationSearch::CalculateActorWidth  // src: FO4_PDB (order: between 14085a050 and 14085a0f0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 61, here 49)
// sub_14085a0b0: clamp (bodyWidth / rangeDist) to [DAT_1420a23b0, DAT_1420a23c8] in radians
// static
float CombatTargetLocationSearch::CalculateActorWidth(float bodyWidth /* src: GUESS (medium) */, float rangeDist /* src: GUESS (medium) */) {
    SKD_FN(14085a0b0);
    float v = bodyWidth / rangeDist;
    float hi = fCombatTargetLocationWidthMax * 0.017453292f;
    if (v > hi)
        return hi;
    float lo = fCombatTargetLocationWidthMin * 0.017453292f;
    return lo > v ? lo : v;
}
