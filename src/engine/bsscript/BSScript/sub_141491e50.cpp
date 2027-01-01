// name: IsPropertyAccessible  // src: GUESS (confidence: low) (gates on low 2 bits of self+0x20 flags, looks up key, returns a result bit)
// sub_141491e50: flag-gated lookup via sub_141496840, returns low bit of result byte or 0
#include "types/BSScript__ObjectTypeInfo.h"

namespace {
// Struct_141491e50_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141491e50_key {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141491e50_key) == 0x8, "Struct_141491e50_key layout");
}

namespace {
// Struct_141491e50_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141491e50_result {
    unsigned char flags;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_141491e50_result) == 0x8, "Struct_141491e50_result layout");
}
extern "C" unsigned long long* BSScript_ObjectTypeInfo_FindLinkedUserFlag(void* self, const char* key);  // 141496840

extern "C" char sub_141491e50(BSScript__ObjectTypeInfo* self /* src: GUESS (high) */, Struct_141491e50_key* key /* src: GUESS (medium) */, bool notFinal /* src: GUESS (low) */) {
    unsigned flags = self->linkedValid & 3;  // src: GUESS (medium)
    if (flags == 3 || (!notFinal && flags == 2)) {
        Struct_141491e50_result* result = (Struct_141491e50_result*)BSScript_ObjectTypeInfo_FindLinkedUserFlag(self, (const char*)key->name);  // src: GUESS (medium)
        if (result)
            return result->flags & 1;
    }
    return 0;
}
