// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes int key, walks bucket chain to sentinel, refcounted value copied into out)
// sub_14019cc20 -- hash lookup (key int -> chain in 0x18-byte buckets); assign found refcounted value into *out
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_14019cc20_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019cc20_out {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14019cc20_out) == 0x8, "Struct_14019cc20_out layout");
}

namespace {
// Struct_14019cc20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019cc20_entry {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019cc20_entry) == 0x18, "Struct_14019cc20_entry layout");
struct Struct_14019cc20_value;
// Struct_14019cc20_value_vtbl: the vtable of Struct_14019cc20_value as this function uses it (slot 0 = scalar deleting dtor); src: SHAPE (class not known)
struct Struct_14019cc20_value_vtbl {
    void (*unk00)(Struct_14019cc20_value* self, int flags);  // 00
};
// Struct_14019cc20_value: a record only this function uses (the refcounted map value: vtable, count at +8); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_14019cc20_value {
    Struct_14019cc20_value_vtbl* unk00;  // 00
    volatile long unk08;                 // 08  refcount
};
}
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" unsigned char sub_14019cc20(clib::BSTScatterTable* self /* src: GUESS (high) */, int* key /* src: GUESS (high) */, Struct_14019cc20_out* out /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    // hash the key with CRC32 to pick a bucket
    BSCRC32_CRC_4Bytes(&hash, *key);
    Struct_14019cc20_entry* buckets = (Struct_14019cc20_entry*)self->entries;  // src: GUESS (medium) 0x18-byte entries
    unsigned char result = 0;  // src: GUESS (medium)
    if (buckets != 0) {
        // bucket count minus one is used as the index mask
        u64 bucketIndex = (self->capacity - 1U) & hash;  // src: GUESS (medium)
        Struct_14019cc20_entry* entry = buckets + bucketIndex;  // src: GUESS (medium)
        if (buckets[bucketIndex].next != 0) {
            // walk the chain until the key matches or the sentinel node is reached
            while (entry->unk00 != *key) {
                entry = (Struct_14019cc20_entry*)entry->next;
                if (&entry->unk00 == (int*)self->sentinel) return 0;
            }
            Struct_14019cc20_value* oldValue = (Struct_14019cc20_value*)out->unk00;  // src: GUESS (medium)
            Struct_14019cc20_value* newValue = (Struct_14019cc20_value*)entry->unk08;  // src: GUESS (medium)
            if (oldValue != newValue) {
                // addref the new value before releasing the old one
                if (newValue != 0) _InterlockedIncrement(&newValue->unk08);
                out->unk00 = newValue;
                if (oldValue != 0) {
                    if (_InterlockedExchangeAdd(&oldValue->unk08, -1) == 1)
                        ((PolymorphicObject*)oldValue)->DeletingDtor(1);
                }
            }
            result = 1;
        }
    }
    return result;
}
