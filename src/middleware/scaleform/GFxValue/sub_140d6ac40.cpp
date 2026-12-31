// name: GASArrayProto::GASArrayProto  // src: GUESS (confidence: medium) (constructor of the Array prototype: object, prototype and own vtables, then its functions)
// Makes the prototype of ActionScript's Array.
#include "gfx_prototypes.h"

extern "C" gfx::ArrayPrototype* sub_140d6ac40(gfx::ArrayPrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructArrayPrototype<gfx::kCallSetPrototype>(self, strings, prototype, constructor);
}
