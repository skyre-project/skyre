// name: CompareDescriptorsNotEqual  // src: GUESS (confidence: low) (compares 6-byte element arrays, string arrays and a flag byte, returns true on any difference)
// Inequality comparison for a descriptor with 6-byte entries, string array, and byte flag.
#include <stdint.h>
#include <string.h>

namespace {
struct Elem6 {
    uint16_t w0;
    uint16_t w1;
    uint16_t w2;
};

struct Obj39D420 {
    uint8_t b0;
    uint8_t pad1[7];
    char** strings;
    uint64_t unk10;
    uint32_t numStrings;
    uint32_t pad1C;
    Elem6* elems;
    uint64_t unk28;
    uint32_t numElems;
    uint32_t pad34;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14039d420(const Obj39D420* lhs /* src: GUESS (medium) */, const Obj39D420* rhs /* src: GUESS (medium) */) {
    uint32_t nElems = lhs->numElems;  // src: GUESS (medium)
    bool diff = false;  // src: GUESS (medium)
    if (nElems == rhs->numElems) {
        for (uint32_t i = 0; i < nElems; ++i) {  // src: GUESS (medium)
            if (diff)
                break;
            const Elem6* rhsElem = &rhs->elems[i];  // src: GUESS (medium)
            const Elem6* lhsElem = &lhs->elems[i];  // src: GUESS (medium)
            diff = lhsElem->w0 != rhsElem->w0 || lhsElem->w1 != rhsElem->w1 || lhsElem->w2 != rhsElem->w2;
        }
    } else {
        diff = true;
    }

    uint32_t nStr = lhs->numStrings;  // src: GUESS (medium)
    if (nStr != rhs->numStrings || diff)
        return true;

    for (uint32_t i = 0; i < nStr; ++i) {  // src: GUESS (medium)
        if (diff)
            return true;
        int cmp = strcmp(lhs->strings[i], rhs->strings[i]);  // src: GUESS (medium)
        diff = (cmp != 0);
        if (i + 1 >= nStr) {
            if (cmp != 0)
                return true;
            break;
        }
    }

    if (lhs->b0 != rhs->b0)
        return true;
    return diff;
}
