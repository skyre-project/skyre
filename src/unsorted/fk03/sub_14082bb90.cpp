// name: BSTArray<CombatEquippedItem,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: FO4_PDB (?ConstructDefaultItems@?$BSTArray@VCombatEquippedItem@@VBSTArrayHeapAllocator@@@@AEAAXII@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.4, 3.0 above the next one)
// sub_14082bb90: initializes `count` 16-byte array entries starting at `start`
#include <stdint.h>

namespace {
struct Entry {
    uint64_t a;
    uint32_t b;
    uint32_t c;
};
}  // namespace

extern "C" Entry* sub_14082bb90(Entry** arr, uint32_t start, uint32_t count) {
    Entry* p = *arr + start;
    if (count) {
        size_t n = count;
        do {
            p->a = 0;
            p->b = 0xFF7FFFFFu;
            ++p;
            --n;
        } while (n);
    }
    return p;
}
