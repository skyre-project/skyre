// name: SaveMappedEntryArray  // src: GUESS (confidence: medium) (writes count, then per entry a remapped key via callback plus a 4-byte field and 1-byte field throug)
// sub_140738f60: writes array count and per-element mapped key + fields into BGSSaveGameBuffer
#include <stdint.h>

struct BGSSaveGameBuffer;

extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00

namespace {
struct ArrayEntry {
    uint32_t a;
    uint8_t b;
    uint8_t pad[3];
};

struct ArrayData {
    ArrayEntry* entries;
    uint64_t unk08;
    uint32_t count;
};

__forceinline void WriteSaveData(BGSSaveGameBuffer* buf, const void* src, unsigned size) {
    reinterpret_cast<void (*)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned)>(
        &BGSSaveGameBuffer_SaveDataEndian)(buf, src, size, size, 0);
}
}  // namespace

extern "C" void sub_140738f60(BGSSaveGameBuffer* buf, const ArrayData* arr, uint32_t (*fn)(uint32_t)) {
    uint32_t count = arr->count;
    WriteSaveData(buf, &count, 4);
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t mapped = fn(i);
        WriteSaveData(buf, &mapped, 4);
        const ArrayEntry* entry = &arr->entries[i];
        WriteSaveData(buf, &entry->a, 4);
        WriteSaveData(buf, &entry->b, 1);
    }
}
