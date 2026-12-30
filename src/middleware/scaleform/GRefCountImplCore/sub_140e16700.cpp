// name: GFxCompactedFont<GArrayUnsafeLH_POD>::GetCharRanges  // src: GUESS (confidence: low) (collects the character codes of the font as sorted ranges)
// Reconstruct sub_140e16700: extracts contiguous 16-bit ranges from flat buffer, sorts, and copies to output array.
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e16700_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e16700_unk00 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e16700_unk00) == 0x78, "Struct_140e16700_unk00 layout");
}

namespace {
// Struct_140e16700_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e16700_a2 {
    Struct_140e16700_unk00* unk00;  // 00
    unsigned char _pad_8[0x48];
    void* rangeData;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x4];
    unsigned int rangeOffset;  // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e16700_a2) == 0x60, "Struct_140e16700_a2 layout");
}

extern "C" void GArrayDataBase_Reserve_1edd0(void** self, void* hint, unsigned long long n, unsigned tag);  // 140e1edd0
extern "C" void G_QuickSortSliced_GArray_CharRange(void* arr, uint64_t start, uint64_t end);  // 140e164f0
extern "C" void BuildStringFromRanges(void* dst, void* src);  // 140e19640
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Range {
    uint16_t first;
    uint16_t last;
};

struct TempArray {
    Range* data;
    uint64_t size;
    uint64_t capacity;
};
}

extern "C" void* sub_140e16700(void* stringOut /* src: GUESS (medium) */, Struct_140e16700_a2* rangeSource /* src: GUESS (medium) */) {
    TempArray arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capacity = 0;

    uint64_t count = 0;
    uint64_t cap = 0;
    uint16_t first = 0;
    uint16_t last = 0;
    bool hasRange = false;
    uint32_t i = 0;

    typedef uint32_t(__fastcall * GetCountFn)(void*);
    if ((*(GetCountFn*)(rangeSource->unk00)->unk70)(rangeSource) != 0) {
        do {
            uint32_t offset = rangeSource->rangeOffset + 8 * i;
            uint8_t* base = *(uint8_t**)rangeSource->rangeData;
            uint32_t offset1 = offset + 1;

            if (!hasRange) {
                hasRange = true;
                first = base[offset] | (base[offset1] << 8);
            } else {
                int val = base[offset] | (base[offset1] << 8);
                if ((int)last != val - 1) {
                    uint64_t newSize = count + 1;
                    Range r;
                    r.first = first;
                    r.last = last;
                    if (newSize >= count) {
                        if (newSize >= cap) {
                            GArrayDataBase_Reserve_1edd0((void**)&arr, &arr, newSize + (newSize >> 2), offset);
                            cap = arr.capacity;
                        }
                    } else if (newSize < (cap >> 1)) {
                        GArrayDataBase_Reserve_1edd0((void**)&arr, &arr, newSize, offset);
                        cap = arr.capacity;
                    }
                    count = newSize;
                    arr.size = newSize;
                    arr.data[newSize - 1] = r;
                    hasRange = false;
                    goto next_iter;
                }
            }
            last = base[offset] | (base[offset1] << 8);
            ++i;
        next_iter:;
        } while (i < (*(GetCountFn*)(rangeSource->unk00)->unk70)(rangeSource));

        if (hasRange) {
            uint64_t newSize = count + 1;
            Range r;
            r.first = first;
            r.last = last;
            if (newSize >= count) {
                if (newSize >= cap) {
                    GArrayDataBase_Reserve_1edd0((void**)&arr, &arr, newSize + (newSize >> 2), 0);
                }
            } else if (newSize < (cap >> 1)) {
                GArrayDataBase_Reserve_1edd0((void**)&arr, &arr, newSize, 0);
            }
            count = newSize;
            arr.size = newSize;
            arr.data[newSize - 1] = r;
        }
    }

    G_QuickSortSliced_GArray_CharRange(&arr, 0, count);
    BuildStringFromRanges(stringOut, &arr);

    GMemoryHeap* heap = GMemory_pGlobalHeap;
    heap->vtbl->Free(heap, arr.data);
    return stringOut;
}
