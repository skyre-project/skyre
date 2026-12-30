// BSNavmeshInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshInfo.h
#include "types/BSNavmeshInfo.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/BSPathingStreamRead.h"
#include "types/PathingStreamMasterFileRead.h"
#include "types/Struct_1411ecb00.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "types/Struct_1404c5d80.h"
#include "global_names.h"  // global names
#include "types/Struct_1404c3b90.h"
#include "types/Struct_1404dd150.h"
#include "types/Struct_1404c4160.h"

namespace {
// Struct_Inc_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Inc_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_Rel_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rel_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
namespace {
// Struct_1411ea0e0_nw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ea0e0_nw {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ea0e0_nw) == 0x10, "Struct_1411ea0e0_nw layout");
}
namespace {
// Struct_1411ea0e0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ea0e0_o {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ea0e0_o) == 0xC, "Struct_1411ea0e0_o layout");
}
// Opaque_1411ea0e0_nw: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ea0e0_nw;
// Opaque_1411ea0e0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ea0e0_p;
namespace {
}
struct ScrapArray;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char BSTPathingFactoryManager_Read(PathingStreamMasterFileRead* self, void** slot);  // 1411b8ac0
extern "C" void* BSCompressedNavmeshBounds_FromBSNavmeshBounds(char* self, char* a2);  // 1411ecc00
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void BSTSmartPointer_ctor(void* p);  // 1404c3770
extern "C" void BSTSmartPointer_Release_c3850(void* p);  // 1404c3850
extern "C" void sub_1411eae60(PathingStreamMasterFileRead* a, void* b);
extern "C" void sub_1411eb1f0(BSPathingStreamRead* a, void* b);
extern "C" void BSNavmeshBounds_ctor(void* a);  // 1411ebd20
extern "C" void BSNavmeshBounds_Read(void* a, void* b);  // 1411ebe20
extern "C" Struct_1411ecb00* BSCompressedNavmeshBounds_ctor(Struct_1411ecb00* a);
extern "C" void BSNavmeshBounds_dtor(void* a);  // 1411ebd60
// Opaque_1411ea4e0_subField30: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ea4e0_subField30;
namespace {
// Struct_1411ea4e0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSNavmeshInfo at the same offsets
struct Struct_1411ea4e0_rec {
    unsigned int formID;                 // 00  src: GUESS (medium)
    float approxLocationX;                        // 04  src: GUESS (medium)
    float approxLocationY;                        // 08  src: GUESS (medium)
    float approxLocationZ;                        // 0C  src: GUESS (medium)
    void* connectedDoors;                        // 10
    void* adjacentMeshes;                        // 18
    unsigned short connectedDoorCount;               // 20
    unsigned short adjacentMeshCount;               // 22
    float preferredPercent;                        // 24
    unsigned char _pad_28[0x8];
    void* bounds;                        // 30  // src: FO4_PDB (confidence: medium) (BSNavmeshInfo::pBounds)
    void* cell;                         // 38
    unsigned short preferredStartIndex;  // 40  // src: FO4_PDB (confidence: medium) (BSNavmeshInfo::usPreferredStartIndex)
    unsigned char flags;                 // 42
    unsigned char _pad_43[0x5];
};
static_assert(sizeof(Struct_1411ea4e0_rec) == 0x48, "Struct_1411ea4e0_rec layout");
}
struct IAllocatorFunctor;
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
struct ScrapArray_1411ea4e0;
extern "C" void BSNavmeshBounds_Write(char* self, void* archive);  // 1411ec0b0
extern "C" unsigned long long BSCompressedNavmeshBounds_ToBSNavmeshBounds(char* self, char* a2);  // 1411ece40
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
struct ScrapArray_1411ea4e0 {
    void* allocator;
    void* data;
    unsigned int cap;
    unsigned int pad;
};
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
namespace {

struct ArrayBaseGuard {
    unsigned int size;
    __forceinline ArrayBaseGuard() {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ArrayBaseGuard() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(ScrapArray_1411ea4e0* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct IntScrapArray {
    ScrapArray_1411ea4e0 alloc;
    ArrayBaseGuard base;

    __forceinline IntScrapArray(unsigned int reserveCount) {
        alloc.allocator = 0;
        alloc.data = 0;
        alloc.cap = 0;
        FunctorGuard fg(&alloc);
        BSTArrayBase_InitialReserve(&base.size, (void***)&fg.f, reserveCount, 4u);
    }

    __forceinline void push_back(unsigned int val) {
        FunctorGuard fg(&alloc);
        unsigned int idx = BSTArrayBase_AddUninitialized(&base.size, &fg.f, alloc.cap, 4u);
        if (idx != 0xFFFFFFFFu) {
            *((unsigned int*)alloc.data + idx) = val;
        }
    }

    __forceinline ~IntScrapArray() {
        if (alloc.data) {
            ((void (*)(ScrapArray_1411ea4e0* arr))BSScrapArrayAllocator_Deallocate)(&alloc);
            base.size = 0;
        }
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct PtrScrapArray {
    ScrapArray_1411ea4e0 alloc;
    ArrayBaseGuard base;

    __forceinline PtrScrapArray(unsigned int count, unsigned int& outCount) {
        alloc.allocator = 0;
        alloc.data = 0;
        alloc.cap = 0;
        base.size = 0;
        char ok;
        {
            FunctorGuard fg(&alloc);
            ok = BSTArrayBase_InitialReserve(&base.size, (void***)&fg.f, count, 8u);
        }
        if (ok && count) {
            memset(alloc.data, 0, 8ull * count);
            base.size = count;
        } else {
            outCount = base.size;
        }
    }

    __forceinline ~PtrScrapArray() {
        RefObj** p = (RefObj**)alloc.data;
        if (p) {
            unsigned int n = base.size;
            if (n) {
                for (unsigned long long i = n; i != 0; --i, ++p) {
                    RefObj* obj = *p;
                    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    }
                }
            }
            ((void (*)(ScrapArray_1411ea4e0* arr))BSScrapArrayAllocator_Deallocate)(&alloc);
            base.size = 0;
        }
    }
};

struct TempSubObj {
    char buf[0x38];
    __forceinline TempSubObj() {
        ((void (*)(char* self))BSNavmeshBounds_ctor)(buf);
    }
    __forceinline ~TempSubObj() {
        ((void (*)(char* self))BSNavmeshBounds_dtor)(buf);
    }
};

}
// Visitor dispatch over two arrays of this+0x18 / this+0x10, then tail-call on this+0x38.
namespace {
}
namespace {
}
namespace {
// Struct_1411eaa10_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411eaa10_dest {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1411eaa10_dest) == 0x8, "Struct_1411eaa10_dest layout");
}
// Opaque_1411eaa10_newObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411eaa10_newObj;
namespace {
__forceinline void Inc(char* obj /* src: GUESS (medium) */) { _InterlockedIncrement((volatile long*)&((Struct_Inc_a0*)obj)->unk08[0]); }
__forceinline void Rel(char* obj /* src: GUESS (medium) */) {
    // last reference dropped: call slot 0 (deleting dtor) with flag 1
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_Rel_a0*)obj)->unk08[0], -1) == 1) ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}
struct Opaque_1411eab00_attach;
struct Opaque_1411eab00_newObj;
struct MemoryManager;
namespace {
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSCompressedNavmeshBounds_dtor(void* p);  // 1411ecb70
// Opaque_1404c5d80_ids: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c5d80_ids;
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
namespace {
// Saturating count * 4: returns ~0 on overflow so the allocator fails instead of wrapping.
__forceinline unsigned long long SatMul4(unsigned int v) {
    unsigned __int64 hi;
    unsigned __int64 lo = _umul128(v, 4ull, &hi);
    return hi ? ~0ull : lo;
}
}
namespace {
// Struct_1411eaad0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411eaad0_self {
    unsigned char _pad_0[0x30];
    void* bounds;  // 30  src: GUESS (low) (field of BSNavmeshInfo)
};
static_assert(sizeof(Struct_1411eaad0_self) == 0x38, "Struct_1411eaad0_self layout");
}
// Opaque_1411eaad0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411eaad0_child;
namespace {
// Struct_1411eaad0_context: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411eaad0_context {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned short unk28;               // 28
    unsigned short unk2A;               // 2A
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411eaad0_context) == 0x30, "Struct_1411eaad0_context layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990

// sub_1411ea0e0  name: BSNavmeshInfo::Read  // src: FO4_PDB (BSNavmeshInfo::Read, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411ea0e0: deserialize a record (counts, two index arrays, refcounted pointer array, optional sub-object) from archive a2 into a1.
void BSNavmeshInfo::Read(PathingStreamMasterFileRead* arc /* src: GUESS (medium) */) {
    SKD_FN(1411ea0e0);
    BSNavmeshInfo* rec /* src: GUESS (medium) */ = this;
    ((void (*)(void*, void*))(*(PathingStreamMasterFileRead_vtbl**)(arc))->DoReadNumericID_C)(arc, rec);  // class: GUESS (confidence: medium) (read, not recorded)
    int readFlags = 0;
    ((void (*)(void*, int*))(*(PathingStreamMasterFileRead_vtbl**)(arc))->DoRead_4)(arc, &readFlags);  // class: GUESS (confidence: medium) (read, not recorded)
    rec->flags = readFlags;
    ((void (*)(void*, char*))(*(PathingStreamMasterFileRead_vtbl**)(arc))->DoRead_1)(arc, (char*)&rec->approxLocation);  // class: GUESS (confidence: medium) (read, not recorded)
    ((void (*)(void*, char*))(*(PathingStreamMasterFileRead_vtbl**)(arc))->DoRead_1)(arc, (char*)&rec->approxLocation.y);  // class: GUESS (confidence: medium) (read, not recorded)
    ((void (*)(void*, char*))(*(PathingStreamMasterFileRead_vtbl**)(arc))->DoRead_1)(arc, (char*)&rec->approxLocation.z);  // class: GUESS (confidence: medium) (read, not recorded)
    struct alignas(8) v39_frame {  // frame_fix: retail frame object percent (percent), class 14
        int v39;  // 00
        unsigned char _pad_4[0xC];
    } v39_ff;
    typedef int v39_ff_t;
    v39_ff_t& percent = v39_ff.v39;
    percent = 0;
    ((void (*)(void*, int*))(*(PathingStreamMasterFileRead_vtbl**)(arc))->DoRead_1)(arc, &percent);  // class: GUESS (confidence: medium) (read, not recorded)
    rec->preferredPercent = percent;

    struct alignas(8) {
        unsigned char v31[0x10];
        unsigned char v32[0x8];
        unsigned char v33[0x8];
    } v31_ff;  // frame_fix: retail frame object adjacentArray (adjacentArray,adjacentCount,firstCount), class 14
    typedef void* v31_ff_t[2];
    v31_ff_t& adjacentArray = *reinterpret_cast<v31_ff_t*>(v31_ff.v31);
    typedef int v32_ff_t;
    v32_ff_t& adjacentCount = *reinterpret_cast<v32_ff_t*>(v31_ff.v32);
    typedef unsigned int v33_ff_t;
    v33_ff_t& firstCount = *reinterpret_cast<v33_ff_t*>(v31_ff.v33);
    adjacentArray[0] = 0;
    adjacentArray[1] = 0;
    adjacentCount = 0;
    BSTArrayBase_ctor((char*)&firstCount);
    sub_1411eae60(arc, adjacentArray);

    struct alignas(8) v28_frame {  // frame_fix: retail frame object secondArray (secondArray,secondSize,secondCount), class 14
        void* v28[2];                   // 00
        int v29;                        // 10
        unsigned char _pad_14[0x4];
        unsigned int v30;  // 18
        unsigned char _pad_1C[0x4];
    } v28_ff;
    typedef void* v28_ff_t[2];
    v28_ff_t& secondArray = v28_ff.v28;
    typedef int v29_ff_t;
    v29_ff_t& secondSize = v28_ff.v29;
    typedef unsigned int v30_ff_t;
    v30_ff_t& secondCount = v28_ff.v30;
    secondArray[0] = 0;
    secondArray[1] = 0;
    secondSize = 0;
    BSTArrayBase_ctor((char*)&secondCount);
    sub_1411eae60(arc, secondArray);

    unsigned short preferredStart = firstCount;
    unsigned short cnt = secondCount + firstCount;
    rec->adjacentMeshCount = cnt;
    rec->preferredStartIndex = preferredStart;
    if (cnt != 0) {
        unsigned long long hi;
        unsigned long long allocBytes = _umul128(cnt, 4, &hi);
        if (hi) allocBytes = 0xFFFFFFFFFFFFFFFFull;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1411ea0e0_p* p = (Opaque_1411ea0e0_p*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocBytes, 0, 0);
        rec->adjacentMeshes = p;
        if (firstCount)
            crt_memcpy_s_0c240(p, 4ull * rec->adjacentMeshCount, adjacentArray[1], 4ull * firstCount);
        if (secondCount)
            crt_memcpy_s_0c240(&((unsigned int*)rec->adjacentMeshes)[rec->preferredStartIndex],
                               4ull * (rec->adjacentMeshCount - (unsigned long long)rec->preferredStartIndex),
                               secondArray[1],
                               4ull * secondCount);
    }

    struct alignas(8) v25_frame {  // frame_fix: retail frame object doorArray (doorArray,doorSize,doorCount), class 14
        void* v25[2];                   // 00
        int v26;                        // 10
        unsigned char _pad_14[0x4];
        unsigned int v27;  // 18
        unsigned char _pad_1C[0x4];
    } v25_ff;
    typedef void* v25_ff_t[2];
    v25_ff_t& doorArray = v25_ff.v25;
    typedef int v26_ff_t;
    v26_ff_t& doorSize = v25_ff.v26;
    typedef unsigned int v27_ff_t;
    v27_ff_t& doorCount = v25_ff.v27;
    doorArray[0] = 0;
    doorArray[1] = 0;
    doorSize = 0;
    BSTArrayBase_ctor((char*)&doorCount);
    sub_1411eb1f0(arc, doorArray);
    rec->connectedDoorCount = doorCount;
    if ((unsigned short)doorCount) {
        unsigned int doorTotal = doorCount;
        unsigned long long hi;
        unsigned long long doorBytes = _umul128(8, doorTotal, &hi);
        if (hi) doorBytes = 0xFFFFFFFFFFFFFFFFull;
        u64 doorAllocBytes = doorBytes + 8;
        if (doorAllocBytes < doorBytes) doorAllocBytes = 0xFFFFFFFFFFFFFFFFull;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void** doorBlock = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, doorAllocBytes, 0, 0);
        void** doorList;
        if (doorBlock) {
            *(unsigned long long*)doorBlock = doorTotal;
            doorList = doorBlock + 1;
            EHVectorConstructorIterator(doorList, 8, doorTotal, BSTSmartPointer_ctor, BSTSmartPointer_Release_c3850);
        } else {
            doorList = 0;
        }
        rec->connectedDoors = doorList;
        for (unsigned int i = 0; i < doorCount; ++i) {
            void** dst = (void**)rec->connectedDoors;
            void* old = dst[i];
            Opaque_1411ea0e0_nw* nw = (Opaque_1411ea0e0_nw*)((void**)doorArray[1])[i];
            if (nw != old) {
                if (nw)
                    _InterlockedIncrement((volatile long*)((Struct_1411ea0e0_nw*)nw)->refCount);
                dst[i] = nw;
                if (old && _InterlockedExchangeAdd((volatile long*)((Struct_1411ea0e0_nw*)old)->refCount, -1) == 1)
                    ((PolymorphicObject*)old)->DeletingDtor(1);
            }
        }
    }

