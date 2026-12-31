// name: GASSelectionProto::GASSelectionProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASSelectionProto)
// Makes the prototype of ActionScript's Selection.
#include "gfx_prototypes.h"

extern "C" gfx::SelectionPrototype* sub_140dc3d50(gfx::SelectionPrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructSelectionPrototype<gfx::kDirectSetMemberRaw>(self, strings, prototype, constructor);
}
