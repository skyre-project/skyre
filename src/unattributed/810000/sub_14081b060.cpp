// name: CombatGroup::CreateMovementAvoidNodeArray  // src: FO4_PDB (order: between 14081ad90 and 14081b390; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 803, here 800)
// sub_14081b060: collects nearby actor positions within radius into a heap-allocated BSTArray
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <new>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14081b060_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14081b060_result {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14081b060_result) == 0xC, "Struct_14081b060_result layout");
}

namespace {
// Struct_14081b060_searchList: a record only this function uses, as far as it is known; src: SHAPE (the class is CombatGroup, field names from there)
struct Struct_14081b060_searchList {
    unsigned char _pad_0[0x8];
    void* targetArray;  // 08
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14081b060_searchList) == 0x20, "Struct_14081b060_searchList layout");
}

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
};
}  // namespace

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_141b5be14;
extern "C" float DAT_1420a4898;
extern "C" float DAT_1420a48b0;
extern "C" float DAT_1420a48c8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct HeapAlloc {
    char pad[0x10];
    __forceinline HeapAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~HeapAlloc() {}
};

struct ArrayBase {
    char pad[0x8];
    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() {}
};

struct ResultArray {
    HeapAlloc alloc;
    ArrayBase base;
    unsigned pad18;
    unsigned pad1c;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ResultArray() : alloc(), base(), pad18(0) {}
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct FunctorScope {
    IAllocatorFunctor f;
    __forceinline FunctorScope(void* vt, void* a) {
        f.vftable = vt;
        f.alloc = a;
    }
    __forceinline ~FunctorScope() {
        f.vftable = vtbl_1417e1408;
    }
};

// retail packs this 4-byte (pad0c at +0xc): natural alignment put it at +0x10 and shifted the fields after it
#pragma pack(push, 4)
struct Entry {
    float x, y, z;
    uint64_t pad0c;
    uint32_t pad14;
    float f18, f1c;
    uint32_t pad20;
};
#pragma pack(pop)
static_assert(sizeof(Entry) == 0x24, "Entry layout");
static_assert(offsetof(Entry, pad0c) == 0xc, "Entry layout");
static_assert(offsetof(Entry, f18) == 0x18, "Entry layout");
static_assert(offsetof(Entry, pad20) == 0x20, "Entry layout");

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" ResultArray* sub_14081b060(Struct_14081b060_searchList* searchList /* src: GUESS (low) */, float* refPos /* src: GUESS (medium) */, float* otherPos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, ResultArray* outArray /* src: GUESS (high) */, char* excludeRef /* src: GUESS (medium) */) {
    ResultArray* result = outArray;
    float half = kFloat_0p5_copy3;
    float cz = (otherPos[2] + refPos[0x17]) * half;
    float cy = (otherPos[1] + refPos[0x16]) * half;
    float cx = (otherPos[0] + refPos[0x15]) * half;

    float offsetX = otherPos[0] - cx;
    float offsetY = otherPos[1] - cy;
    float offsetZ = otherPos[2] - cz;
    float scale = fMovementTargetAvoidRadiusMult;
    float maxDistSq = (offsetX * offsetX + offsetY * offsetY + offsetZ * offsetZ + radius * radius) * (scale * scale);

    unsigned count = searchList->count;
    if (count) {
        size_t offset = 0;
        size_t remaining = count;
        do {
            unsigned handle = *(unsigned*)((char*)searchList->targetArray + offset);
            RefGuard guard;
            char* out = nullptr;
            outArray = nullptr;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &outArray);
            out = (char*)outArray;
            guard.p = out;
            if (out && out != excludeRef) {
                float* fp = (float*)out;
                float ex = fp[0x15] - cx;
                float ey = fp[0x16] - cy;
                float ez = fp[0x17] - cz;
                if (ex * ex + ey * ey + ez * ez < maxDistSq) {
                    if (!result) {
                        result = new ResultArray();
                    }
                    volatile Entry temp;
                    float px = fp[0x15];
                    temp.x = px;
                    float py = fp[0x16];
                    temp.y = py;
                    float pz = fp[0x17];
                    temp.z = pz;
                    float extraRadius = fMovementTargetAvoidRadius;
                    temp.f18 = extraRadius;
                    float avoidCost = fMovementTargetAvoidCost;
                    temp.f1c = avoidCost;

                    unsigned idx;
                    {
                        FunctorScope fs(vtbl_1417e16e8, result);
                        idx = BSTArrayBase_AddUninitialized(&result->base, &fs.f, ((Struct_14081b060_result*)result)->capacity, 0x24);  // src: GUESS (confidence: medium) (read off the code: member ArrayBase)
                    }
                    Entry* dst = (Entry*)(*(char**)result) + idx;
                    dst->x = px;
                    dst->y = py;
                    dst->z = pz;
                    dst->pad0c = 0;
                    dst->pad14 = 0;
                    dst->f18 = extraRadius;
                    dst->f1c = avoidCost;
                    dst->pad20 = 0;
                }
            }
            offset += 0xA8;
            --remaining;
        } while (remaining);
    }
    return result;
}
