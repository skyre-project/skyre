// name: GFxSpriteDef::`scalar deleting destructor'  // src: GUESS (confidence: high) (slot 0 of the class's vtable)
// Destroys a sprite's definition: the tags of its frames, the table of named frames and the scale-9 grid.
#include "gfx_object.h"
#include "global_names.h"

namespace {
struct Frame {  // GFxTimelineDef::Frame
    void* tags;                         // 00
    unsigned count;                     // 08
};

struct SpriteDef {
    const void* vtbl;                   // 00
    char unk08[0x20];                   // 08
    char namedFrames[0x8];              // 28  a hash
    char unk30[0x8];                    // 30
    Frame* frames;                      // 38
    size_t frameCount;                  // 40
    size_t frameCapacity;               // 48
    void* scale9Grid;                   // 50
    char unk58[0x8];                    // 58
};
static_assert(sizeof(Frame) == 0x10, "GFxTimelineDef::Frame layout");
static_assert(offsetof(SpriteDef, namedFrames) == 0x28 && offsetof(SpriteDef, frames) == 0x38, "GFxSpriteDef layout");
static_assert(offsetof(SpriteDef, scale9Grid) == 0x50 && sizeof(SpriteDef) == 0x60, "GFxSpriteDef layout");
}  // namespace

extern "C" char DAT_141a2bab8[], DAT_141a2b938[];  // vtables of GFxSpriteDef and of its base GFxResource
extern "C" void GFxTimelineDef_Frame_DestroyTags(Frame* frame);  // 140e03140: GFxTimelineDef::Frame::DestroyTags
extern "C" void GHashSetBase_dtor_5aa30(void* hash);  // 140d5aa30

extern "C" SpriteDef* sub_140d5b400(SpriteDef* self, unsigned flags) {
    self->vtbl = DAT_141a2bab8;
    for (unsigned i = 0; i < self->frameCount; ++i)
        GFxTimelineDef_Frame_DestroyTags(&self->frames[i]);
    gfx::Free(self->scale9Grid);
    gfx::Free(self->frames);
    GHashSetBase_dtor_5aa30(self->namedFrames);

    self->vtbl = GFxResource_vftable;
    gfx::FinishDelete(self, flags, sizeof(SpriteDef));
    return self;
}
