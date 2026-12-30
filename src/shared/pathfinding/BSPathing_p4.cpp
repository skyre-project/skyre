// BSPathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathing.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSPathing.cpp.
#include "types/BSPathing.h"
#include "types/Struct_1411b6600.h"
#include "types/MemoryManager.h"
#include "types/Struct_1404f9830.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
namespace {
// Struct_1411be0f0_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411be0f0_base {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1411be0f0_base_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411be0f0_base_b {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1411be0f0_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411be0f0_arr_el {
    unsigned char virtualNode[0x48];  // 00  src: GUESS (low)
};
}
namespace {
// Struct_1411be0f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411be0f0_obj {
    unsigned char _pad_0[0x90];
    unsigned char currentPathingNodes[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSPathingSolution)
};
static_assert(sizeof(Struct_1411be0f0_obj) == 0x98, "Struct_1411be0f0_obj layout");
}
namespace {
// Struct_1411be0f0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411be0f0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411be0f0_arr) == 0x18, "Struct_1411be0f0_arr layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1420d3d60;
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
namespace {
struct IAllocatorFunctor {
    void* vptr;
    void* alloc;
};
}
extern "C" unsigned PathBuilderFlight_AppendWaypoint(char* self, void* src);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
extern "C" Struct_1404f9830* BSPathingSolution_ctor(char* self);
extern "C" void BSPathingSolution_dtor(char* self);
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(char* a, char* b, char* c);
extern "C" Struct_1411b6600* BSPathBuilder_ctor_03cd0(void* self, void* arLocation, unsigned int* arTangent);
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;
extern "C" Struct_1411b6600* BSPathingLocation_ctor_b6600(void* dst, const void* src);
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);
// 1411b6ab0
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct SplineObj {
    volatile long refCount;
    char pad[0xAC];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline SplineObj() {
        BSPathingSolution_ctor((char*)this);
    }
};

struct NodeTemp {
    char buf[0x30];
    void* ptr;
    __forceinline NodeTemp(const void* src) {
        ptr = BSPathingLocation_ctor_b6600(buf, src);
    }
    __forceinline ~NodeTemp() {
        BSPathingLocation_dtor_b6ab0(ptr);
    }
};

struct Elem72 {
    char data[0x48];
    __forceinline Elem72(void* node, unsigned int* vec) {
        BSPathBuilder_ctor_03cd0(this, node, vec);
    }
};

struct AllocFuncScope {
    IAllocatorFunctor f;
    __forceinline AllocFuncScope(void* a) {
        f.vptr = &vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~AllocFuncScope() {
        f.vptr = &vtbl_1417e1408;
    }
};

struct InputArray {
    void* pad0;
    char* data;
    void* pad10;
    unsigned count;
};

}

// sub_1411be0f0  name: BSPathing::MakeSimplePathFromPoints  // src: FO4_PDB (?MakeSimplePathFromPoints@BSPathing@@QEBA_NAEBV?$BSScrapArray@VBSPathingLocation@@@@AEAV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1411be0f0: build spline/path object from node array with finite-difference tangents
bool BSPathing::MakeSimplePathFromPoints(void* nodes__p, void* splineSlot__p) {
    SKD_FN(1411be0f0);
    InputArray* nodes /* src: GUESS (medium) */ = (InputArray*)nodes__p;
    SplineObj** splineSlot /* src: GUESS (medium) */ = (SplineObj**)splineSlot__p;
    (void)((void*)this);
    TagScope tag(0x4E);
    if (nodes->count <= 1)
        return false;

    SplineObj* fresh = new SplineObj();  // src: GUESS (medium)
    SplineObj* prevSpline = *splineSlot;  // src: GUESS (medium)
    if (fresh != prevSpline) {
        if (fresh)
            _InterlockedIncrement(&fresh->refCount);
        *splineSlot = fresh;
        // release the previous object when we held the last reference
        if (prevSpline && _InterlockedExchangeAdd(&prevSpline->refCount, -1) == 1) {
            BSPathingSolution_dtor((char*)prevSpline);
            operator_delete_sized(prevSpline, 0xB0);
        }
    }

    PathBuilderFlight_AppendWaypoint((char*)*splineSlot, nodes->data);
    unsigned nodeCount = nodes->count;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high) loop index
    if (nodeCount) {
        unsigned last = nodeCount - 1;  // src: GUESS (medium)
        size_t offset = 0;  // src: GUESS (medium) byte offset of node i (stride 0x30)
        do {
            char* base = nodes->data;  // src: GUESS (medium)
            // clamp neighbour indices at both ends
            unsigned nextIdx = (i != last) ? (i + 1) : last;  // src: GUESS (medium)
            size_t nextOff = (size_t)nextIdx * 6;  // src: GUESS (medium)
            unsigned prevIdx = (i != 0) ? (i - 1) : 0;  // src: GUESS (medium)
            size_t prevOff = (size_t)prevIdx * 6;  // src: GUESS (medium)

            // finite-difference tangent (next - prev) scaled by constant
            float scale = fStaticPathTangentSmoothingFactor_Pathfinding;  // src: GUESS (medium)
            float dx = (((Struct_1411be0f0_base*)(&((unsigned long long*)base)[nextOff]))->x - ((Struct_1411be0f0_base_b*)(&((unsigned long long*)base)[prevOff]))->x) * scale;  // src: GUESS (medium)
            float dy = (((Struct_1411be0f0_base*)(&((unsigned long long*)base)[nextOff]))->y - ((Struct_1411be0f0_base_b*)(&((unsigned long long*)base)[prevOff]))->y) * scale;  // src: GUESS (medium)
            float dz = (((Struct_1411be0f0_base*)(&((unsigned long long*)base)[nextOff]))->z - ((Struct_1411be0f0_base_b*)(&((unsigned long long*)base)[prevOff]))->z) * scale;  // src: GUESS (medium)

            Struct_1411be0f0_obj* obj = (Struct_1411be0f0_obj*)*splineSlot;  // src: GUESS (medium)
            NodeTemp sourceNode(base + offset);  // src: GUESS (medium)
            Struct_1411be0f0_arr* arr = (Struct_1411be0f0_arr*)&obj->currentPathingNodes;  // src: GUESS (medium) element array inside spline

            unsigned idx;  // src: GUESS (medium) slot index, ~0 on failure
            {
                AllocFuncScope af(((char*)arr));  // src: GUESS (medium)
                idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, &af.f, arr->capacity, 0x48u);
            }
            if (idx != 0xFFFFFFFFu) {
                NodeTemp copiedNode(sourceNode.ptr);  // src: GUESS (medium)
                unsigned int vec[4];  // src: GUESS (medium) tangent vector
                *(float*)&vec[0] = dx;
                *(float*)&vec[1] = dy;
                *(float*)&vec[2] = dz;
                char* elemPtr = (char*)&((Struct_1411be0f0_arr_el*)(*(char**)arr))[(size_t)idx];  // src: GUESS (medium)
                __assume(elemPtr != nullptr);
                new (elemPtr) Elem72(copiedNode.ptr, vec);
            }

            ++i;
            offset += 0x30;
            last = nodeCount - 1;
        } while (i < nodeCount);
    }

    PathBuilderFlight_AppendWaypoint((char*)*splineSlot, nodes->data + (size_t)(nodes->count - 1) * 0x30);
    BSPathingSolution_SetLoadedVirtualNodeIndices((char*)*splineSlot, nullptr, (char*)1);
    return true;
}
