// name: NiTMapBase::RemoveAll  // src: GUESS (confidence: high) (unlinks every item of every bucket, clears its value, deletes it, sets the count to zero; map destructors call it)
#include "skd_ints.h"

namespace {
// Struct_140f02af0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f02af0_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f02af0_unk00) == 0x38, "Struct_140f02af0_unk00 layout");
}

namespace {
// Struct_140f02af0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f02af0_self {
    Struct_140f02af0_unk00* vtbl;      // 00  src: GUESS (medium)
    unsigned int bucketCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;                        // 10  src: GUESS (medium)
    unsigned int entryCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140f02af0_self) == 0x20, "Struct_140f02af0_self layout");
}
extern "C" void* sub_140f02af0_dummy_unused_guard;
extern "C" long long sub_140f02af0(Struct_140f02af0_self* obj /* src: GUESS (medium) */) {
    Struct_140f02af0_self* self = obj;
    unsigned idx = 0;  // src: GUESS (medium)
    long long ret = 0;  // src: GUESS (medium)
    // Drain each entry in the list at self+0x10, then reset the count at self+0x18.
    if (self->bucketCount) {
        do {
            for (ret = (long long)self->buckets; ((long long*)ret)[(unsigned long long)idx]; ret = (long long)self->buckets) {
                char* array = (char*)self->buckets;  // src: GUESS (medium)
                s64* entry = (s64*)*(char**)(array + (unsigned long long)idx * 8);  // src: GUESS (medium)
                *(long long*)(array + (unsigned long long)idx * 8) = *entry;
                (*(void (**)(void*, void*))(self->vtbl)->unk20)(self, entry);
                (*(void (**)(void*, void*))(self->vtbl)->unk30)(self, entry);
            }
            idx = idx + 1;
        } while (idx < self->bucketCount);
        self->entryCount = 0;
    } else {
        self->entryCount = 0;
    }
    return ret;  // src: GUESS (low)
}
