// name: ClearRecordArray  // src: GUESS (confidence: low) (walks 0x18-stride records releasing each, optional finalize, then zeroes count at container[8])
#include "skd_ints.h"

namespace {
// Struct_140545070_record: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140545070_record {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
}
// Walks a 0x18-stride record array in a container, releases each record, optionally finalizes, and zeroes the count.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_140545070(int* container /* src: GUESS (medium) */, char finalize /* src: GUESS (medium) */) {
    int mode = container[0];  // src: GUESS (low)
    unsigned recordCount = container[8];  // src: GUESS (medium)
    char* dataHead = (char*)(container + 2);  // src: GUESS (low)
    if (mode >= 0)
        dataHead = *(char**)dataHead;
    if (!dataHead)
        return;
    char* record = (char*)(container + 2);  // src: GUESS (medium)
    if (mode >= 0)
        record = *(char**)record;
    if (recordCount) {
        u64 remaining = recordCount;  // src: GUESS (medium)
        do {
            // release the owned buffer first, then clear the slot's count
            if (*(void**)record) {
                BSTArrayHeapAllocator_Deallocate(record);
                ((Struct_140545070_record*)record)->count = 0;
            }
            BSTArrayBase_dtor_e0ca0((char*)&((Struct_140545070_record*)record)->count);
            BSTArrayHeapAllocator_dtor(record);
            record += 0x18;
            --remaining;
        } while (remaining);
    }
    if (finalize)
        BSTSmallArrayHeapAllocatorCore_Deallocate(container);
    container[8] = 0;
}
