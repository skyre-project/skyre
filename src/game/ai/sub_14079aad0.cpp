// name: BSTArray<OptWarpToMessage,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: LE_MAP (matched by reading the code, confidence: high: constructs 0x40-byte location plus angle records; data pointer at 0 means heap allocator; LE map type)
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_14079aad0: for a3 records starting at *a1 + a2*0x40, call sub_1411b65c0 and fill float/zero tail fields
extern "C" void* BSPathingLocation_ctor_b65c0(void*);  // 1411b65c0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" void sub_14079aad0(void** base /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    if (count) {
        char* record = (char*)*base + ((unsigned long long)startIndex << 6);  // src: GUESS (medium) record array of 0x40-byte entries
        u64 remaining = count;  // src: GUESS (medium) loop counter down to zero
        char* tail = record + 0x38;  // src: GUESS (medium) pointer to tail fields of the current record
        do {
            BSPathingLocation_ctor_b65c0(record);
            record += 0x40;
            *(float*)(tail - 0x8) = NiPoint3_ZERO;
            tail += 0x40;
            *(float*)(tail - 0x44) = g_HighProcessData_ctor_float;
            *(float*)(tail - 0x40) = g_HighProcessData_ctor_float_2;
            *(unsigned int*)(tail - 0x3c) = 0;
            --remaining;
        } while (remaining);
    }
}