    char hasBounds = 0;
    ((void (*)(void*, char*))(*(PathingStreamMasterFileRead_vtbl**)(arc))->DoRead_A)(arc, &hasBounds);  // class: GUESS (confidence: medium) (read, not recorded)
    if (hasBounds) {
        unsigned char boundsBuffer[96];
        BSNavmeshBounds_ctor(boundsBuffer);
        BSNavmeshBounds_Read(boundsBuffer, arc);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1411ecb00* compressedMemory = (Struct_1411ecb00*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);
        Struct_1411ecb00* compressedBounds = compressedMemory ? BSCompressedNavmeshBounds_ctor(compressedMemory) : 0;
        rec->bounds = compressedBounds;
        BSCompressedNavmeshBounds_FromBSNavmeshBounds((char*)compressedBounds, (char*)boundsBuffer);
        BSNavmeshBounds_dtor(boundsBuffer);
    } else {
        rec->bounds = 0;
    }
    BSTPathingFactoryManager_Read(arc, (void**)&rec->cell);

    void** doorCursor = (void**)doorArray[1];
    if (doorArray[1]) {
        if (doorCount) {
            unsigned int n = doorCount;
            do {
                Struct_1411ea0e0_o* o = (Struct_1411ea0e0_o*)*doorCursor;
                if (o && _InterlockedExchangeAdd((volatile long*)&o->refCount, -1) == 1)
                    ((PolymorphicObject*)o)->DeletingDtor(1);
                ++doorCursor;
                --n;
            } while (n);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)doorArray);
        doorCount = 0;
    }
    if (secondArray[1]) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)secondArray);
        secondCount = 0;
    }
    if (adjacentArray[1]) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)adjacentArray);
        firstCount = 0;
    }
}

