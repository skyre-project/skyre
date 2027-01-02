// name: BSScaleformImageLoader::FindTexture  // src: GUESS (confidence: medium) (hashes key into bucket table at +0x28, walks chain, AddRefs found object into out-struct, returns bo)
#include "hash_map.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// src: SHAPE (class not known)
struct Counted : hash_map::OnGameHeap {
    virtual ~Counted();
    volatile long references;         // 08

    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&references, -1) == 1)
            delete this;
    }
};

struct CountedRef {
    Counted* object;                  // 00

    __forceinline CountedRef& operator=(const CountedRef& other) {
        if (other.object)
            _InterlockedExchangeAdd(&other.object->references, 1);
        if (object)
            object->Release();
        object = other.object;
        return *this;
    }
};

struct Value {
    CountedRef object;                // 00
    uint64_t unk08;                   // 08
    unsigned unk10;                   // 10
};
}  // namespace

extern "C" bool sub_141173b50(clib::BSTScatterTable* self /* src: GUESS (high) */, const unsigned int* key /* src: GUESS (high) */, Value* out /* src: GUESS (high) */) {
    return hash_map::TableOf<uint32_t, Value>(*self).GetAt(*key, *out);
}
