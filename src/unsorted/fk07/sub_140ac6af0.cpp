// name: fk07_IsByteC6Set  // src: GUESS (confidence: low) (returns non-zero test of byte at offset 0xC6; meaning of field unknown)
// sub_140ac6af0: returns true if byte at +0xC6 is non-zero
#include "types/hkbRagdollDriver.h"
#include "types/Struct_140ac8b80.h"

namespace {
// Struct_140ac6af0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6af0_self {
    unsigned char _pad_0[0xC6];
    unsigned char unkC6;  // C6
};
static_assert(sizeof(Struct_140ac6af0_self) == 0xC7, "Struct_140ac6af0_self layout");
}
extern "C" bool sub_140ac6af0(const hkbRagdollDriver* self) {
    return (const char)(((Struct_140ac6af0_self*)self)->unkC6) != 0;
}
