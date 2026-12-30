// name: QuickSortFixedStringArray  // src: GUESS (confidence: medium) (recursive in-place quicksort on BSFixedString array using case-insensitive _stricmp with a passed co)
// sub_140382ff0: in-place quicksort (case-insensitive) of a BSTArray<BSFixedString> {data +0, size +0x10} between
// the indices lo (r8d) and hi (r9d); a2 (the comparer object) is only passed along. Pivot = element lo.
// From the retail asm:
//   +0x00 `cmp r8d,r9d; jnc ret`
//   +0x62 inner: _stricmp(data[j], pivot) <= 0 -> +0xf6 scan i upward: +0x10a _stricmp(data[i], pivot) > 0 ->
//         +0x123 swap data[i] <-> data[j], back to +0x62; else ++i while i < j, then the pivot swap
//   +0x78 otherwise --j, repeat while i < j
//   +0x8b swap data[lo] <-> data[j]; +0xa0 j != 0 -> recurse (a1, a2, lo, j - 1)
//   +0xb6 `mov eax,[r14+0x10]; dec eax; cmp ebx,eax; jnc ret`; lo = j + 1, loop while lo < hi
// The array's data pointer is re-read from the object at every access, as in retail.
#include <string.h>
#include <stdint.h>

// Opaque_140382ff0_comparer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140382ff0_comparer;

namespace {
// Struct_140382ff0_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140382ff0_array {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140382ff0_array) == 0x18, "Struct_140382ff0_array layout");
}

extern "C" void sub_140382ff0(Struct_140382ff0_array* array /* src: GUESS (medium) */,
                              Opaque_140382ff0_comparer* comparer /* src: GUESS (medium) */,
                              unsigned lo /* src: GUESS (high) */,
                              unsigned hi /* src: GUESS (high) */) {
    if (lo >= hi)
        return;
    do {
        unsigned left = lo;  // src: GUESS (medium)
        unsigned right = hi;  // src: GUESS (medium)
        const char** pivot = (const char**)(&((unsigned long long*)array->entries)[(uint64_t)lo]);  // src: GUESS (medium)
        if (lo < hi) {
            for (;;) {
                if (_stricmp(((const char**)array->entries)[right], *pivot) <= 0) {
                    bool found = false;  // src: GUESS (medium)
                    for (;;) {
                        if (_stricmp(((const char**)array->entries)[left], *pivot) > 0) {
                            const char** data = (const char**)array->entries;  // src: GUESS (medium)
                            const char* tmp = data[left];  // src: GUESS (medium)
                            data[left] = data[right];
                            data[right] = tmp;
                            found = true;
                            break;
                        }
                        ++left;
                        if (!(left < right))
                            break;
                    }
                    if (found)
                        continue;
                    break;
                }
                --right;
                if (!(left < right))
                    break;
            }
        }
        {
            // Pivot swap: place the pivot at its final index.
            const char** data = (const char**)array->entries;  // src: GUESS (medium)
            const char* tmp = data[lo];  // src: GUESS (medium)
            data[lo] = data[right];
            data[right] = tmp;
        }
        if (right)
            sub_140382ff0(array, comparer, lo, right - 1);
        if (right >= array->count - 1)
            return;
        lo = right + 1;
    } while (lo < hi);
}
