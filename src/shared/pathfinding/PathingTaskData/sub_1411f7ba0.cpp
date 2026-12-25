// name: PathingTaskData::ReleaseEntries  // src: GUESS (confidence: medium) (loops over 16-byte entries releasing refcounted objects via InterlockedExchangeAdd, then zeroes coun)
// sub_1411f7ba0 -- small-array clear: for each 16-byte entry of the array at +8 (inline when the size word is negative,
// else heap pointer), drop the intrusive reference held at entry+8 (dtor sub_1411d7300 + sized delete 0xb0 on last ref);
// optionally free the heap block (sub_140ce2900), then zero the count (+0x18).
#include "field_vcall_array_lock_bit_helpers.h"
struct MovementControllerAI;
extern "C" void BSPathingSolution_dtor(MovementControllerAI*);  // 1411d7300
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void*);  // 140ce2900
extern "C" void sub_1411f7ba0(int* self, bool freeMem) {
    int sizeWord = self[0];  // src: GUESS (medium) (negative = inline storage, else heap pointer)
    char* entries = (char*)(self + 2);  // src: GUESS (medium) (array base at +8)
    if (sizeWord >= 0) entries = *(char**)entries;
    if (entries != 0) {
        unsigned long long remaining = (unsigned)self[6];  // src: GUESS (medium) (entry count at +0x18)
        char* entry = (char*)(self + 2);  // src: GUESS (medium) (current 16-byte entry)
        if (sizeWord >= 0) entry = *(char**)entry;
        if (self[6] != 0) {
            entry += 8;
            do {
                // each entry holds a refcounted object at +8; release our reference
                int* obj = *(int**)entry;  // src: GUESS (medium) (intrusive refcount at offset 0)
                if (obj != 0) {
                    if (_InterlockedExchangeAdd((volatile long*)obj, -1) == 1) {
                        BSPathingSolution_dtor((MovementControllerAI*)obj);
                        operator_delete_sized(obj, 0xb0);
                    }
                }
                entry += 0x10;
                --remaining;
            } while (remaining != 0);
        }
        if (freeMem) BSTSmallArrayHeapAllocatorCore_Deallocate(self);
        self[6] = 0;
    }
}
