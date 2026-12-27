// name: BSTArray<BSPathingGoal,BSTArrayHeapAllocator>::~BSTArray<BSPathingGoal,BSTArrayHeapAllocator>  // src: FO4_PDB (??1?$BSTArray@VBSPathingGoal@@VBSTArrayHeapAllocator@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 19.2, 16.0 above the next one)
// Tears down elemArray's element array (stride 0x50) and count, then calls sub_140ce0f30 on exit.
#include "types/_nested.h"
#include <stdint.h>



extern "C" void BSPathingLocation_dtor_b6ab0(void* elem) throw(...);  // 1411b6ab0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
// one 0x50 element: its target part owns resources and is destroyed out of line
struct PathingTarget_1404f6700 {
    unsigned char unk00[0x40];  // 00
    ~PathingTarget_1404f6700() { BSPathingLocation_dtor_b6ab0(this); }
};
struct PathingGoal_1404f6700 {
    unsigned char unk00[0x10];        // 00
    PathingTarget_1404f6700 target;  // 10
};
static_assert(sizeof(PathingGoal_1404f6700) == 0x50, "PathingGoal_1404f6700 size");

// the element count half of the array
struct PathingCount_1404f6700 {
    unsigned int size;   // 00
    unsigned int unk04;  // 04
    ~PathingCount_1404f6700() { BSTArrayBase_dtor_e0ca0(this); }
};

// the heap half of the array
struct PathingHeap_1404f6700 {
    void* data;        // 00
    uint64_t capacity;  // 08
    ~PathingHeap_1404f6700() { BSTArrayHeapAllocator_dtor(this); }
    void Deallocate() { BSTArrayHeapAllocator_Deallocate(this); }
};

struct PathingArray_1404f6700 : PathingHeap_1404f6700 {
    PathingCount_1404f6700 size;  // 10
};

// ends the element loop's scope: the heap block is freed when the scope ends
struct PathingHeapScope_1404f6700 {
    PathingHeap_1404f6700* heap;
    explicit PathingHeapScope_1404f6700(PathingHeap_1404f6700* h) : heap(h) {}
    ~PathingHeapScope_1404f6700() noexcept { heap->Deallocate(); }
};
static_assert(sizeof(PathingArray_1404f6700) == 0x18, "PathingArray_1404f6700 layout");
}

// body: MUDCRAB (skyrim_shared/pathfinding/FlyHoverGoals_4f6700.cpp)
extern "C" void sub_1404f6700(clib::BSTArray<void>* elemArray /* src: GUESS (medium) */) throw(...) {
    PathingArray_1404f6700* array = (PathingArray_1404f6700*)elemArray;  // src: GUESS (medium) the array's destructor, inlined
    PathingGoal_1404f6700* goals = (PathingGoal_1404f6700*)array->data;
    if (goals) {
        {
            PathingHeapScope_1404f6700 heap(array);  // the heap block is freed when this scope ends
            unsigned int count = array->size.size;
            for (unsigned int i = 0; i < count; ++i)
                goals[i].~PathingGoal_1404f6700();
        }
        array->size.size = 0;
    }
    // the count half is destroyed first, the heap half last
    array->size.~PathingCount_1404f6700();
    array->PathingHeap_1404f6700::~PathingHeap_1404f6700();
}