// sub_1411ea4e0  name: BSNavmeshInfo::Write  // src: LE_MAP (?Write@BSNavmeshInfo@@QAEXAAVBSPathingStreamWrite@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411ea4e0: serializes object fields, index arrays, refcounted sub-objects, and extra data to stream
void BSNavmeshInfo::Write(void* writer /* src: GUESS (medium) */) {
    SKD_FN(1411ea4e0);
    Struct_1411ea4e0_rec* rec /* src: GUESS (medium) */ = (Struct_1411ea4e0_rec*)this;
    (*(void (**)(void*, unsigned int))(*(char**)writer + 0x58))(writer, rec->formID);
    (*(void (**)(void*, unsigned int))(*(char**)writer + 0x20))(writer, rec->flags);
    (*(void (**)(void*, float))(*(char**)writer + 0x08))(writer, rec->approxLocationX);
    (*(void (**)(void*, float))(*(char**)writer + 0x08))(writer, rec->approxLocationY);
    (*(void (**)(void*, float))(*(char**)writer + 0x08))(writer, rec->approxLocationZ);
    (*(void (**)(void*, float))(*(char**)writer + 0x08))(writer, rec->preferredPercent);

    unsigned int totalIndices = rec->adjacentMeshCount;
    IntScrapArray intArr(totalIndices);

    for (unsigned int i = 0; i < rec->preferredStartIndex; ++i) {
        unsigned int* src = (unsigned int*)rec->adjacentMeshes;
        intArr.push_back(src[i]);
    }

    unsigned int count1 = intArr.base.size;
    (*(void (**)(void*, unsigned int))(*(char**)writer + 0x20))(writer, count1);
    if (count1) {
        unsigned long long offset = 0;
        unsigned long long rem = count1;
        do {
            unsigned int val = *(unsigned int*)((char*)intArr.alloc.data + offset);
            (*(void (**)(void*, unsigned int))(*(char**)writer + 0x58))(writer, val);
            offset += 4;
            --rem;
        } while (rem);
    }

    unsigned int resetSize = intArr.base.size;
    if (intArr.alloc.data) {
        resetSize = 0;
    }
    intArr.base.size = resetSize;

    unsigned int j = rec->preferredStartIndex;
    if (j < rec->adjacentMeshCount) {
        do {
            unsigned int* src = (unsigned int*)rec->adjacentMeshes;
            intArr.push_back(src[j]);
            ++j;
        } while (j < rec->adjacentMeshCount);
        resetSize = intArr.base.size;
    }

    (*(void (**)(void*, unsigned int))(*(char**)writer + 0x20))(writer, resetSize);
    if (resetSize) {
        unsigned long long offset = 0;
        unsigned long long rem = resetSize;
        do {
            unsigned int val = *(unsigned int*)((char*)intArr.alloc.data + offset);
            (*(void (**)(void*, unsigned int))(*(char**)writer + 0x58))(writer, val);
            offset += 4;
            --rem;
        } while (rem);
    }

    unsigned int ptrCount = rec->connectedDoorCount;
    PtrScrapArray ptrArr(ptrCount, ptrCount);

    unsigned short k = 0;
    if (rec->connectedDoorCount != 0) {
        do {
            RefObj** dstBase = (RefObj**)ptrArr.alloc.data;
            RefObj** srcBase = (RefObj**)rec->connectedDoors;
            RefObj* srcObj = srcBase[k];
            RefObj* dstObj = dstBase[k];
            if (srcObj != dstObj) {
                if (srcObj) {
                    _InterlockedIncrement(&srcObj->refCount);
                }
                dstBase[k] = srcObj;
                if (dstObj && _InterlockedExchangeAdd(&dstObj->refCount, -1) == 1) {
                    ((PolymorphicObject*)dstObj)->DeletingDtor(1);
                }
            }
            ++k;
        } while (k < rec->connectedDoorCount);
        ptrCount = ptrArr.base.size;
    }

    (*(void (**)(void*, unsigned int))(*(char**)writer + 0x20))(writer, ptrCount);
    if (ptrCount) {
        unsigned long long offset = 0;
        unsigned long long rem = ptrCount;
        do {
            char* base = (char*)ptrArr.alloc.data;
            void* obj = *(void**)(base + offset);
            if (obj) {
                unsigned int typeId = (*(unsigned int (**)(void*))(*(char**)obj + 0x08))(obj);
                (*(void (**)(void*, unsigned int))(*(char**)writer + 0x20))(writer, typeId);
                void* obj2 = *(void**)(base + offset);
                (*(void (**)(void*, void*))(*(char**)obj2 + 0x18))(obj2, writer);
            } else {
                (*(void (**)(void*, unsigned int))(*(char**)writer + 0x20))(writer, 0);
            }
            offset += 8;
            --rem;
        } while (rem);
    }

    Opaque_1411ea4e0_subField30* subField30 = (Opaque_1411ea4e0_subField30*)rec->bounds;
    (*(void (**)(void*, bool))(*(char**)writer + 0x50))(writer, subField30 != 0);
    if (subField30) {
        TempSubObj tmp;
        BSCompressedNavmeshBounds_ToBSNavmeshBounds((char*)rec->bounds, tmp.buf);
        BSNavmeshBounds_Write(tmp.buf, writer);
    }

    void* subField38 = rec->cell;
    if (subField38) {
        unsigned int typeId = (*(unsigned int (**)(void*))(*(char**)subField38 + 0x08))(subField38);
        (*(void (**)(void*, unsigned int))(*(char**)writer + 0x20))(writer, typeId);
        void* subField38_2 = rec->cell;
        (*(void (**)(void*, void*))(*(char**)subField38_2 + 0x10))(subField38_2, writer);
    } else {
        (*(void (**)(void*, unsigned int))(*(char**)writer + 0x20))(writer, 0);
    }
}

