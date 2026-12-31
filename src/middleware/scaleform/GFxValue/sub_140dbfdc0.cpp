// name: GASMouseProto::GASMouseProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASMouseProto)
// Makes the prototype of ActionScript's Mouse.
#include "gfx_prototypes.h"

extern "C" gfx::MousePrototype* sub_140dbfdc0(gfx::MousePrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructMousePrototype<gfx::kDirectSetMemberRaw>(self, strings, prototype, constructor);
}
