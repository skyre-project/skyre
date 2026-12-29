// name: Descriptor_IsDifferent  // src: GUESS (confidence: low) (field-by-field equality over element array, string array, and float header; returns true on any mism)
// Inequality comparison for a descriptor with 0x38-byte entries, string array, and float header.
#include <stdint.h>
#include <string.h>

namespace {
struct Elem38 {
    uint16_t w0;
    uint16_t w1;
    uint16_t w2;
    uint8_t b6;
    uint8_t pad7;
    float f[12];
};

struct Obj39C960 {
    uint8_t b0;
    uint8_t pad1[3];
    float f[7];
    char** strings;
    uint64_t unk28;
    uint32_t numStrings;
    uint32_t pad34;
    Elem38* elems;
    uint64_t unk40;
    uint32_t numElems;
    uint32_t pad4C;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14039c960(const Obj39C960* lhs /* src: GUESS (low) */, const Obj39C960* rhs /* src: GUESS (low) */) {
    uint32_t nElems = lhs->numElems;  // src: GUESS (medium)
    bool diff = false;  // src: GUESS (medium)
    if (nElems == rhs->numElems) {
        for (uint32_t i = 0; i < nElems; ++i) {  // src: GUESS (medium)
            if (diff)
                break;
            const Elem38* rightElem = &rhs->elems[i];  // src: GUESS (medium)
            const Elem38* leftElem = &lhs->elems[i];  // src: GUESS (medium)
            diff = leftElem->w0 != rightElem->w0 || leftElem->w1 != rightElem->w1 || leftElem->w2 != rightElem->w2 || leftElem->b6 != rightElem->b6 || rightElem->f[0] != leftElem->f[0] || rightElem->f[1] != leftElem->f[1] || rightElem->f[2] != leftElem->f[2] || rightElem->f[3] != leftElem->f[3] || rightElem->f[4] != leftElem->f[4] || rightElem->f[5] != leftElem->f[5] || rightElem->f[6] != leftElem->f[6] || rightElem->f[7] != leftElem->f[7] || rightElem->f[8] != leftElem->f[8] || rightElem->f[9] != leftElem->f[9] || rightElem->f[10] != leftElem->f[10] || rightElem->f[11] != leftElem->f[11];
        }
    } else {
        diff = true;
    }

    uint32_t nStr = lhs->numStrings;  // src: GUESS (medium)
    if (nStr != rhs->numStrings || diff)
        return true;

    for (uint32_t i = 0; i < nStr; ++i) {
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
    if (rhs->f[0] != lhs->f[0])
        return true;
    if (rhs->f[1] != lhs->f[1])
        return true;
    if (rhs->f[2] != lhs->f[2])
        return true;
    if (rhs->f[3] != lhs->f[3])
        return true;
    if (rhs->f[4] != lhs->f[4])
        return true;
    if (rhs->f[5] != lhs->f[5])
        return true;
    if (rhs->f[6] != lhs->f[6])
        return true;
    return diff;
}
