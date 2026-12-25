// name: bhkRefObject::GetExtents  // src: GUESS (confidence: low) (forwards to a base call, then copies two qwords from referencedObject into a2 output fields)
// sub_1410ede20: forward-call sub_141093370, then copy two qwords from a1->+0x10 into a2[1]/a2[2].
#include "types/Struct_141093370.h"
#include "types/bhkRefObject.h"

namespace {
// Struct_1410ede20_referencedObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ede20_referencedObject {
    long long unk00;  // 00
};
static_assert(sizeof(Struct_1410ede20_referencedObject) == 0x8, "Struct_1410ede20_referencedObject layout");
}

namespace {
// Struct_1410ede20_refBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ede20_refBase {
    unsigned char _pad_0[0x30];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_1410ede20_refBase) == 0x38, "Struct_1410ede20_refBase layout");
}

namespace {
// Struct_1410ede20_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ede20_refObj {
    unsigned char _pad_0[0x38];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_1410ede20_refObj) == 0x40, "Struct_1410ede20_refObj layout");
}
extern "C" void sub_141093370(bhkRefObject* a1, void* a2);

extern "C" long long sub_1410ede20(bhkRefObject* self, Struct_141093370* outExtents /* src: GUESS (low) */) {
    sub_141093370(self, outExtents);
    long long leadQword = ((Struct_1410ede20_referencedObject*)self->referencedObject)->unk00;  // src: GUESS (low)
    Struct_1410ede20_refBase* refBase = (Struct_1410ede20_refBase*)self->referencedObject;  // src: GUESS (low)
    leadQword = 0;
    if (refBase)
        leadQword = refBase->unk30;
    outExtents->unk08 = leadQword;
    Struct_1410ede20_refObj* refObj = (Struct_1410ede20_refObj*)self->referencedObject;  // src: GUESS (low)
    if (refObj) {
        long long tailQword = refObj->unk38;  // src: GUESS (low)
        outExtents->unk10 = tailQword;
        return tailQword;  // src: GUESS (low)
    }
    outExtents->unk10 = 0;
    return (long long)refObj;
}
