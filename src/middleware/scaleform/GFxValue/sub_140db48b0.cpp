// name: GASNumberProto::GASNumberProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASNumberProto)
// Makes the prototype of ActionScript's Number.
#include "gfx_prototypes.h"

extern "C" gfx::NumberPrototype* sub_140db48b0(gfx::NumberPrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructNumberPrototype<gfx::kVirtualSetMemberRaw>(self, strings, prototype, constructor);
}
