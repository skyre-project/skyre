// name: GASStringProto::GASStringProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASStringProto)
// Makes the prototype of ActionScript's String.
#include "gfx_prototypes.h"

extern "C" gfx::StringPrototype* sub_140db2eb0(gfx::StringPrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructStringPrototype<gfx::kVirtualSetMemberRaw>(self, strings, prototype, constructor);
}
