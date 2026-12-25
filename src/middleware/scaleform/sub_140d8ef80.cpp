// name: GFxTextKeyMap::AddKeyEntry  // src: GUESS (confidence: high) (a sorted insert of entries of 16 bytes; the library's class has this function with such an entry)
// Adds an entry; they are sorted by key.
#include <emmintrin.h>
#include "gfx_array.h"
#include "gfx_search.h"

namespace {
struct KeyMapEntry {  // GFxTextKeyMap::KeyMapEntry
    int action;                         // 00
    int keyCode;                        // 04
    unsigned char specialKeys;          // 08
    int state;                          // 0C
};
static_assert(sizeof(KeyMapEntry) == 0x10, "layout");
struct TextKeyMap {  // GFxTextKeyMap
    char unk00[0x18];                   // 00
    gfx::ArrayData map;                 // 18
};
static_assert(offsetof(TextKeyMap, map) == 0x18, "layout");
constexpr int kNoKey = -1;
}  // namespace

extern "C" void GArrayDataBase_GFxTextKeyMap_KeyMapEntry_Reserve(gfx::ArrayData* array, void* heapOwner, size_t capacity);  // 140d98f60: Reserve

extern "C" void sub_140d8ef80(TextKeyMap* self, const KeyMapEntry* entry) {
    gfx::ArrayData* map = &self->map;
    const int keyCode = entry->keyCode;
    const auto index = (size_t)gfx::PartitionPoint(0, map->size, [=](long long i) {
        return (int)((unsigned)((const KeyMapEntry*)map->items)[i].keyCode - (unsigned)keyCode) < 0;
    });
    gfx::ResizeArrayAndConstruct<KeyMapEntry>(map, map, map->size + 1, GArrayDataBase_GFxTextKeyMap_KeyMapEntry_Reserve, [](KeyMapEntry* added) { added->keyCode = kNoKey; });

    const size_t last = map->size - 1;
    if (index < last) {
        KeyMapEntry* place = (KeyMapEntry*)map->items + index;
        crt_memmove(place + 1, place, (last - index) * sizeof(KeyMapEntry));
    }
    _mm_storeu_si128((__m128i*)map->items + index, _mm_loadu_si128((const __m128i*)entry));
}
