// name: bhkUnaryAction::CopyCinfo  // src: LE_MAP (matched by reading the code, confidence: high: action cinfo plus the one entity; LE map)
#include "types/Struct_141093370.h"
#include "types/bhkRefObject.h"

namespace {
// Struct_141090fa0_value: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141090fa0_value {
    unsigned char _pad_0[0x30];
    long long entity;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141090fa0_value) == 0x38, "Struct_141090fa0_value layout");
}
extern "C" void sub_141093370(bhkRefObject*, void*);
// Copies the referenced object's field at +0x30 into out+8, or 0 when no referenced object is set.
extern "C" long long sub_141090fa0(bhkRefObject* self, Struct_141093370* out /* src: GUESS (low) */) {
    sub_141093370(self, out);
    Struct_141090fa0_value* value = (Struct_141090fa0_value*)self->referencedObject;  // src: GUESS (low)
    if (value) {
        value = (Struct_141090fa0_value*)value->entity;
        out->entity = (long long)value;
    } else {
        out->entity = 0;
    }
    return (long long)value;  // src: GUESS (low)
}
