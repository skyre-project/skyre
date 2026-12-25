// BSPathingRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingRequest.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathingRequest.cpp.
#include "types/Struct_14046cf60.h"
#include "types/BSPathingRequest.h"
#include "field_vcall_fixed_strings_ref.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1404ee980  name: BSPathingRequest_ReleaseRefArray  // src: GUESS (confidence: low) (decrements refcount at +0x18, clears array storage on last release, frees 0x20-byte object; the owne)
// sub_1404ee980 -- release one reference (count at +0x18) of an array-container object; on the last one destroy its array storage
// (sub_140ce0ed0 clear passes, count +0x10 = 0, sub_140ce0ca0(&count), sub_140ce0f30(obj)) and free the 0x20-byte object.
void BSPathingRequest::sub_1404ee980(Struct_14046cf60* arrayObj /* src: GUESS (high) */) {
    SKD_FN(1404ee980);
    if (arrayObj) {
        if (_InterlockedExchangeAdd((long*)&arrayObj->unk18, -1) == 1) {
            long long dataPtr = (long long)arrayObj->unk00;  // src: GUESS (medium) first qword of the object, the array storage
            unsigned* count;  // src: GUESS (medium) element count at +0x10
            if (dataPtr == 0) {
                count = (unsigned*)((long long*)arrayObj + 2);
            } else {
                try {
                    BSTArrayHeapAllocator_Deallocate(arrayObj);
                } catch (...) { throw; }
                count = (unsigned*)((long long*)arrayObj + 2);
                *count = 0;
                dataPtr = (long long)arrayObj->unk00;
            }
            if (dataPtr != 0) {
                try {
                    BSTArrayHeapAllocator_Deallocate(arrayObj);
                } catch (...) { throw; }
                *count = 0;
            }
            BSTArrayBase_dtor_e0ca0(count);
            try {
                BSTArrayHeapAllocator_dtor(arrayObj);
            } catch (...) { throw; }
            operator_delete_sized(arrayObj, 0x20);
        }
    }
}
