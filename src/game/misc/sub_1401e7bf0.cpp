// name: FindByFixedStringKey  // src: GUESS (confidence: medium) (builds a BSFixedString handle from key, hashes it, walks bucket chain, stores value on hit)
// sub_1401e7bf0 -- lookup in the 0x18-stride hash map (buckets at +0x28, mask at +0xc, end sentinel at +0x18) keyed by a handle
// built from `key` (default handle when key == 0): on a hit store the value and return true.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1401e7bf0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401e7bf0_node {
    long long key;                    // 00  src: GUESS (medium)
    long long mapped;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e7bf0_node) == 0x18, "Struct_1401e7bf0_node layout");
}
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" long long InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
namespace {
struct Handle {
    long long h;
    __forceinline Handle(long long k) { BSFixedString_ctor_b0f90(this, (const char*)k); }
    __forceinline ~Handle() { BSFixedString_Release(this); }
};
}
extern "C" bool sub_1401e7bf0(clib::BSTScatterTable* self, long long key, s64* out) {
    unsigned hash;  // src: GUESS (medium) (CRC32 of the handle, used as bucket index)
    Handle key_handle(key);  // src: GUESS (medium) (handle built from key)
    if (key == 0) BSFixedString_assign_b11e0(&key_handle, (void*)InputEvent_QUserEvent_7eed0());
    BSCRC32_CRC_8Bytes(&hash, key_handle.h);
    bool found = false;  // src: GUESS (high) (set true on hit, returned)
    if (self->entries != nullptr) {
        Struct_1401e7bf0_node* node = &((Struct_1401e7bf0_node*)self->entries)[(unsigned long long)((self->capacity - 1u) & hash)];  // src: GUESS (medium) (bucket entry)
        if (node->next != 0) {
            do {
                if (node->key == key_handle.h) {
                    *out = node->mapped;
                    found = true;
                    break;
                }
                node = (Struct_1401e7bf0_node*)node->next;
            } while ((long long*)node != (long long*)self->sentinel);
        }
    }
    return found;  // src: GUESS (low)
}
