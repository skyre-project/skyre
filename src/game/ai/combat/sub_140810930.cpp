// name: HashMap::FindValueByKey  // src: GUESS (confidence: low) (bucket chain lookup returning value at +8)
// The value of the key; null when the map does not have it.
#include "hash_map.h"
#include "types/BSTScatterTableEntry_32_64.h"

namespace {
// The object with the map. src: SHAPE (class not known)
struct Owner {
    uint64_t unk00[6];
    hash_map::Map<uint32_t, void*> map;  // 30
};
}  // namespace

extern "C" void* sub_140810930(const Owner* self /* src: GUESS (high) */, uint32_t key /* src: GUESS (high) */) {
    void* value = nullptr;
    self->map.table.GetAt(key, value);
    return value;
}
