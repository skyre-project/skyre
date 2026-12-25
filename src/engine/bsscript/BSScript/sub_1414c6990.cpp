// name: BSScript::Internal::DestroyEntryArray  // src: GUESS (confidence: low) (loops 16-byte entries releasing each, then frees holder and count; destructor-like shape)
// Iterates a 16-byte-entry array at a1[0] (count at a1+0x10), releases each entry, then releases the holder and tail-calls sub_140ce0f30.
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70: BSScript::Object::ReleaseHeld
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1414c6990(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        void** entries = (void**)holder->data;  // src: GUESS (medium)
        volatile unsigned* countPtr = &holder->size;  // src: GUESS (medium)
        if (holder->data) {
            if (*countPtr) {
                // Release each entry; entries are 16 bytes apart (two pointers).
                unsigned long long remaining = (unsigned)*countPtr;  // src: GUESS (medium)
                do {
                    BSScript_Object_ReleaseHeld(entries);
                    entries += 2;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(holder);
            *countPtr = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
