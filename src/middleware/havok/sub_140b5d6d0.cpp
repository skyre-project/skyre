// name: hkpWorldObject::SetProperty  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140b5d6d0 -- add (key,val) to a 16-byte-entry array at +0xb8 unless an entry with the same key exists
#include "types/hkpWorldObject.h"

namespace {
struct Struct_140b5d6d0_e;
}
namespace {
// Struct_140b5d6d0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5d6d0_arr {
    Struct_140b5d6d0_e* entries;          // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5d6d0_arr) == 0x10, "Struct_140b5d6d0_arr layout");
}

namespace {
// Struct_140b5d6d0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5d6d0_e {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* propertyValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b5d6d0_e) == 0x10, "Struct_140b5d6d0_e layout");
}
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int n);  // 140aa3780
extern "C" char vtbl_1420bce08[];

extern "C" void sub_140b5d6d0(hkpWorldObject* self, int key, void* val) {
    long long n = self->properties.size;
    if (0 < n) {
        long long i = 0;
        int* p = (int*)self->properties.data;
        do {
            if (*p == key) return;
            i++;
            p += 4;
        } while (i < n);
    }
    Struct_140b5d6d0_arr* arr = (Struct_140b5d6d0_arr*)&self->properties;
    if ((unsigned int)arr->index == (arr->capacityAndFlags & 0x3FFFFFFFu)) hkArrayUtil_reserveMore(vtbl_1420bce08, arr, 0x10);
    long long idx = arr->index;
    Struct_140b5d6d0_e* e = &arr->entries[idx];
    arr->index = (int)idx + 1;
    e->propertyValue = val;
    e->key = key;
}
