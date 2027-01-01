// name: MenuManager::ShutdownMenuTable  // src: GUESS (confidence: low) (releases each 0x10-byte entry's object at offset 8, then frees and resets the global table and count)
// sub_14173bac0: tears down the DAT_14369ad58 table (release each entry, reset count, finalize).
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

extern "C" bst_member::Array<SharedPointer> DAT_14369ad58;

// body: MUDCRAB (bscore/PairArray_173b9d0.cpp)
extern "C" void sub_14173bac0() throw(...) { g_EventRegistry_Reinit_BSTArrayHeapAllocator.~Array(); }
