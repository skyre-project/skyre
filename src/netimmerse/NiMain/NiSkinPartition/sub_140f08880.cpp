// name: NiSkinPartition::BoneSet::ContainsTriangle  // src: FO4_PDB (order: between 140f08610 and 140f09490; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 193, here 193)
// Reconstructed bsearch table lookup loop (sub_140f08880)
#include <stddef.h>
#include <stdint.h>

extern "C" __declspec(dllimport) void* bsearch(
    const void* key,
    const void* base,
    size_t num,
    size_t width,
    int (*compare)(const void*, const void*));

extern "C" int CompareIndices_08a00(const void* a, const void* b);  // 140f08a00

namespace {

struct SearchTable {
    const void* data;
    uint32_t pad8;
    uint32_t count;
};

struct SubList {
    uint8_t* data;
    uint32_t pad8;
    uint32_t count;
};

}  // namespace

extern "C" bool sub_140f08880(const SearchTable* table /* src: GUESS (medium) */,
                              const uint16_t* indices /* src: GUESS (medium) */,
                              const SubList* subLists /* src: GUESS (medium) */) {
    for (uint32_t i = 0; i < 3; ++i, ++indices) {
        uint16_t idx = *indices;
        uint32_t count = subLists[idx].count;
        for (uint32_t j = 0; j < count; ++j) {
            uint16_t key = *(uint16_t*)(subLists[idx].data + (size_t)j * 8);
            if (!bsearch(&key, table->data, table->count, 2, CompareIndices_08a00)) {
                return false;
            }
        }
    }
    return true;
}
