// name: Vector_EmplaceBack  // src: GUESS (confidence: low) (tail-appends a 0x40-byte record, falls back to a grow-insert helper when full, clones via vfunc into)
#include "types/Struct_140131480.h"

namespace {
// Struct_1401314f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401314f0_a2 {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401314f0_a2) == 0x40, "Struct_1401314f0_a2 layout");
}

namespace {
// Struct_1401314f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401314f0_p {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401314f0_p) == 0x40, "Struct_1401314f0_p layout");
}
extern "C" char* std_vector_function_Emplace_reallocate(void* v, char* where, const void* val);  // 140131960

// Vector-style append of a 0x40-byte record: tail-insert if at end, else fill slot via vfunc on val+0x38 and bump begin.
extern "C" void sub_1401314f0(Struct_140131480* self, Struct_1401314f0_a2* val /* src: GUESS (medium) */) {
    Struct_1401314f0_p* p = (Struct_1401314f0_p*)*(char**)&self->end;
    if (*(char**)&self->unk10 == (char*)p) {
        std_vector_function_Emplace_reallocate((void*)self, (char*)p, val);
        return;
    }
    p->impl = 0;
    void** unk38 = (void**)val->impl;
    if (unk38)
        p->impl = (*(void* (**)(void*, void*))(*(char**)unk38))(unk38, p);
    *(char**)&self->end += 0x40;
}
