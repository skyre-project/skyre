// name: BSTScrapHashMap<Entry0x50>::~BSTScrapHashMap  // src: GUESS (confidence: medium) (destroys every used entry (0x50 bytes), frees the table and sets the counters to 0)
#include "hash_map.h"

extern "C" void EmptyFunction_da3a0(void* key, void* value) throw(...);  // 140bda3a0
extern "C" void TwoScrapArrays0x40_dtor(void* arrays);  // 140bd91d0

namespace {
struct TwoArrays {
    char bytes[0x40];  // 00
    __forceinline ~TwoArrays() { TwoScrapArrays0x40_dtor(this); }
};
}

extern "C" void sub_140bd8150(hash_map::ScrapTable<hash_map::StringKey, TwoArrays>* map) noexcept { map->Clear<EmptyFunction_da3a0>(true); }
