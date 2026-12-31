// name: GASBitmapDataProto::GASBitmapDataProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASBitmapDataProto)
// Makes the prototype of ActionScript's BitmapData.
#include "gfx_prototypes.h"

extern "C" gfx::BitmapDataPrototype* sub_140dac390(gfx::BitmapDataPrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructBitmapDataPrototype<gfx::kVirtualSetMemberRaw>(self, strings, prototype, constructor);
}