// sub_1411ea960  name: BSNavmeshInfo::FixupNumericIDs  // src: FO4_PDB (?FixupNumericIDs@BSNavmeshInfo@@QEAAXAEAVBSPathingNumericIDVisitor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 9.9)
__int64 BSNavmeshInfo::FixupNumericIDs(char* visitor /* src: GUESS (medium) */) {
    SKD_FN(1411ea960);
    BSNavmeshInfo* self /* src: GUESS (medium) */ = this;
    (*(void (**)(void*, void*))(*(char**)visitor + 8))(visitor, self);
    unsigned short count0 = self->adjacentMeshCount;  // src: GUESS (medium)
    char* entries0 = (char*)self->adjacentMeshes;  // src: GUESS (medium)
    if (count0) {
        u64 remaining0 = count0;  // src: GUESS (low)
        do {
            (*(void (**)(void*, void*))(*(char**)visitor + 8))(visitor, entries0);
            entries0 += 4;
            --remaining0;
        } while (remaining0);
    }
    unsigned short count1 = self->connectedDoorCount;  // src: GUESS (medium)
    char** entries1 = (char**)self->connectedDoors;  // src: GUESS (medium)
    if (count1) {
        u64 remaining1 = count1;  // src: GUESS (low)
        do {
            (*(void (**)(void*, void*))(*(char**)*entries1 + 0x28))(*entries1, visitor);
            ++entries1;
            --remaining1;
        } while (remaining1);
    }
    char* child = (char*)self->cell;  // src: GUESS (medium)
    return (*(__int64 (**)(void*, void*))(*(char**)child + 0x20))(child, visitor);
}

