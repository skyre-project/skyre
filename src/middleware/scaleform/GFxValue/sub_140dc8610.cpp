// name: GASTextFormatProto::GASTextFormatProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASTextFormatProto)
// Makes the prototype of ActionScript's TextFormat.
#include "gfx_prototypes.h"

extern "C" gfx::TextFormatPrototype* sub_140dc8610(gfx::TextFormatPrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructTextFormatPrototype<gfx::kCallSetPrototype>(self, strings, prototype, constructor);
}
