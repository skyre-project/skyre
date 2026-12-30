// TrianglePathWaterAndLedgeSplitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TrianglePathWaterAndLedgeSplitter.h
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/Struct_1411c0ef0.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/TrianglePathWaterAndLedgeSplitter.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_1411c0ef0_req: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c0ef0_req {
    unsigned char _pad_0[0x10];
    unsigned char startPosition[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c0ef0_req) == 0x18, "Struct_1411c0ef0_req layout");
}

namespace {
// Struct_1411c0ef0_arr1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c0ef0_arr1 {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c0ef0_arr1) == 0x20, "Struct_1411c0ef0_arr1 layout");
}

namespace {
// Struct_1411c0ef0_arr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c0ef0_arr2 {
    unsigned char _pad_0[0x8];
    char* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c0ef0_arr2) == 0x20, "Struct_1411c0ef0_arr2 layout");
}

namespace {
// Struct_1411c0ef0_reqPos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c0ef0_reqPos {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c0ef0_reqPos) == 0xC, "Struct_1411c0ef0_reqPos layout");
}

// Opaque_1411c0ef0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411c0ef0_a3;

namespace {
// Struct_1411c0ef0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c0ef0_entry {
    unsigned char _pad_0[0xC];
    unsigned int triangleFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c0ef0_entry) == 0x10, "Struct_1411c0ef0_entry layout");
}

namespace {
// Struct_1411c0ef0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c0ef0_table {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1411c0ef0_table) == 0x30, "Struct_1411c0ef0_table layout");
}

namespace {
// Struct_1411c0ef0_reqSub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c0ef0_reqSub {
    void* table;                        // 00  src: GUESS (low)
    unsigned short index;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411c0ef0_reqSub) == 0x10, "Struct_1411c0ef0_reqSub layout");
}
typedef unsigned long long u64;
struct ScrapArray;
extern "C" char DAT_141abc9f0[];
extern "C" char DAT_141abc950[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
typedef uint64_t u64;
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size /* src: GUESS (low) */, IAllocatorFunctor* alloc /* src: GUESS (low) */, unsigned cap /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char* GroundPathRayValidator_ctor(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */);  // 141241400
extern "C" void** WaterPathRayValidator_ctor(void** a /* src: GUESS (low) */);  // 1412414c0
extern "C" char* GroundPathPathingNodeGenerator_ctor(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */, char* c /* src: GUESS (low) */, char* d /* src: GUESS (low) */);  // 141241970
extern "C" char* WaterPathPathingNodeGenerator_ctor(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */, char* c /* src: GUESS (low) */, char* d /* src: GUESS (low) */, unsigned long long e /* src: GUESS (low) */, unsigned long long f /* src: GUESS (low) */);  // 141241d30
extern "C" void* vtbl_1417efb40[];
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
namespace {

struct ScrapHeapAlloc {
    static __forceinline void* alloc(size_t sz /* src: GUESS (high) */) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        return heap->Allocate(sz, 8);
    }
};

struct ObjA1 {
    char pad[0x8];
    static void* operator new(size_t sz /* src: GUESS (high) */) { return ScrapHeapAlloc::alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ObjA1() { WaterPathRayValidator_ctor((void**)this); }
};

struct ObjB1 {
    char pad[0x38];
    static void* operator new(size_t sz /* src: GUESS (high) */) { return ScrapHeapAlloc::alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ObjB1(char* b /* src: GUESS (low) */, char* c /* src: GUESS (low) */, char* d /* src: GUESS (low) */, unsigned long long e /* src: GUESS (low) */, unsigned long long f /* src: GUESS (low) */) {
        WaterPathPathingNodeGenerator_ctor((char*)this, b, c, d, e, f);
    }
};

struct ObjA2 {
    char pad[0x10];
    static void* operator new(size_t sz /* src: GUESS (high) */) { return ScrapHeapAlloc::alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ObjA2(char* b /* src: GUESS (low) */) { GroundPathRayValidator_ctor((char*)this, b); }
};

struct ObjB2 {
    char pad[0x20];
    static void* operator new(size_t sz /* src: GUESS (high) */) { return ScrapHeapAlloc::alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ObjB2(char* b /* src: GUESS (low) */, char* c /* src: GUESS (low) */, char* d /* src: GUESS (low) */) {
        GroundPathPathingNodeGenerator_ctor((char*)this, b, c, d);
    }
};

struct Functor {
    void** vftbl;
    void* alloc;
    __forceinline Functor(void* a /* src: GUESS (low) */) : vftbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~Functor() {}
};

struct Vec3 {
    float x, y, z;
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1411c0890  name: TrianglePathWaterAndLedgeSplitter::~TrianglePathWaterAndLedgeSplitter  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 325, here 377)
// TrianglePathWaterAndLedgeSplitter dtor: release arrays, reset vptrs to ITrianglePathSplitter.
void** TrianglePathWaterAndLedgeSplitter::Destruct() {
    SKD_FN(1411c0890);
    *(void**)this = TrianglePathWaterAndLedgeSplitter_vftable;
    // first array (count at +0x60, data at +0x50): destroy each element, then free its block
    for (unsigned firstIdx = 0; firstIdx < this->generatorCount; firstIdx = firstIdx + 1) {  // src: GUESS (medium)
        char* elem = ((char**)this->generators)[(u64)firstIdx];  // src: GUESS (medium)
        ((PolymorphicObject*)elem)->DeletingDtor(0);
        u64 firstData = this->generators;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        heap->Deallocate(((u64*)firstData)[(u64)firstIdx]);
    }
    // second array (count at +0x40, data at +0x30): same release pattern
    for (unsigned secondIdx = 0; secondIdx < this->validatorCount; secondIdx = secondIdx + 1) {  // src: GUESS (medium)
        char* elem = ((char**)this->validators)[(u64)secondIdx];  // src: GUESS (medium)
        ((PolymorphicObject*)elem)->DeletingDtor(0);
        u64 secondData = this->validators;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        heap->Deallocate(((u64*)secondData)[(u64)secondIdx]);
    }
    // free each array's storage if it was allocated, otherwise just reset its embedded container
    if (this->generators) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&this->scrapAllocatedGenerators);
        this->generatorCount = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->generatorCount);
    }
    if (this->validators) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&this->scrapAllocatedValidators);
        this->validatorCount = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->validatorCount);
    }
    *(void**)this = ITrianglePathSplitter_vftable;
    return (void**)ITrianglePathSplitter_vftable;
}