// sub_1411eaa10  name: BSNavmeshInfo::GetNavMesh  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSNavmeshInfo::GetNavMesh: copies the smart pointer at 28 into the parameter, true if it is not null; LE signature bool (BSTSmartPointer<BSNavmesh>&))
// sub_1411eaa10 -- smart-pointer assign: *out = self->member(+0x28) with atomic refcounting
// (count at +8, virtual deleting dtor with flag 1 on release); returns whether *out is non-null.
bool BSNavmeshInfo::GetNavMesh(void* dest__p) {
    SKD_FN(1411eaa10);
    BSNavmeshInfo* self /* src: GUESS (medium) */ = this;
    Struct_1411eaa10_dest* dest /* src: GUESS (medium) */ = (Struct_1411eaa10_dest*)dest__p;
    Opaque_1411eaa10_newObj* newObj = (Opaque_1411eaa10_newObj*)self->navMesh;  // src: GUESS (medium)
    if (newObj) Inc((char*)newObj);
    Opaque_1411eaa10_newObj* oldObj = (Opaque_1411eaa10_newObj*)dest->ptr;  // src: GUESS (medium)
    if (newObj != oldObj) {
        if (newObj) Inc((char*)newObj);
        dest->ptr = newObj;
        if (oldObj) Rel((char*)oldObj);
    }
    if (newObj) Rel((char*)newObj);
    return dest->ptr != nullptr;
}

