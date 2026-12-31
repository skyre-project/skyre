// name: GASImeProto::GASImeProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASImeProto)
// Makes the prototype of ActionScript's IME.
#include "gfx_prototypes.h"

extern "C" gfx::ImePrototype* sub_140dd1850(gfx::ImePrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructImePrototype<gfx::kDirectSetMemberRaw>(self, strings, prototype, constructor);
}
