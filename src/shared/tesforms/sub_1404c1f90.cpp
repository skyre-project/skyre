// name: FormArray::RemoveByFormID  // src: GUESS (confidence: medium) (locks a global RW lock, scans container elements for key at +0x14, then removes the matched index vi)
// Locked search of a1's element array for an entry with key a2 at +0x14; tail-calls sub_1404c2030 on hit.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void NavMeshArray_RemoveNavMeshByIndex(void* arr, unsigned int idx);  // 1404c2030
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char DAT_1431ecc68[];

extern "C" void sub_1404c1f90(clib::BSTArray<void>* container /* src: GUESS (medium) */, int key /* src: GUESS (medium) */) {
    unsigned index = 0;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    BSReadWriteLock_LockForRead(NavMeshArray_ArrayAccessLock);  // BSReadWriteLock::LockForRead
    count = container->size;
    if (count == 0) goto found;
    do {
        if (*(int*)((char*)(((void**)container->data))[index] + 0x14) == key) goto found;
        index++;
    } while (index < count);
    BSReadWriteLock_UnlockForRead(NavMeshArray_ArrayAccessLock);  // BSReadWriteLock::UnlockForRead
    return;
found:
    BSReadWriteLock_UnlockForRead(NavMeshArray_ArrayAccessLock);  // BSReadWriteLock::UnlockForRead
    if (index != 0xFFFFFFFFu)
        return NavMeshArray_RemoveNavMeshByIndex(container, index);
}
