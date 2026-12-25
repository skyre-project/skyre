// name: IsFlagC7Set  // src: GUESS (confidence: low) (single-byte flag test at offset 0xC7 returning non-zero; meaning unknown)
// sub_140ac6b20: tests whether byte at +0xC7 is non-zero
#include "types/hkbRagdollDriver.h"
#include "types/Struct_140ac8b80.h"

namespace {
// Struct_140ac6b20_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac6b20_obj {
    unsigned char _pad_0[0xC7];
    unsigned char unkC7;  // C7
};
static_assert(sizeof(Struct_140ac6b20_obj) == 0xC8, "Struct_140ac6b20_obj layout");
}
extern "C" bool sub_140ac6b20(const hkbRagdollDriver* obj) {
    return (const char)(((Struct_140ac6b20_obj*)obj)->unkC7) != 0;
}
