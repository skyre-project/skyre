// BGSStoryEventMember: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryEventMember.h
#include "types/BGSStoryEventMember.h"
#include "mem_tag_scope_field64.h"
#include "placeholder_slots.h"
namespace {
// Struct_140533d10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140533d10_self {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140533d10_self) == 0x10, "Struct_140533d10_self layout");
}
// Opaque_140533d10_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140533d10_arg;
namespace {
// Struct_140533d10_bytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140533d10_bytes {
    signed char idLowByte;                  // 00  src: GUESS (medium)
    signed char idHighByte;                  // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140533d10_bytes) == 0x8, "Struct_140533d10_bytes layout");
}
extern "C" bool BSString_Set_0d710(void*, const char*, unsigned int);
extern "C" char DAT_141b58020[];

// sub_140533d10  name: BGSStoryEventMember::BGSStoryEventMember  // src: FO4_PDB (BGSStoryEventMember::BGSStoryEventMember, grow rv6 G1)
// sub_140533d10 -- record ctor: id, packed 16-bit value from two signed bytes, then init sub-object.
unsigned* BGSStoryEventMember::Construct_140533d10(unsigned aeType /* name src: FO4_PDB */, void* apName__p, void* apUniqueID__p) {
    SKD_FN(140533d10);
    Struct_140533d10_self* self = (Struct_140533d10_self*)this;
    Opaque_140533d10_arg* apName /* name src: FO4_PDB */ = (Opaque_140533d10_arg*)apName__p;
    Struct_140533d10_bytes* apUniqueID /* name src: FO4_PDB */ = (Struct_140533d10_bytes*)apUniqueID__p;
    try {
        ((unsigned*)self)[0] = aeType;
        // zero the 8-byte sub-object at self+2 before it is initialised below
        self->name = 0;
        ((unsigned*)self)[4] = 0;
        // pack two signed bytes into one 16-bit value: bytes[1] is the high byte
        ((unsigned*)self)[1] = apUniqueID->idHighByte * 0x100 + (int)apUniqueID->idLowByte;
        BSString_Set_0d710(&self->name, (const char*)apName, 0);
    } catch (...) { throw; }
    return (unsigned*)self;
}

// sub_140533d70  name: BGSStoryEventMember::QName  // src: FO4_PDB (BGSStoryEventMember::QName; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
char* BGSStoryEventMember::QName() {
    SKD_FN(140533d70);
    char* a = (char*)this;
    char* nameText = *(char**)(a + 0x8);
    return (((unsigned long long)(unsigned long long)(nameText) != 0) ? nameText : DAT_141b58020);
}
