// name: LookupFormByIdAndType  // src: GUESS (confidence: low) (reads a dword ID at src+0x14, branches on byte src+0x1a==0x5b, then dispatches one of two sub-tables)
// sub_1409e8070: copy dword a2+0x14 to a local; dispatch sub_14029c0b0 on a1+0x40 or a1+0x10 by a2[0x1a]==0x5b
#include "types/BGSListForm.h"

namespace {
// Struct_1409e8070_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e8070_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x30];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e8070_self) == 0x48, "Struct_1409e8070_self layout");
}

namespace {
// Struct_1409e8070_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e8070_src {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x2];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x1];
};
static_assert(sizeof(Struct_1409e8070_src) == 0x1C, "Struct_1409e8070_src layout");
}
extern "C" char BSTHashSet_Insert(void* self, void* v);  // 14029c0b0

extern "C" char sub_1409e8070(Struct_1409e8070_self* self /* src: GUESS (low) */, Struct_1409e8070_src* src /* src: GUESS (low) */) {
    unsigned int id = src->unk14;  // src: GUESS (medium)
    if (((BGSListForm*)src)->formType == 0x5b)
        return BSTHashSet_Insert(&self->unk40, &id);
    return BSTHashSet_Insert(&self->unk10, &id);
}
