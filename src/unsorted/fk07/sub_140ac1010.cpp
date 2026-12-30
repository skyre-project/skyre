// name: CreateObjectByTypeCode  // src: GUESS (confidence: low) (maps byte at +0x13 to type code 0x10/0x12, then forwards to sub_140abe2d0)
// sub_140ac1010: dispatches to sub_140abe2d0 with a type code based on byte at +0x13
#include <stdint.h>

// Opaque_140ac1010_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ac1010_a2;

namespace {
// Struct_140ac1010_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac1010_a1 {
    void* name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xB];
    unsigned char kind;  // 13  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ac1010_a1) == 0x18, "Struct_140ac1010_a1 layout");
}

extern "C" int* hkTrackerTypeTreeCache_newNamedNode_be2d0(char* cache, int type, char* name, bool allocName);  // 140abe2d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int* sub_140ac1010(Struct_140ac1010_a1* typeInfo /* src: GUESS (medium) */, Opaque_140ac1010_a2* typeCache /* src: GUESS (medium) */) {
    uint8_t unk13 = typeInfo->kind;
    int typeFlags = 0;
    if (unk13 == 0) {
        typeFlags = 0x10;
    } else if (unk13 == 1 || unk13 == 2) {
        typeFlags = 0x12;
    }
    return hkTrackerTypeTreeCache_newNamedNode_be2d0((char*)typeCache, typeFlags, (char*)typeInfo->name, true);
}
