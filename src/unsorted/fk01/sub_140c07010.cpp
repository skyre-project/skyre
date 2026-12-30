// name: hkAgentNnMachine_FindAgent  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkAgentNnMachine_FindAgent: looks the agent of two linked collidables up in the shorter of their two lists; the collision listeners remove the result)
// Searches the smaller array of 16-byte pairs at +0x70/+0x78 for the other node and returns the paired value.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140c07010_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c07010_a1 {
    unsigned char _pad_0[0x78];
    int count;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c07010_a1) == 0x7C, "Struct_140c07010_a1 layout");
}

namespace {
// Struct_140c07010_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c07010_a2 {
    unsigned char _pad_0[0x78];
    int count;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c07010_a2) == 0x7C, "Struct_140c07010_a2 layout");
}

namespace {
// Struct_140c07010_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c07010_src {
    unsigned char _pad_0[0x70];
    void* entries;                        // 70  src: GUESS (low)
    int count;                          // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140c07010_src) == 0x80, "Struct_140c07010_src layout");
}

namespace {
struct PairEntry {
    void* value;
    void* other;
};
}  // namespace

extern "C" void* sub_140c07010(Struct_140c07010_a1* ownerA /* src: GUESS (medium) */, Struct_140c07010_a2* ownerB /* src: GUESS (medium) */) {
    char* target = (char*)ownerB;
    Struct_140c07010_src* src;
    if (ownerA->count <= ownerB->count) {
        src = (Struct_140c07010_src*)ownerA;
    } else {
        src = (Struct_140c07010_src*)ownerB;
        target = (char*)ownerA;
    }

    int count = src->count;
    int i = 0;
    if (count > 0) {
        PairEntry* entries = (PairEntry*)src->entries;
        for (s64 idx = 0; idx < count; ++i, ++idx) {
            if (entries[idx].other == target) {
                return entries[i].value;
            }
        }
    }
    return nullptr;
}
