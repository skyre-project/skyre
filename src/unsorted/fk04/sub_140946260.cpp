// name: CollectActiveEntriesIntoScrapArray  // src: GUESS (confidence: low) (iterates a1 entry array, filters by sub_140228bc0 > 0, reserves slot via ReserveSlot and stores item)
// sub_140946260: collect active entries into a BSScrapArray
#include "types/InventoryEntryData.h"
#include <stdint.h>

namespace {
// Struct_140946260_arr_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140946260_arr_3 {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140946260_arr_3) == 0x1C, "Struct_140946260_arr_3 layout");
}

namespace {
// Struct_140946260_arr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140946260_arr_2 {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140946260_arr_2) == 0x18, "Struct_140946260_arr_2 layout");
}

namespace {
struct Struct_140946260_arr;
}

namespace {
// Struct_140946260_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140946260_a2 {
    Struct_140946260_arr* outArray;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140946260_a2) == 0x8, "Struct_140946260_a2 layout");
}

namespace {
// Struct_140946260_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140946260_a1 {
    unsigned char _pad_0[0x38];
    void* entries;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned int count;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    unsigned char isSkipped;  // 50  src: GUESS (low)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_140946260_a1) == 0x58, "Struct_140946260_a1 layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* alloc;

    __forceinline IAllocatorFunctor(void* a) : vftable(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vftable = vtbl_1417e1408; }
};
}  // namespace

extern "C" int InventoryEntryData_GetSoulLevel(InventoryEntryData* self);  // 140228bc0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg) throw(...);  // 140ce0a20

extern "C" void sub_140946260(Struct_140946260_a1* source /* src: GUESS (low) */, Struct_140946260_a2* output /* src: GUESS (low) */) throw(...) {
    if (!source->isSkipped) {
        uint32_t count = source->count;
        if (count) {
            char** it = (char**)source->entries;
            char** end = it + count;
            for (; it != end; ++it) {
                InventoryEntryData* item = (InventoryEntryData*)*(void***)(*it + 8);  // src: GUESS (confidence: low) (read off the code: item -> InventoryEntryData)
                if (item && InventoryEntryData_GetSoulLevel(item) > 0) {
                    Struct_140946260_arr_2* arr = (Struct_140946260_arr_2*)output->outArray;
                    unsigned idx;
                    {
                        IAllocatorFunctor func(((char*)arr));
                        idx = BSTArrayBase_AddUninitialized(&((Struct_140946260_arr_3*)arr)->count, &func, arr->capacity, 8);
                    }
                    if (idx != 0xFFFFFFFFu) {
                        ((void***)arr->entries)[idx] = (void**)item;
                    }
                }
            }
        }
    }
}
