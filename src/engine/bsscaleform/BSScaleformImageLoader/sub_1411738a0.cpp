// name: BSScaleformImageLoader::ClearEntries  // src: GUESS (confidence: medium) (releases each entry's refcounted object, frees the array via MemoryManager::Deallocate, zeroes count)
#include "hash_map.h"

extern "C" void EmptyFunction_73c40(void* key, void* value) throw(...);  // 141173c40

namespace {
__forceinline void Release(hash_map::Counted<8>* object) {
    if (object && !_InterlockedDecrement(&object->references))
        delete object;
}

// src: SHAPE (what BSScaleformImageLoader knows about one image, see sub_141173b50)
struct Value {
    hash_map::Ref<hash_map::Counted<8>, Release> object;  // 00
    uint64_t unk08;                                       // 08
    unsigned unk10;                                       // 10
};
}

extern "C" void sub_1411738a0(hash_map::HeapTable<uint32_t, Value>* map) noexcept {
    map->Clear<EmptyFunction_73c40>(true);
}
