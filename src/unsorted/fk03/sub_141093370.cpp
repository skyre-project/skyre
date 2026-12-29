// name: bhkRefObject::GetReferencedObjectSubField  // src: GUESS (confidence: low) (reads self->referencedObject, dereferences +0x20 into out-pointer, zeroes on null)
// Reads a nested pointer at [a1 + 0x10] -> [+0x20] into *a2, or zeroes *a2 if null.
#include "types/Struct_141093370.h"
#include "types/bhkRefObject.h"
#include <stdint.h>

namespace {
// Struct_141093370_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141093370_p {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_141093370_p) == 0x28, "Struct_141093370_p layout");
}

extern "C" void sub_141093370(bhkRefObject* self, Struct_141093370* output /* src: GUESS (medium) */) {
    Struct_141093370_p* p = (Struct_141093370_p*)self->referencedObject;
    if (p) {
        output->unk00 = p->unk20;
    } else {
        output->unk00 = 0;
    }
}