// sub_1411eab00  name: BSNavmeshInfo::SetBounds  // src: FO4_PDB (order: between 1411eaad0 and 1411eabd0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 213, here 196)
// sub_1411eab00: release existing owned object at +0x30, then (if a2) allocate a new 0x30-byte object, attach a2 to it, and set flag 0x20 at +0x42; otherwise clear the pointer and flag 0x20.
long long BSNavmeshInfo::SetBounds(void* attach__p) {
    SKD_FN(1411eab00);
    BSNavmeshInfo* self /* src: GUESS (medium) */ = this;
    Opaque_1411eab00_attach* attach /* src: GUESS (low) */ = (Opaque_1411eab00_attach*)attach__p;
    // owned object at +0x30 is a Struct_1411ecb00 (0x30 bytes, built by sub_1411ecb00)
    Struct_1411ecb00* oldObj = (Struct_1411ecb00*)self->bounds;  // src: GUESS (high)
    if (oldObj) {
        BSCompressedNavmeshBounds_dtor(oldObj);
        operator_delete_sized(oldObj, 0x30);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    if (attach) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1411eab00_newObj* newObj = (Opaque_1411eab00_newObj*)(((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false));  // src: GUESS (medium)
        if (newObj)
            newObj = (Opaque_1411eab00_newObj*)(((void* (*)(void* p))BSCompressedNavmeshBounds_ctor)(newObj));
        self->bounds = newObj;
        s64 attachResult = ((long long (*)(void* p, void* a))BSCompressedNavmeshBounds_FromBSNavmeshBounds)(newObj, attach);  // src: GUESS (medium)
        self->flags |= 0x20;
        return attachResult;  // src: GUESS (low)
    } else {
        self->bounds = 0;
        self->flags &= ~0x20;
        return 0;
    }
}

// sub_1411eabd0  name: BSNavmeshInfo::RemoveAdjacentMeshByIndex  // src: FO4_PDB (order: between 1411ea0e0 and 1411eacf0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 270, here 276)
void BSNavmeshInfo::RemoveAdjacentMeshByIndex(unsigned short index /* src: GUESS (high) */) {
    SKD_FN(1411eabd0);
    Struct_1404c5d80* self = (Struct_1404c5d80*)this;
    if (self->adjacentMeshesA) {
        unsigned short count = self->adjacentMeshCount;  // src: GUESS (high)
        if (index < count) {
            unsigned short newCount = count - 1;  // src: GUESS (medium)
            char* newData = 0;  // src: GUESS (medium)
            if (newCount) {
                // Copy the prefix [0, index) and then the suffix (index, newCount] into the new buffer.
                newData = (char*)MemoryManager_Allocate_0ba30(SatMul4(newCount));
                ((void (*)(void* dst, unsigned long long dstSize, const void* src, unsigned long long count))crt_memcpy_s_0c240)(newData, (unsigned short)(index * 4), self->adjacentMeshesA, (unsigned short)(index * 4));
                if (index < newCount) {
                    ((void (*)(void* dst, unsigned long long dstSize, const void* src, unsigned long long count))crt_memcpy_s_0c240)(newData + 4 * index,
                                                                                                                                     (unsigned short)((unsigned short)(newCount - index) << 2),
                                                                                                                                     (const char*)self->adjacentMeshesA + 4 * index + 4,
                                                                                                                                     (unsigned short)((unsigned short)(newCount - index) << 2));
                }
            }
            unsigned short cap = self->unk40;  // src: GUESS (low)
            if (index < cap)
                self->unk40 = cap - 1;
            Opaque_1404c5d80_ids* oldData = (Opaque_1404c5d80_ids*)self->adjacentMeshesA;  // src: GUESS (medium)
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(oldData, false);  // MemoryManager::Deallocate
            self->adjacentMeshesA = newData;
            self->adjacentMeshCount = newCount;
        }
    }
}

// sub_1411eaac0  name: BSNavmeshInfo::SetNavMesh  // src: FO4_PDB (order: between 1411ea0e0 and 1411eacf0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
void BSNavmeshInfo::SetNavMesh(unsigned long long b) {
    SKD_FN(1411eaac0);
    Struct_1404c3b90* self = (Struct_1404c3b90*)this;
    self->navMesh = b;
}

// sub_1411eaad0  name: BSNavmeshInfo::GetBounds  // src: FO4_PDB (order: between 1411ea0e0 and 1411eacf0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 34, here 35)
bool BSNavmeshInfo::GetBounds(void* context__p) {
    SKD_FN(1411eaad0);
    Struct_1404dd150* self /* src: GUESS (medium) */ = (Struct_1404dd150*)this;
    Struct_1411eaad0_context* context /* src: GUESS (low) */ = (Struct_1411eaad0_context*)context__p;
    Opaque_1411eaad0_child* child = (Opaque_1411eaad0_child*)((Struct_1411eaad0_self*)self)->bounds;  // src: GUESS (medium)
    bool hasChild = child != 0;  // src: GUESS (high)
    if (child) ((void (*)(void* p, void* a2))BSCompressedNavmeshBounds_ToBSNavmeshBounds)(child, context);
    return hasChild;  // src: GUESS (low)
}

// sub_1411eacf0  name: BSNavmeshInfo::PrintDebugText  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSNavmeshInfo::PrintDebugText: prints the form ID and "<Unknown Cell>" into a buffer; the checks of the nav mesh links print their messages with it)
// sub_1411eacf0: format "0x%08x (%s)" of *a1 and the cell name (default "<Unknown Cell>") into a2 with cap a3.
int BSNavmeshInfo::PrintDebugText(char* dst /* src: GUESS (high) */, unsigned int cap /* src: GUESS (high) */) {
    SKD_FN(1411eacf0);
    Struct_1404c4160* formId /* src: GUESS (medium) */ = (Struct_1404c4160*)this;
    char cellName[272];  // src: GUESS (medium) cell name buffer, default "<Unknown Cell>"
    // sub_140118990 is sprintf_s; the default string is written first so the cell name always has a value
    crt_sprintf_s_18990(cellName, 0x104, "<Unknown Cell>");
    return crt_sprintf_s_18990(dst, cap, "0x%08x (%s)", (int)formId->unk00, cellName);
}
