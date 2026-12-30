// name: GetVariantSerializedSize  // src: GUESS (confidence: medium) (switches on a 16-bit type tag; returns fixed sizes per tag, and strlen+2 for the string case)
// sub_14148b7c0: compute serialized byte size of a variant value by its 16-bit type tag
#include <string.h>

namespace {
// Struct_14148b7c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148b7c0_a2 {
    unsigned int type;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_14148b7c0_a2) == 0x8, "Struct_14148b7c0_a2 layout");
}

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSScript_BoundScript_SimpleValue_AsString(void* self, void* a2);  // 1414976a0

namespace {
struct StrHolder {
    char* p;
    __forceinline StrHolder() : p(nullptr) {}
    __forceinline ~StrHolder() { BSFixedString_Release(&p); }
};
}  // namespace

extern "C" unsigned int sub_14148b7c0(void* serializer /* src: GUESS (medium) */, Struct_14148b7c0_a2* variable /* src: GUESS (medium) */) {
    (void)serializer;
    switch (variable->type & 0xFFFF) {
    case 1:
        return 8;
    case 2: {
        StrHolder s;
        BSScript_BoundScript_SimpleValue_AsString(variable, &s.p);
        return strlen(s.p) + 2;
    }
    case 3:
    case 4:
        return 4;
    case 5:
        return 1;
    default:
        return 0;
    }
}
