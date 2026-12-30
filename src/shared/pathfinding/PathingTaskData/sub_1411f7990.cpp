// name: PathingTaskData::AppendEntry  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, copies key and counted pointer, increments refcount, returns index)
// sub_1411f7990 -- append to a small-buffer BSTArray of 16-byte {u32 key, counted ptr} elements (header dword @+0:
// capacity with the sign bit set for inline storage, size @+0x18): reserve a slot via sub_140ce0a20(size, functor,
// capacity, 0x10), copy key and pointer in, take a reference on the pointer.  Returns the slot index (-1 on failure).
#include "field_vcall_ref_lock_dyn_cast.h"

namespace {
// Struct_1411f7990_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411f7990_data_el {
    unsigned char _pad_0[0x8];
    unsigned long long refCounted;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_1411f7990_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f7990_entries {
    unsigned char _pad_0[0x8];
    void* items;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f7990_entries) == 0x10, "Struct_1411f7990_entries layout");
}

namespace {
// Struct_1411f7990_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f7990_entry {
    unsigned char _pad_0[0x8];
    unsigned long long refObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f7990_entry) == 0x10, "Struct_1411f7990_entry layout");
}

extern "C" char vtbl_1417eab50[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20

extern "C" unsigned long long sub_1411f7990(Struct_1411f7990_entries* entries /* src: GUESS (medium) */, Struct_1411f7990_entry* entry /* src: GUESS (medium) */) {
    struct Functor {
        void* vtbl;
        void* owner;
    } functor;  // src: GUESS (medium)
    functor.vtbl = vtbl_1417eab50;
    functor.owner = entries;
    unsigned idx;  // src: GUESS (medium)
    try {
        idx = BSTArrayBase_AddUninitialized((unsigned*)entries + 6, &functor, *(unsigned*)entries & 0x7fffffff, 0x10);
    } catch (...) {
        throw;
    }
    unsigned long long slotIndex = idx;  // src: GUESS (medium)
    if (idx != 0xffffffffu) {
        unsigned* data;  // src: GUESS (medium)
        // inline storage when the sign bit of the header is set, otherwise heap pointer at +8
        if ((int)*(unsigned*)entries < 0)
            data = (unsigned int*)&entries->items;
        else
            data = (unsigned int*)entries->items;
        data[slotIndex * 4] = *(unsigned*)entry;
        ((Struct_1411f7990_data_el*)data)[slotIndex].refCounted = entry->refObject;
        int* refObj = (int*)entry->refObject;  // src: GUESS (medium)
        // take a reference on the counted pointer copied into the slot
        if (refObj != 0)
            _InterlockedIncrement((long*)refObj);
    }
    return slotIndex;  // src: GUESS (low)
}