// sub_1411c0ef0  name: TrianglePathWaterAndLedgeSplitter::GetRayValidatorAndNodeGeneratorForSegment  // src: FO4_PDB (order: between 1411c0a10 and 1411c1260; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 851, here 869)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1411c0ef0: constructs a pair of physics constraint objects on the scrap heap and pushes them onto two BSScrapArrays
bool TrianglePathWaterAndLedgeSplitter::GetRayValidatorAndNodeGeneratorForSegment(Struct_1411c0ef0* req /* src: GUESS (low) */, Opaque_1411c0ef0_a3* a3 /* src: GUESS (low) */, void** outA /* src: GUESS (medium) */, void** outB /* src: GUESS (medium) */) {
    SKD_FN(1411c0ef0);
    Struct_1411c0ef0_reqSub* reqSub = (Struct_1411c0ef0_reqSub*)req->unk58;  // src: GUESS (low)
    BSNavmesh* table = (BSNavmesh*)reqSub->table;  // src: GUESS (low)
    uint16_t idx = reqSub->index;  // src: GUESS (low)
    Struct_1411c0ef0_entry* entry = (Struct_1411c0ef0_entry*)&((clib::BSNavmeshTriangle*)table->triangles.data)[(size_t)idx];  // src: GUESS (medium)

    void* objB = nullptr;  // src: GUESS (medium)
    if (entry && ((entry->triangleFlags >> 9) & 1) != 0) {
        Struct_1411c0ef0_reqPos* reqPos = (Struct_1411c0ef0_reqPos*)((Struct_1411c0ef0_req*)req)->startPosition;  // src: GUESS (low)
        float dx = req->unk38 - reqPos->x;  // src: GUESS (low)
        float dy = req->unk3C - reqPos->y;  // src: GUESS (low)
        float dz = req->unk40 - reqPos->z;  // src: GUESS (low)

        float cx = dy * g_BSCubeMapCamera_SetFace_float_6 - dx * g_BSCubeMapCamera_SetFace_float_7;  // src: GUESS (low)
        float cy = dx * g_BSCubeMapCamera_SetFace_float_8 - dz * g_BSCubeMapCamera_SetFace_float_6;  // src: GUESS (low)
        float cz = dz * g_BSCubeMapCamera_SetFace_float_7 - dy * g_BSCubeMapCamera_SetFace_float_8;  // src: GUESS (low)

        Vec3 v;  // src: GUESS (low)
        v.x = cx * dy - cy * dz;
        v.y = cz * dz - cx * dx;
        v.z = cy * dx - cz * dy;

        *outA = new ObjA1();
        objB = new ObjB1((char*)this->request, (char*)&this->arcParameters[0], (char*)reqPos, (unsigned long long)&v, (unsigned long long)a3);
    } else {
        *outA = new ObjA2((char*)this->request);
        objB = new ObjB2((char*)this->request, (char*)&this->arcParameters[0], (char*)a3);
    }
    *outB = objB;

    Struct_1411c0ef0_arr1* arr1 = (Struct_1411c0ef0_arr1*)&this->scrapAllocatedValidators;  // src: GUESS (medium)
    {
        Functor validatorFunctor(((char*)arr1));  // src: GUESS (low)
        unsigned validatorIndex = BSTArrayBase_AddUninitialized((unsigned*)&arr1->count, (IAllocatorFunctor*)&validatorFunctor, arr1->capacity, 8);  // src: GUESS (low)
        if (validatorIndex != 0xFFFFFFFFu)
            ((void**)(arr1->entries))[validatorIndex] = *outA;
    }

    Struct_1411c0ef0_arr2* arr2 = (Struct_1411c0ef0_arr2*)&this->scrapAllocatedGenerators;  // src: GUESS (medium)
    {
        Functor generatorFunctor(((char*)arr2));  // src: GUESS (low)
        unsigned generatorIndex = BSTArrayBase_AddUninitialized((unsigned*)&arr2->count, (IAllocatorFunctor*)&generatorFunctor, arr2->capacity, 8);  // src: GUESS (low)
        if (generatorIndex != 0xFFFFFFFFu)
            ((void**)(arr2->entries))[generatorIndex] = *outB;
    }

    return true;
}

// sub_1411c5560  name: TrianglePathWaterAndLedgeSplitter::`scalar deleting destructor'  // src: FO4_PDB (TrianglePathWaterAndLedgeSplitter::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor wrapper: runs sub_1411c0890(this), frees with size 0x68 if (flags & 1), returns this.
TrianglePathWaterAndLedgeSplitter* TrianglePathWaterAndLedgeSplitter::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1411c5560);
    this->Destruct();
    // bit 0 of flags requests the object be freed (deleting variant)
    if (flags & 1)
        operator_delete_sized(this, 0x68);
    return this;
}
