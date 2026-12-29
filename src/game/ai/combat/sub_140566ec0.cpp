// name: InitCollisionPairDispatchTable  // src: GUESS (confidence: medium) (allocates an NxN row table, zeroes it, then stores handler function pointers indexed by shape-type p)
// sub_140566ec0: fills the table that says which function tests whether two shapes meet, by the kinds of the two.
// locals: src: GUESS (confidence: high) (named from their use)
#include <string.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

struct Opaque_14056cbd0_shapeB;
extern "C" unsigned int DAT_143204988;
extern "C" void*** DAT_143204990;
extern "C" void** DAT_143204998;
extern "C" unsigned int DAT_1432049a0;
extern "C" unsigned int DAT_1432049a4;
extern "C" unsigned int DAT_1432049a8;
extern "C" unsigned int DAT_1432049ac;
extern "C" unsigned int DAT_1432049b0;
extern "C" unsigned int DAT_1432049b4;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool sub_14056eca0(char* a1, float* a2);
extern "C" bool sub_14056ed10(char* self, float* a2);
extern "C" void SweptCapsule_OverlapsSweptSphere();  // 14056ed80
extern "C" void sub_14056ee60();
extern "C" void sub_14056ee70();
extern "C" void sub_14056ee80(float* self, float* input);
extern "C" void sub_14056ef20(char* a1, float* a2);
extern "C" bool sub_14056efa0(char* record, float* a2);
extern "C" bool sub_14056f020(void* pa, void* pb);
extern "C" void sub_14056f110();
extern "C" void sub_14056f120();
extern "C" bool sub_14056f130(float* a1, float* a2);
extern "C" void SweptSphere_OverlapsSweptSphere();  // 14056f1d0
extern "C" void sub_14056f2b0(void* a1v, float* target);
extern "C" bool sub_14056f350(char* a1, float* a2);
extern "C" void sub_14056f3f0();
extern "C" bool sub_14056f480(float* a1, Opaque_14056cbd0_shapeB* a2);
extern "C" bool sub_14056f510(float* a1, float* a2);
extern "C" void TestConvexShapesOverlap_Thunk();  // 14056f5b0
extern "C" void sub_14056f5c0();
extern "C" void sub_14056f5d0();
extern "C" void sub_14056f5e0();
extern "C" void sub_14056f670();
extern "C" void sub_14056f680();
extern "C" void TestConvexShapesIntersect_Thunk();  // 14056f690
extern "C" void sub_14056f6a0();
extern "C" void sub_14056f6b0();
extern "C" bool sub_14056f6c0(float* a1, float* src);
extern "C" void GJKOverlap_Thunk();  // 14056f750
extern "C" void GJKIntersectShapeSphere_Thunk();  // 14056f760
extern "C" void sub_14056f770();
extern "C" bool sub_14056f780(float* a1, float* a2);
extern "C" bool sub_14056f820(float* a1, float* a2);
extern "C" bool sub_14056f8c0(float* src, float* dir);
extern "C" void sub_14056f960();
extern "C" void sub_14056f970();
namespace {

const int kKinds = 6;
// The number each kind has got when the game started. Kinds: src: GUESS (medium) (from the names of the tests)
const unsigned* const kKindNumbers[kKinds] = {
    &g_InitCollisionPairDispatchTable_index,  // sphere
    &g_InitCollisionPairDispatchTable_index_2,
    &g_InitCollisionPairDispatchTable_index_4,  // convex shape
    &g_InitCollisionPairDispatchTable_index_3,  // sphere that moves
    &g_InitCollisionPairDispatchTable_index_6,  // capsule that moves
    &g_InitCollisionPairDispatchTable_index_5,
};
const void* const kTests[kKinds][kKinds] = {
    {&sub_14056f770, &sub_14056f960, &sub_14056f970, &sub_14056f8c0, &sub_14056f780, &sub_14056f820},
    {&sub_14056f680, &TestConvexShapesOverlap_Thunk, &sub_14056f670, &sub_14056f5e0, &sub_14056f5c0, &sub_14056f5d0},
    {&GJKIntersectShapeSphere_Thunk, &GJKOverlap_Thunk, &TestConvexShapesIntersect_Thunk, &sub_14056f6c0, &sub_14056f6a0, &sub_14056f6b0},
    {&sub_14056f510, &sub_14056f3f0, &sub_14056f480, &SweptSphere_OverlapsSweptSphere, &sub_14056f2b0, &sub_14056f350},
    {&sub_14056ee80, &sub_14056ee60, &sub_14056ee70, &SweptCapsule_OverlapsSweptSphere, &sub_14056eca0, &sub_14056ed10},
    {&sub_14056f130, &sub_14056f110, &sub_14056f120, &sub_14056f020, &sub_14056efa0, &sub_14056ef20},
};

__forceinline void* AllocatePointers(unsigned count) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (size_t)count * sizeof(void*), 0, false);
}

}  // namespace

extern "C" void sub_140566ec0() {
    g_pDispatchFn = (void***)AllocatePointers(g_InitCollisionPairDispatchTable_int);
    for (unsigned i = 0; i < g_InitCollisionPairDispatchTable_int; ++i) {
        void** const row = (void**)AllocatePointers(g_InitCollisionPairDispatchTable_int);
        g_pDispatchFn[i] = row;
        memset(row, 0, (size_t)g_InitCollisionPairDispatchTable_int * sizeof(void*));
    }
    g_InitCollisionPairDispatchTable_ptr = (void**)AllocatePointers(g_InitCollisionPairDispatchTable_int);
    memset(g_InitCollisionPairDispatchTable_ptr, 0, (size_t)g_InitCollisionPairDispatchTable_int * sizeof(void*));

    void*** const table = g_pDispatchFn;
    for (int first = 0; first < kKinds; ++first)
        for (int second = 0; second < kKinds; ++second) table[*kKindNumbers[first]][*kKindNumbers[second]] = (void*)kTests[first][second];
}
