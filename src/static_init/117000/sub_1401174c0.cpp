// name: BSStringArray::Push  // src: GUESS (confidence: medium) (appends a 16-byte BSString in place when end != capacity, else grows via sub_140117910)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names

namespace {
// Struct_1401174c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401174c0_self {
    unsigned char _pad_0[0x8];
    char* end;                        // 08  src: GUESS (medium)
    char* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401174c0_self) == 0x18, "Struct_1401174c0_self layout");
}

namespace {
// Struct_1401174c0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401174c0_v3 {
    unsigned long long chars;           // 00  src: GUESS (medium)
    unsigned int lengthAndCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401174c0_v3) == 0x10, "Struct_1401174c0_v3 layout");
}
struct BSStr;
struct Vec;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* std_vector_BSString_Emplace_reallocate(Vec* v, char* where, const BSStr* val);  // 140117910
extern "C" char DAT_141b58020[];

extern "C" char sub_1401174c0(Vec* object /* src: GUESS (low) */, const BSStr* val /* src: GUESS (medium) */) {
    Struct_1401174c0_self* self = (Struct_1401174c0_self*)object;
    Struct_1401174c0_v3* unk08 = (Struct_1401174c0_v3*)self->end;
    if (self->capacityEnd == (char*)unk08)
        return (char)(size_t)std_vector_BSString_Emplace_reallocate(object, (char*)unk08, val);
    unk08->chars = 0;
    unk08->lengthAndCapacity = 0;
    char* string = *(char**)val;
    char* chars = (char*)str_Empty_19;
    if (string)
        chars = string;
    char result = (char)BSString_Set_0d710((BSStr*)unk08, chars, 0);
    self->end += 0x10;
    return result;
}
