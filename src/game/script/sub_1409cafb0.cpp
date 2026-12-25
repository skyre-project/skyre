// name: ReleaseScriptRefPtr  // src: GUESS (confidence: low) (atomic decrement on slot's object, destroys +0x28/+8 members and frees 0x58 bytes at last ref)
#include <intrin.h>
#include "skd_ints.h"

extern "C" void ClearEntriesAndFree(void*);  // 1401c6630: ClearEntriesAndFree
extern "C" void ReleaseAllEntries(void*);  // 1409cad00: ReleaseAllEntries
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Release a refcounted pointer held at *slot; on last ref, destroy members and free.
extern "C" long long sub_1409cafb0(s64* slot /* src: GUESS (medium) */) {
    long long object = *slot;  // src: GUESS (medium)
    s64 prevRefCount = 0;  // src: GUESS (medium)
    if (object) {
        // Atomic decrement; an old count of 1 means this was the last reference.
        prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)object, -1);
        if ((int)prevRefCount == 1) {
            ClearEntriesAndFree((void*)(object + 0x28));
            ReleaseAllEntries((void*)(object + 8));
            operator_delete_sized((void*)object, 0x58);  // retail frees (p, size); this was sub_1415a743c() with no arguments
            return prevRefCount;  // src: GUESS (low)
        }
    }
    return prevRefCount;  // src: GUESS (low)
}
