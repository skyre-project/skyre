// name: BSHash::WildCardCompare  // src: LE_MAP (?WildCardCompare@BSHash@@QAEHAAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Compares two 8-byte records by type/flags or by 32-bit key (+4), sub-type (+2), and 3-bit flags.
#include <stdint.h>

namespace {
struct Record {
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    uint32_t k;
};

__forceinline uint8_t ExtractFlags(const Record* r) {
    return (uint8_t)(((r->b3 >> 5) & 4) + ((r->b0 >> 6) & 2) + (r->b1 >> 7));
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140eba9e0(const Record* left /* src: GUESS (medium) */, const Record* right /* src: GUESS (medium) */) {
    if ((left->b3 & 0x7F) == 0x2A) {
        if (ExtractFlags(left) == ExtractFlags(right))
            return 0;
        return 1;
    }

    uint32_t leftKey = left->k;
    uint32_t rightKey = right->k;
    if (leftKey < rightKey)
        return -1;
    if (leftKey > rightKey)
        return 1;

    if (left->b2 == right->b2 && ExtractFlags(left) == ExtractFlags(right))
        return 0;

    return 1;
}
