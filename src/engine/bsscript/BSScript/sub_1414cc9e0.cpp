// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (atomic decrement of first field; on last ref runs teardown then MemoryManager::Deallocate)
#include "types/Struct_14149bce0.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// sub_1414cc9e0: refcount release; on last ref runs sub_14149bce0 then frees via MM singleton.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSScript_Array_dtor(void* obj) throw(...);  // 14149bce0

// what `delete` does with the last reference: the array's destructor, then the block goes back to the memory manager
struct ArrayBlock_1414cc9e0 {
    volatile long references;
    ~ArrayBlock_1414cc9e0() throw(...) { BSScript_Array_dtor((Struct_14149bce0*)this); }
    static void operator delete(void* block) {
        MemoryManager::Instance().Deallocate(block, 0);
    }
};

// MemoryManager::Deallocate is sub_140cde6a0 (comment only).
// body: MUDCRAB (unmapped/support/Block14cc9e0.cpp)
extern "C" void sub_1414cc9e0(Struct_14149bce0* refObj /* src: GUESS (medium) */) throw(...) {
    ArrayBlock_1414cc9e0* const block = (ArrayBlock_1414cc9e0*)refObj;
    if (block && _InterlockedDecrement(&block->references) == 0)
        delete block;
}
