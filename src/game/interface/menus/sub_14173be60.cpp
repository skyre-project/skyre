// name: ReleaseMenuEntryTable  // src: GUESS (confidence: low) (walks a stride-16 table freeing each payload via sub_14010bd30, then runs teardown helpers)
// Releases the table at DAT_14369ae00 (per-entry sub_14010bd30 calls, which decref the payload), then runs sub_140ce0ca0/sub_140ce0f30 teardown.
// body: MUDCRAB (bscore/PairArray_173b9d0.cpp)
#include "bst_array_member.h"
#include "global_names.h"

extern "C" void SharedPtrControlBlock_Decref(void* controlBlock);  // 14010bd30
namespace {
struct SharedPointer {
    void* object;        // 00
    void* controlBlock;  // 08
    __forceinline ~SharedPointer() {
        if (controlBlock)
            SharedPtrControlBlock_Decref(controlBlock);
    }
};
}

extern "C" bst_member::Array<SharedPointer> DAT_14369ae00;

// body: MUDCRAB (bscore/PairArray_173b9d0.cpp)
extern "C" void sub_14173be60() throw(...) { g_ReleaseMenuEntryTable_BSTArrayHeapAllocator.~Array(); }
