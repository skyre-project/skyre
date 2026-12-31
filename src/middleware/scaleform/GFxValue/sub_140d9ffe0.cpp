// name: GASColorProto::GASColorProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASColorProto)
// Makes the prototype of ActionScript's Color.
#include "gfx_prototypes.h"

extern "C" gfx::ColorPrototype* sub_140d9ffe0(gfx::ColorPrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructColorPrototype<gfx::kCallSetPrototype>(self, strings, prototype, constructor);
}
