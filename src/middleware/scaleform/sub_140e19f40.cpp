// name: GFxFontData::GetCharRanges  // src: SCALEFORM_SDK (slot 17 of GFxFontData's vtable 141a3df30 in the GFx 3.3.94 library)
// sub_140e19f40: walks the hash set of char codes at +0x48 and merges consecutive codes into ranges.
// It sorts the ranges, writes them as a string into the result and frees the temporary array.
#include "types/GFxFontData.h"
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// one slot of the hash set; src: SHAPE (next == -2 marks an empty slot)
struct Struct_140e19f40_entry {
    long long next;                     // 00  // src: GUESS (confidence: high) (-2 = empty slot)
    unsigned short code;                // 08  // src: GUESS (confidence: medium) (char code stored in the set)
    unsigned char _pad_a[0x6];
};
static_assert(sizeof(Struct_140e19f40_entry) == 0x10, "Struct_140e19f40_entry layout");

// the hash set table; src: SHAPE
struct Struct_140e19f40_table {
    unsigned long long unk00;           // 00
    unsigned long long sizeMask;        // 08  // src: GUESS (confidence: high) (last valid slot index)
    Struct_140e19f40_entry entries[1];  // 10
};
static_assert(sizeof(Struct_140e19f40_table) == 0x20, "Struct_140e19f40_table layout");
static_assert(offsetof(Struct_140e19f40_table, entries) == 0x10, "entries offset");

// a range of char codes, first..last inclusive; src: SHAPE
struct Struct_140e19f40_range {
    unsigned short first;               // 00  // src: GUESS (confidence: medium)
    unsigned short last;                // 02  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_140e19f40_range) == 0x4, "Struct_140e19f40_range layout");

// growable array of ranges (data, size, capacity); src: SHAPE
struct Struct_140e19f40_rangeArray {
    Struct_140e19f40_range* data;       // 00  // src: GUESS (confidence: high)
    unsigned long long size;            // 08  // src: GUESS (confidence: high)
    unsigned long long capacity;        // 10  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140e19f40_rangeArray) == 0x18, "Struct_140e19f40_rangeArray layout");

// the global memory heap; src: SHAPE (slot 12 frees a block)
struct Struct_140e19f40_heap {
    void** vtbl;
};
}

extern "C" void G_QuickSortSliced_GArray_CharRange(void* arr, unsigned long long start, unsigned long long end);  // 140e164f0
extern "C" void BuildStringFromRanges(void* result, void* ranges);  // 140e19640
extern "C" void GArrayDataBase_Reserve_1edd0(void** array, void* heapOwner, unsigned long long capacity, unsigned unused);  // 140e1edd0

extern "C" Struct_140e19f40_heap* DAT_143275ae0;

namespace {
static __forceinline void PushRange(Struct_140e19f40_rangeArray* ranges, Struct_140e19f40_range range, unsigned code) {
    unsigned long long newSize = ranges->size + 1;
    if (newSize >= ranges->size) {
        if (newSize >= ranges->capacity)
            GArrayDataBase_Reserve_1edd0((void**)ranges, ranges, newSize + (newSize >> 2), code);
    } else if (newSize < ranges->capacity >> 1) {
        GArrayDataBase_Reserve_1edd0((void**)ranges, ranges, newSize, code);
    }
    ranges->size = newSize;
    ranges->data[newSize - 1] = range;
}
}

extern "C" void* sub_140e19f40(GFxFontData* self /* src: GUESS (high) */, void* result /* src: GUESS (high) */) {
    Struct_140e19f40_rangeArray ranges;
    ranges.data = nullptr;
    ranges.size = 0;
    ranges.capacity = 0;

    // iterator over the set: the field holding the table and the current slot
    Struct_140e19f40_table** holder = nullptr;
    long long index = 0;
    if ((Struct_140e19f40_table*)self->CodeTable) {
        Struct_140e19f40_table* table = (Struct_140e19f40_table*)self->CodeTable;
        unsigned long long i = 0;
        while (i <= table->sizeMask && table->entries[i].next == -2)
            ++i;
        holder = (Struct_140e19f40_table**)&self->CodeTable;
        index = i;
    }

    unsigned short first = 0;
    unsigned short last = 0;
    bool open = false;
    for (;;) {
        if (!holder)
            break;
        Struct_140e19f40_table* table = *holder;
        if (!table)
            break;
        if (index > (long long)table->sizeMask)
            break;

        unsigned short code = table->entries[index].code;
        if (open && (unsigned)last != (unsigned)code - 1) {
            // gap: close the current range and look at this code again
            Struct_140e19f40_range range;
            range.first = first;
            range.last = last;
            PushRange(&ranges, range, code);
            open = false;
            continue;
        }
        if (!open) {
            open = true;
            first = code;
        }
        last = code;

        ++index;
        while ((unsigned long long)index <= table->sizeMask && table->entries[index].next == -2)
            ++index;
    }

    if (open) {
        Struct_140e19f40_range range;
        range.first = first;
        range.last = last;
        PushRange(&ranges, range, last);
    }

    G_QuickSortSliced_GArray_CharRange(&ranges, 0, ranges.size);
    BuildStringFromRanges(result, &ranges);
    ((void (*)(Struct_140e19f40_heap*, void*))GMemory_pGlobalHeap->vtbl[0x60 / 8])(GMemory_pGlobalHeap, ranges.data);
    return result;
}
