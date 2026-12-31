// name: GASDateProto::GASDateProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASDateProto)
// Makes the prototype of ActionScript's Date.
#include "gfx_prototypes.h"

extern "C" gfx::DatePrototype* sub_140dbcc90(gfx::DatePrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructDatePrototype<gfx::kDirectSetMemberRaw>(self, strings, prototype, constructor);
}
