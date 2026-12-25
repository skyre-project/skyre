// name: RemoveDuplicateInt32Entries  // src: GUESS (confidence: low) (loops values 0-10, erases repeat int32 matches in place via memmove, returns remaining count)
// sub_1415edf90: 11-pass in-place erase of repeated int32 values in a begin/end vector (memmove erase).
#include <string.h>
#include <stdint.h>

namespace {
// Struct_1415edf90_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415edf90_vec {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1415edf90_vec) == 0x10, "Struct_1415edf90_vec layout");
}
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2
extern "C" unsigned __int64 sub_1415edf90(Struct_1415edf90_vec* vec /* src: GUESS (medium) */) {
    __int64 begin = vec->unk00;  // src: GUESS (medium)
    unsigned __int64 value;  // src: GUESS (medium)
    size_t count = 0;  // src: GUESS (medium)
    for (value = 0; value < 0xB; ++value) {
        __int64 end = vec->unk08;  // src: GUESS (medium)
        int matches = 0;  // src: GUESS (medium)
        int firstMatch = 0;  // src: GUESS (medium)
        unsigned __int64 idx = 0;  // src: GUESS (medium)
        count = (end - begin) >> 2;
        if (count) {
            __int64 base = begin;  // src: GUESS (medium)
            do {
                __int64 endNow = end;  // src: GUESS (low)
                __int64 baseNow = base;  // src: GUESS (low)
                if (*(int*)(base + 4 * idx) == (int)value) {
                    // Erase every match after the first one, in place.
                    if (++matches > 1) {
                        crt_memmove((void*)(base + 4LL * firstMatch), (const void*)(base + 4LL * firstMatch + 4), end - (base + 4LL * firstMatch + 4));
                        vec->unk08 -= 4;
                        begin = vec->unk00;
                        --idx;
                        endNow = vec->unk08;
                        baseNow = vec->unk00;
                    }
                    firstMatch = idx;
                }
                end = endNow;
                ++idx;
                base = baseNow;
                count = (endNow - baseNow) >> 2;
            } while (idx < count);
        }
    }
    return count;  // src: GUESS (low)
}
