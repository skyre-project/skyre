// name: FindQwordKeyIndex  // src: GUESS (confidence: low) (linear scan of qword array at self+8 for *key, returns index or sentinel, fallback tail-call)
// sub_1401c51e0: search a1's qword array (count at +0x18) for *a2; on miss, tail-call sub_1401c7340 (BSScrapArray::Push per known names)
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" long long BSScrapArray_Push_c7340(char* a1, unsigned long long* a2, long long a3, long long a4);  // 1401c7340

extern "C" long long sub_1401c51e0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, s64 probeIndex /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: probeIndex -> s64)
    unsigned count = self->size;  // src: GUESS (medium) element count at +0x18
    unsigned index = 0;  // src: GUESS (high)
    unsigned result = 0xFFFFFFFFu;  // src: GUESS (high) sentinel for "not found"
    if (count) {
        do {
            if (result != 0xFFFFFFFFu)
                break;
            result = index;
            probeIndex = index;
            index++;
            if (*(unsigned long long*)((unsigned long long*)self->data + (unsigned long long)(unsigned)probeIndex) != *key)
                result = 0xFFFFFFFFu;
        } while (index < count);
    }
    if (result == 0xFFFFFFFFu)
        return BSScrapArray_Push_c7340((char*)self, key, probeIndex, (long long)(unsigned long long)index);
    return (long long)(unsigned long long)result;
}
