// name: BSTArray_RemoveItem  // src: GUESS (confidence: medium) (linear search for item in a pointer array, then swap-remove with last element and decrement count)
#include "skd_ints.h"
// sub_1401d8ce0 (SkyrimSE.exe 1.7.104.0): find index of p2 in u64 array (count u32 at +0x10, array at p1[1]); also accept via vtbl[5]; swap-remove the found entry

namespace {
// Struct_1401d8ce0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d8ce0_list {
    unsigned char _pad_0[0x8];
    long long entries;                    // 08  src: GUESS (medium)
    long long count;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d8ce0_list) == 0x18, "Struct_1401d8ce0_list layout");
}
extern "C" void sub_1401d8ce0(Struct_1401d8ce0_list* list /* src: GUESS (medium) */, s64 item /* src: GUESS (medium) */) {
    typedef long long (*fn_t)(void*);
    if (item == 0) return;
    unsigned int count = *(unsigned int*)&list->count;  // src: GUESS (medium) element count at +0x10
    unsigned int foundIdx = 0xffffffffu;  // src: GUESS (medium) 0xffffffff = not found
    unsigned int pos = 0;  // src: GUESS (medium) running position in the scan
    u64 index = 0;  // src: GUESS (medium) array index
    if (count != 0) {
        foundIdx = 0xffffffffu;
        unsigned int next;  // src: GUESS (low)
        do {
            next = count;
            unsigned int keepIdx = pos;  // src: GUESS (low)
            if (((long long*)list->entries)[index] != item) {
                next = index;
                keepIdx = foundIdx;
            }
            foundIdx = keepIdx;
            pos++;
            index = (unsigned int)(next + 1);
        } while ((unsigned int)(next + 1) < count);
    }
    long long resolved = ((fn_t)(*(void***)list)[5])(list);  // src: GUESS (medium) result of vtbl[5] lookup
    if (resolved != 0 && resolved == item) foundIdx = pos;
    if (foundIdx != 0xffffffffu) {
        ((long long*)list->entries)[foundIdx] = ((long long*)list->entries)[(int)list->count - 1];
        *(int*)&list->count = (int)list->count - 1;
    }
}
