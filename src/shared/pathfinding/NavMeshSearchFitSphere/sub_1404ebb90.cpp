// name: NavMeshSearchFitSphere::~NavMeshSearchFitSphere  // src: GUESS (confidence: low) (frees BSTArray at offset 0, zeroes size, tears down +0x10 member, then tail-calls a final routine li)
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Conditional teardown of a holder (+0x10 slot reset), tail-calls sub_140ce0f30(holder).
extern "C" long long sub_1404ebb90(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)holder + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)holder + 0x10);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(holder);
    } catch (...) {
        throw;
    }
}
