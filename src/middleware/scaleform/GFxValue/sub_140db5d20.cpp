// name: GASBooleanProto::GASBooleanProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASBooleanProto)
// Makes the prototype of ActionScript's Boolean.
#include "gfx_prototypes.h"

extern "C" gfx::BooleanPrototype* sub_140db5d20(gfx::BooleanPrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructBooleanPrototype<gfx::kDirectSetMemberRaw>(self, strings, prototype, constructor);
}
