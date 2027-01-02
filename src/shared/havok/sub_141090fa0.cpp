// name: bhkUnaryAction::CopyCinfo  // src: LE_MAP (matched by reading the code, confidence: high: action cinfo plus the one entity; LE map)
#include "types/Struct_141093370.h"
#include "types/hkpUnaryAction.h"
#include "types/bhkRefObject.h"

extern "C" void sub_141093370(bhkRefObject*, void*);
// Copies the referenced object's field at +0x30 into out+8, or 0 when no referenced object is set.
extern "C" long long sub_141090fa0(bhkRefObject* self, Struct_141093370* out /* src: GUESS (low) */) {
    sub_141093370(self, out);
    hkpUnaryAction* value = (hkpUnaryAction*)self->referencedObject;  // src: GUESS (low)
    if (value) {
        value = (hkpUnaryAction*)value->entity;
        out->entity = (long long)value;
    } else {
        out->entity = 0;
    }
    return (long long)value;  // src: GUESS (low)
}
