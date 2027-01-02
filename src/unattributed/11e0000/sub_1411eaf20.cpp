// name: RefEntryArray::ReleaseEntries  // src: GUESS (confidence: low) (ref-counted array release, then record teardown)
#include "polymorphic_object.h"
#include "engine_views.h"
#include <intrin.h>

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
// Releases the ref-counted entry array owned by rec (count at +0x108), then tears down the record.
extern "C" void sub_1411eaf20(int* rec /* src: GUESS (medium) */) {
    int flags = *rec;  // src: GUESS (medium)
    volatile long* entryCursor = (volatile long*)(rec + 2);  // src: GUESS (medium)
    volatile long* entryBase = (volatile long*)(rec + 2);  // src: GUESS (medium)
    if (flags >= 0)
        entryBase = *(volatile long**)entryCursor;
    int* entryCountPtr = rec + 0x42;  // src: GUESS (high)
    if (entryBase) {
        if (flags >= 0)
            entryCursor = *(volatile long**)entryCursor;
        if (*entryCountPtr) {
            unsigned long long remaining = (unsigned)*entryCountPtr;  // src: GUESS (medium)
            do {
                CountedObject* entry = (CountedObject*)*(void**)entryCursor;  // src: GUESS (medium)
                // Drop one reference per entry; free through the vtable when the count hits zero.
                if (*(void**)entryCursor && _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                entryCursor += 2;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(rec);  // ReleaseOwnedBuffer
        *entryCountPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}
