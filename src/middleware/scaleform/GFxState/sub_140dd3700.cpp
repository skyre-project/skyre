// name: GASMovieClipLoader::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 2 of vtable 141a38b00; its member at +68 is the hash of GASMovieClipLoader::ProgressDesc)
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_action_object.h"
#include "gfx_object.h"

namespace {
// Struct_140dd3700_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd3700_self {
    unsigned char _pad_0[0x68];
    unsigned char loadingClips[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd3700_self) == 0x70, "Struct_140dd3700_self layout");
}

extern "C" void GHashSetBase_dtor_854c0(void* hash);  // 140d854c0

extern "C" char* sub_140dd3700(Struct_140dd3700_self* self, unsigned flags) {
    GHashSetBase_dtor_854c0(&self->loadingClips);  // the progress of every clip that is loading
    GASObject_dtor(self);  // ~GASObject
    gfx::FinishDelete(self, flags, 0x80);
    return (char*)self;
}
