// name: GFxCharacter::GetWorldMatrix_140d35960  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.651))
// sub_140d35960 -- resolve a node's 6-dword value: if it has a parent chain (+0x30) resolve the
// parent first and combine (sub_140d039e0), else copy the local value (+0x58..+0x6c).
#include "mem_tag_scope_field64.h"

namespace {
// Struct_140d35960_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d35960_self {
    unsigned char _pad_0[0x30];
    void* parent;  // +30  src: GUESS (medium)
    unsigned char _pad_38[0x20];
    unsigned int matrix;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d35960_self) == 0x60, "Struct_140d35960_self layout");
}
extern "C" void GMatrix2D_Prepend(unsigned*, unsigned*);  // 140d039e0

extern "C" void sub_140d35960(Struct_140d35960_self* self, unsigned* out) {
    unsigned* v = &self->matrix;
    if (self->parent) {
        sub_140d35960((Struct_140d35960_self*)((char*)self->parent), out);
        GMatrix2D_Prepend(out, v);
        return;
    }
    out[0] = v[0];
    out[1] = v[1];
    out[2] = v[2];
    out[3] = v[3];
    out[4] = v[4];
    out[5] = v[5];
}
