// name: ReleaseRecordRange  // src: GUESS (confidence: low) (loops count times over 40-byte records from table[index], calling one per-record routine each time)
#include "skd_ints.h"
// sub_1405adbb0: for a3 records (40 bytes each) starting at (*a1)[a2], call sub_14125ad10 on each.

extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_1405adbb0(s64* table /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (high) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (high)
        // 40-byte stride: index * 5 * 8
        char* record = (char*)(*table) + ((unsigned long long)index * 5) * 8;  // src: GUESS (medium)
        do {
            BSPlatform_ContentId_dtor(record);
            record += 0x28;
            --remaining;
        } while (remaining);
    }
}
