// name: GASMovieClipLoaderProto::GASMovieClipLoaderProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASMovieClipLoaderProto)
// Makes the prototype of ActionScript's MovieClipLoader.
#include "gfx_prototypes.h"

extern "C" gfx::MovieClipLoaderPrototype* sub_140d85340(gfx::MovieClipLoaderPrototype* self, gfx::StringContext* strings, void* prototype,
                                       const gfx::FunctionRef* constructor) {
    return gfx::ConstructMovieClipLoaderPrototype<gfx::kVirtualSetMemberRaw>(self, strings, prototype, constructor);
}
