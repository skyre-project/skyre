// name: QuickSortPartition  // src: GUESS (confidence: medium) (Hoare partition over 24-byte records keyed by float at +0xC, swaps via helper, returns pivot index)
// sub_14041def0: Hoare-style partition over 24-byte records (float key @+0xC, tiebreak @+8); swaps via sub_140ce0f40, returns final pivot index.
#include <windows.h>
#include <stddef.h>

// Opaque_14041def0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041def0_unused;

namespace {
// Struct_14041def0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041def0_container {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14041def0_container) == 0x10, "Struct_14041def0_container layout");
}

namespace {
// Struct_14041def0_pivot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041def0_pivot {
    unsigned char _pad_0[0x8];
    float secondaryKey;                        // 08  src: GUESS (medium)
    float pivotKey;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14041def0_pivot) == 0x10, "Struct_14041def0_pivot layout");
}

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40

extern "C" unsigned sub_14041def0(Struct_14041def0_container* container /* src: GUESS (medium) */, Opaque_14041def0_unused* unused /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    unsigned i = lo;  // src: GUESS (medium)
    unsigned j = hi;  // src: GUESS (medium)
    char* base = (char*)container->entries;  // src: GUESS (medium)
    size_t iTimes3 = 3 * (size_t)i;  // src: GUESS (medium) i*3, scaled by 8 later for 24-byte stride
    char tmp[56];  // src: GUESS (medium) swap scratch
    if (i < hi) {
        Struct_14041def0_pivot* pivot = (Struct_14041def0_pivot*)(base + 0x18 * (size_t)i);  // src: GUESS (medium)
        for (;;) {
            base = (char*)container->entries;
            float pivotKey = pivot->pivotKey;  // src: GUESS (medium)
            for (;;) {
                float jKey = *(float*)(base + 0x18 * (size_t)j + 0xC);  // src: GUESS (low)
                float* jRec = (float*)(base + 0x18 * (size_t)j);  // src: GUESS (low)
                if (!(jKey == pivotKey ? pivot->secondaryKey < jRec[2] : jKey > pivotKey))
                    break;
                if (i >= --j)
                    goto LABEL_9;
            }
            for (;;) {
                float iKey = *(float*)(base + 0x18 * (size_t)i + 0xC);  // src: GUESS (low)
                float* iRec = (float*)(base + 0x18 * (size_t)i);  // src: GUESS (low)
                if (iKey == pivotKey ? pivot->secondaryKey < iRec[2] : iKey > pivotKey)
                    break;
                i = i + 1;
                if (i >= j)
                    goto LABEL_9;
            }
            {
                float iKey = *(float*)(base + 0x18 * (size_t)i + 0xC);  // src: GUESS (low)
                float* iRec = (float*)(base + 0x18 * (size_t)i);  // src: GUESS (low)
                float jKey = *(float*)(base + 0x18 * (size_t)j + 0xC);  // src: GUESS (low)
                float* jRec = (float*)(base + 0x18 * (size_t)j);  // src: GUESS (low)
                (void)iKey;
                (void)jKey;
                (void)jRec;
                (void)iRec;
            }
            MemSwapViaTemp(base + 0x18 * (size_t)i, base + 0x18 * (size_t)j, tmp, 0x18u);  // src: GUESS (low)
        }
    }
LABEL_9:
    MemSwapViaTemp(base + 8 * iTimes3, base + 0x18 * (size_t)j, tmp, 0x18u);  // src: GUESS (low)
    return j;  // src: GUESS (low)
}
