// name: GFxMovieRoot::WideStringStorage::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.741; declared void * GFxMovieRoot::WideStringStorage::`scalar deleting destructor'(unsigned int))
// Drops the string and, if the flags ask for it, frees the object's memory.
#include "gfx_action_object.h"
#include "gfx_object.h"

namespace {
struct WideStringStorage {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    gfx::ActionStringNode* text;        // 10
    void* unk18;                        // 18
};
static_assert(offsetof(WideStringStorage, text) == 0x10, "GFxMovieRoot::WideStringStorage layout");
static_assert(sizeof(WideStringStorage) == 0x20, "GFxMovieRoot::WideStringStorage layout");
}  // namespace

extern "C" char DAT_141a235b0[];

extern "C" WideStringStorage* sub_140cf3680(WideStringStorage* self, unsigned flags) {
    self->vtbl = DAT_141a235b0;
    gfx::ReleaseString(self->text);
    GRefCountImplCore_dtor_f3100(self);
    gfx::FinishDelete(self, flags, sizeof(WideStringStorage));
    return self;
}
