// name: ReadSlotTailValue  // src: GUESS (confidence: low) (indexes a fixed 8-slot pointer table, reads entry count at +0x10, calls helper with count-1)
#include <windows.h>

// Opaque_1403af390_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403af390_self;

namespace {
// Struct_1403af390_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403af390_entry {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403af390_entry) == 0x18, "Struct_1403af390_entry layout");
}
extern "C" __int64 QuickSortEntriesByKey(void* obj, char* out, int zero, unsigned count);  // 1403af8f0
extern "C" __int64 sub_1403af390(Opaque_1403af390_self* self /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
    char outByte;  // src: GUESS (low)
    // slot table holds 8 pointers; reject out-of-range indices
    if ((unsigned)index <= 7) {
        Struct_1403af390_entry* entry = (Struct_1403af390_entry*)((void**)self)[(__int64)index];  // src: GUESS (medium)
        if (entry) {
            unsigned count = entry->count;  // src: GUESS (medium)
            if (count > 1)
                return QuickSortEntriesByKey(entry, &outByte, 0, count - 1);
        }
    }
    return 0;
}
