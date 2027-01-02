// name: bhkBinaryAction::CopyCinfo  // src: LE_MAP (matched by reading the code, confidence: high: action cinfo plus entities A and B; LE map)
// sub_1410ede20: forward-call sub_141093370, then copy two qwords from a1->+0x10 into a2[1]/a2[2].
#include "types/Struct_141093370.h"
#include "types/hkpUnaryAction.h"
#include "types/bhkRefObject.h"



namespace {
// Struct_1410ede20_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ede20_refObj {
    unsigned char _pad_0[0x38];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_1410ede20_refObj) == 0x40, "Struct_1410ede20_refObj layout");
}
extern "C" void sub_141093370(bhkRefObject* self, void* output);

// body: MUDCRAB (unmapped/support/FreeFunction_10ede20.cpp)
extern "C" void sub_1410ede20(bhkRefObject* self, Struct_141093370* outExtents /* src: GUESS (low) */) {
    sub_141093370(self, outExtents);
    hkpUnaryAction* refBase = (hkpUnaryAction*)self->referencedObject;  // src: GUESS (low)
    outExtents->entity = refBase ? ((long long)refBase->entity) : 0;
    Struct_1410ede20_refObj* refObj = (Struct_1410ede20_refObj*)self->referencedObject;  // src: GUESS (low)
    if (refObj) {
        outExtents->unk10 = refObj->unk38;
        return;
    }
    outExtents->unk10 = 0;
}
