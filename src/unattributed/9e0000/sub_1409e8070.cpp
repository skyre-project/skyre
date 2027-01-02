// name: LookupFormByIdAndType  // src: GUESS (confidence: low) (reads a dword ID at src+0x14, branches on byte src+0x1a==0x5b, then dispatches one of two sub-tables)
// sub_1409e8070: copy dword a2+0x14 to a local; dispatch sub_14029c0b0 on a1+0x40 or a1+0x10 by a2[0x1a]==0x5b
#include "types/BGSListForm.h"

namespace {
// Struct_1409e8070_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e8070_self {
    unsigned char _pad_0[0x10];
    unsigned char formSet[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char listSet[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409e8070_self) == 0x48, "Struct_1409e8070_self layout");
}

extern "C" char BSTHashSet_Insert(void* self, void* v);  // 14029c0b0

extern "C" char sub_1409e8070(Struct_1409e8070_self* self /* src: GUESS (low) */, BGSListForm* src /* src: GUESS (low) */) {
    unsigned int id = src->formID;  // src: GUESS (medium)
    if (src->formType == 0x5b)
        return BSTHashSet_Insert(&self->listSet, &id);
    return BSTHashSet_Insert(&self->formSet, &id);
}
