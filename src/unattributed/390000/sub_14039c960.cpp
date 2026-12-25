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

extern "C" bool sub_14039c960(const Obj39C960* lhs /* src: GUESS (low) */, const Obj39C960* rhs /* src: GUESS (low) */) {
    uint32_t nElems = lhs->numElems;  // src: GUESS (medium)
    bool diff = false;  // src: GUESS (medium)
    if (nElems == rhs->numElems) {
        for (uint32_t i = 0; i < nElems; ++i) {  // src: GUESS (medium)
            if (diff)
                break;
            const Elem38* e2 = &rhs->elems[i];  // src: GUESS (medium)
            const Elem38* e1 = &lhs->elems[i];  // src: GUESS (medium)
            diff = e1->w0 != e2->w0 || e1->w1 != e2->w1 || e1->w2 != e2->w2 || e1->b6 != e2->b6 || e2->f[0] != e1->f[0] || e2->f[1] != e1->f[1] || e2->f[2] != e1->f[2] || e2->f[3] != e1->f[3] || e2->f[4] != e1->f[4] || e2->f[5] != e1->f[5] || e2->f[6] != e1->f[6] || e2->f[7] != e1->f[7] || e2->f[8] != e1->f[8] || e2->f[9] != e1->f[9] || e2->f[10] != e1->f[10] || e2->f[11] != e1->f[11];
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
