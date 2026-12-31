// name: GASStyleSheetProto::GASStyleSheetProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASStyleSheetProto)
// Makes the prototype of ActionScript's StyleSheet.
#include "gfx_prototypes.h"

extern "C" gfx::StyleSheetPrototype* sub_140e556b0(gfx::StyleSheetPrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructStyleSheetPrototype<gfx::kCallSetPrototype>(self, strings, prototype, constructor);
}
