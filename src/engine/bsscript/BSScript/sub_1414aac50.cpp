// name: BSScript::LazyInitCachedName  // src: GUESS (confidence: low) (returns slot at +8; fills it lazily from the string at +0 when its length is zero)
// sub_1414aac50: if a1->str is non-empty and sub_140eb1380(a1+8) is zero, build a temp via sub_140eb0f90 and store it via sub_140eb1250; always returns a1+8.

// Opaque_1414aac50_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414aac50_tmp;

#include "types/_nested.h"

namespace {
// Struct_1414aac50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414aac50_self {
    void* sourceString;                        // 00  src: GUESS (medium)
    unsigned char cachedString[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414aac50_self) == 0x10, "Struct_1414aac50_self layout");
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);  // 140eb1250
extern "C" long long BSFixedString_length(void* self);  // 140eb1380

namespace {
struct Scrap {
    char* v;
    ~Scrap() { BSFixedString_Release(this); }
};
}

// Returns the string slot at offset 8; the temp is only written when the slot is empty.
extern "C" char* sub_1414aac50(Struct_1414aac50_self* self /* src: GUESS (medium) */) {
    if (!self->sourceString || !*(char*)self->sourceString)
        return (char*)&self->cachedString;
    if ((int)BSFixedString_length(&self->cachedString) == 0) {
        Scrap scrap;  // src: GUESS (low)
        Opaque_1414aac50_tmp* tmp = (Opaque_1414aac50_tmp*)BSFixedString_ctor_b0f90(&scrap.v, (char*)self->sourceString);  // src: GUESS (low)
        BSFixedString_MoveAssign(&self->cachedString, tmp);
    }
    return (char*)&self->cachedString;
}
