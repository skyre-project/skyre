// name: BSTArray<BSPathingNode,BSTArrayHeapAllocator>::Add<BSPathingLocation,NiPoint3>  // src: FO4_PDB (BSTArray<BSPathingNode,BSTArrayHeapAllocator>::Add<BSPathingLocation,NiPoint3>, confidence: high; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.25; callees same 4, other 0)
// sub_1404f9830: stage a float3 into a BSTArray slot (alloc index via sub_140ce0a20), write element via sub_141203cd0, return index.
#include "types/BSPathingLocation.h"
#include "types/BSPathingLocation.h"
#include "types/BSPathingLocation.h"
#include "types/BSPathingSolution.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404f9830_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404f9830_arr_el {
    unsigned char unk00[0x8];  // 00
};
}
struct NiPoint3;

namespace {
// Struct_1404f9830_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f9830_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f9830_arr) == 0x18, "Struct_1404f9830_arr layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" void* BSPathingLocation_ctor_b6600(void* buf, const void* a);  // 1411b6600
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void* BSPathingNode_ctor_03cd0(void* dst, void* src, const NiPoint3* v);  // 141203cd0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1404f9830(BSPathingSolution* self /* src: GUESS (medium) */, BSPathingLocation* arg /* src: GUESS (low) */, float* vec3 /* src: GUESS (medium) */) {
    char bufA[48];  // src: GUESS (low) scratch for the first ref wrapper
    char bufB[104];  // src: GUESS (low) scratch for the second ref wrapper
    void* allocFunctor[3];  // src: GUESS (medium) allocator functor passed to the array grow call
    BSPathingLocation* srcRef = (BSPathingLocation*)BSPathingLocation_ctor_b6600(bufA, arg);  // src: GUESS (low)
    float fx = vec3[0];  // src: GUESS (high) x component of vec3
    float fy = vec3[1];  // src: GUESS (high) y component of vec3
    float fz = vec3[2];  // src: GUESS (high) z component of vec3
    Struct_1404f9830_arr* arr = (Struct_1404f9830_arr*)&self->currentPathingNodes.data;  // src: GUESS (medium) array header at +0x90
    allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor[1] = arr;
    unsigned index = BSTArrayBase_AddUninitialized(&arr->count, allocFunctor, arr->capacity, 0x48);  // src: GUESS (medium) index of the newly reserved slot
    allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (index != 0xFFFFFFFFu) {
        BSPathingLocation* dstRef = (BSPathingLocation*)BSPathingLocation_ctor_b6600(bufB, srcRef);  // src: GUESS (low)
        float tmp[3];  // src: GUESS (medium) staged copy of the float3 value
        tmp[0] = fx;
        tmp[1] = fy;
        tmp[2] = fz;
        BSPathingNode_ctor_03cd0((char*)&((Struct_1404f9830_arr_el*)(*(void**)arr))[((size_t)index * 9)], dstRef, (const NiPoint3*)tmp);  // src: GUESS (low)
        BSPathingLocation_dtor_b6ab0(dstRef);
    }
    BSPathingLocation_dtor_b6ab0(srcRef);
    return index;  // src: GUESS (low)
}
