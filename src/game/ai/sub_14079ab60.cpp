// name: ProcessEntryRange  // src: GUESS (confidence: medium) (loops count times over 0x40-byte entries at self+8 from index, calling one callee per entry)
#include "types/Struct_1407992d0.h"
#include "skd_ints.h"
extern "C" long long BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0

// Calls sub_1411b6ab0 on `count` consecutive 0x40-byte entries of the array at self+8, starting at `index`.
// Returns the result of the last call (uninitialised when count is 0).
extern "C" long long sub_14079ab60(Struct_1407992d0* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    long long result;  // src: GUESS (medium)
    if (count) {
        char* entry = (char*)self->locations + ((unsigned long long)index << 6);  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (high)
        do {
            result = BSPathingLocation_dtor_b6ab0(entry);
            entry += 0x40;
            --remaining;
        } while (remaining);
    }
    return result;
}
