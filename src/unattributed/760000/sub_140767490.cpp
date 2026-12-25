// name: BSResourceRecordA_Destructor  // src: GUESS (confidence: low) (destructor shape: conditional cleanup of +0 data, zeroes count, runs member dtor at +0x10 then base )
// sub_140767490: cloned from sub_140ed02b0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140767490 -- BSResource record "A" dtor (one of three identical per-group instances): if the pointer at +0 is set, runs
// sub_140ce0ed0 on it and zeroes the count at +0x10; then the (empty) member dtor sub_140ce0ca0(+0x10) and the base-at-+0
// dtor sub_140ce0f30 (tail call, modelled as a scope guard).
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void sub_140767490(clib::BSTArray<void>* record /* src: GUESS (medium) */) {
    if (record->data) {
        try {
            BSTArrayHeapAllocator_Deallocate(record);
        } catch (...) { throw; }
        record->size = 0;
        try {
            BSTArrayBase_dtor_e0ca0(&record->size);
        } catch (...) { throw; }
        BSTArrayHeapAllocator_dtor(record);
    } else {
        try {
            BSTArrayBase_dtor_e0ca0(&record->size);
        } catch (...) { throw; }
        BSTArrayHeapAllocator_dtor(record);
    }
}
