// name: BSTArray<GFxValue,BSTArrayHeapAllocator>::~BSTArray  // src: GUESS (confidence: high) (releases managed GFxValue elements of 0x18 bytes, frees the buffer and destroys the array parts)
// sub_14093b930: tear down a counted array of 0x18-byte records at a1[0] (count at a1+0x10): records with
// bit 6 set in their flags dword (+8) get finalized and their first slot cleared; then free storage,
// zero the count, run the two trailing teardown helpers (second is a tail call).
#include "types/_nested.h"

namespace {
// Struct_14093b930_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093b930_cursor {
    unsigned char _pad_0[0x8];
    unsigned int Type;  // 08  src: GUESS (low) (field of GFxValue)
    unsigned char _pad_C[0x4];
    void* objectValue;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14093b930_cursor) == 0x18, "Struct_14093b930_cursor layout");
}
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* rec, void* p2);  // 140cf6890
extern "C" void BSTArrayBase_dtor_e0ca0(void* count);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* self);  // 140ce0ed0

extern "C" void sub_14093b930(clib::BSTArray<void>* container /* src: GUESS (medium) */) {
    try {
        Struct_14093b930_cursor* cursor = (Struct_14093b930_cursor*)container->data;  // src: GUESS (medium) current record, walks in 0x18 steps
        unsigned* countPtr = &container->size;  // src: GUESS (medium) record count field
        if (cursor) {
            if (*countPtr) {
                unsigned long long remaining = *countPtr;  // src: GUESS (medium) records left to visit
                do {
                    // finalize only records whose flags have bit 6 set (GFxValue::ObjectInterface::ObjectRelease)
                    if ((unsigned char)(cursor->Type >> 6) & 1) {
                        GFxValue_ObjectInterface_ObjectRelease(*(void**)cursor, cursor, cursor->objectValue);
                        *(void**)cursor = 0;
                    }
                    ++cursor;
                    remaining -= 1;
                } while (remaining);
            }
            // BSTArrayBase::FreeBuffer
            BSTArrayHeapAllocator_Deallocate(container);
            *countPtr = 0;
        }
        BSTArrayBase_dtor_e0ca0(countPtr);
        BSTArrayHeapAllocator_dtor(container);
    } catch (...) {
        throw;
    }
}
