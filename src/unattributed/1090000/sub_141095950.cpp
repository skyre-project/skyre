// name: ClearRefCountedEntryArray  // src: GUESS (confidence: low) (walks 0x18-stride entries at self+0xC18, releases refcounts, zeroes count and capacity)
// sub_141095950: clear a 0x18-byte-stride array of ref-counted entries at self+0xC18, then reset count/capacity fields.
#include <intrin.h>

namespace {
// Struct_141095950_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141095950_entry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141095950_entry) == 0x18, "Struct_141095950_entry layout");
}

namespace {
// Struct_141095950_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141095950_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0xC08];
    void* unkC18;  // C18
};
static_assert(sizeof(Struct_141095950_self) == 0xC20, "Struct_141095950_self layout");
}

extern "C" void EmptyFunction_95d50(void*, void*);  // 141095d50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void HavokThread_dtor(void* p);  // 1410a0ea0

extern "C" void sub_141095950(Struct_141095950_self* obj /* src: GUESS (medium) */) {
    Struct_141095950_self* self = obj;  // src: GUESS (high)
    Struct_141095950_entry* entry = (Struct_141095950_entry*)self->unkC18;  // src: GUESS (medium)
    if (entry) {
        for (int remaining = self->unk04; remaining; ++entry) {  // src: GUESS (medium)
            --remaining;
            if (entry->unk10) {
                EmptyFunction_95d50(entry, &entry->unk08);
                entry->unk10 = 0;
                volatile long* refCount = *(volatile long**)&entry->unk08;  // src: GUESS (medium)
                if (refCount) {
                    // last reference released: destroy and free the object
                    if (_InterlockedExchangeAdd(refCount, -1) == 1) {
                        HavokThread_dtor((void*)refCount);
                        operator_delete_sized((void*)refCount, 0x258);
                    }
                }
            }
        }
        *(long long*)&self->unk04 = 0;
        self->unkC18 = 0;
        self->unk0C = 0;
    } else {
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
