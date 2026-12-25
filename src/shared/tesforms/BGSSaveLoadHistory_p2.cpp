// BGSSaveLoadHistory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadHistory.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSaveLoadHistory.cpp.
#include "types/BGSSaveLoadHistory.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_14061f7c0_element: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14061f7c0_element;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void* self);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

// sub_14061f7c0  name: BGSSaveLoadHistory::ReleasePointerArray  // src: GUESS (confidence: low) (frees each pointer element via MemoryManager::Deallocate, clears the array twice, then runs a finali)
// Releases an array-backed object: per-element helper calls, two release passes, then finalizer.
long long BGSSaveLoadHistory::ReleasePointerArray() {
    SKD_FN(14061f7c0);
    clib::BSTArray<void>* array /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    try {
        unsigned count = array->size;  // src: GUESS (medium)
        void** first = count ? (void**)array->data : (void**)0;  // src: GUESS (medium)
        void** last = count ? first + count : (void**)0;  // src: GUESS (medium)
        while (first != last) {
            Opaque_14061f7c0_element* element = (Opaque_14061f7c0_element*)*first;  // src: GUESS (medium)
            // one-time init guard for the memory manager
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(element, false);
            ++first;
        }
        // first release pass
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
        }
        // second release pass
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&array->size);
        return ((long long (*)(char*))&BSTArrayHeapAllocator_dtor)((char*)array);
    } catch (...) {
        throw;
    }
}
