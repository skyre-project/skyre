// name: FindByFixedStringKey  // src: GUESS (confidence: medium) (builds a BSFixedString handle from key, hashes it, walks bucket chain, stores value on hit)
// sub_1401e7bf0 -- lookup in the 0x18-stride hash map (buckets at +0x28, mask at +0xc, end sentinel at +0x18) keyed by a handle
// built from `key` (default handle when key == 0): on a hit store the value and return true.
#include "types/_nested.h"
#include "skd_ints.h"
#include "hash_map.h"

extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" long long InputEvent_QUserEvent_7eed0();  // 14017eed0
namespace {
struct Handle {
    long long h;
    __forceinline Handle(long long k) { BSFixedString_ctor_b0f90(this, (const char*)k); }
    __forceinline ~Handle() { BSFixedString_Release(this); }
};
}
extern "C" bool sub_1401e7bf0(clib::BSTScatterTable* self, long long key, s64* out) throw(...) {
    Handle key_handle(key);  // src: GUESS (medium) (handle built from key)
    if (key == 0) BSFixedString_assign_b11e0(&key_handle, (void*)InputEvent_QUserEvent_7eed0());
    bool found = false;  // src: GUESS (high) (set true on hit, returned)
    long long value;
    if (hash_map::TableOf<hash_map::StringKey, long long>(*self).Find(*(const hash_map::StringKey*)&key_handle.h, value)) {
        *out = value;
        found = true;
    }
    return found;  // src: GUESS (low)
}
