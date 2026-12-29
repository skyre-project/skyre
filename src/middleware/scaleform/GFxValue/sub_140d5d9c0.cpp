// name: GASMovieClipObject::DeleteMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.974; declared bool GASMovieClipObject::DeleteMember(GASStringContext *,GASString const &))
// Takes a member away. If it is a handler like onPress, the movie clip no longer counts as having one.
#include "gfx_fn_call.h"

namespace {
struct MovieClipInterface {  // the GASObjectInterface part of GASMovieClipObject
    const void* vtbl;                   // 00
    char unk08[0x48];                   // 08
    unsigned short buttonEventMask;     // 50
};
static_assert(offsetof(MovieClipInterface, buttonEventMask) == 0x50, "GASMovieClipObject layout");
}  // namespace

extern "C" unsigned short GASMovieClipObject_GetButtonEventNameMask(gfx::StringContext* strings, gfx::ActionStringNode* const* name);  // 140d60db0: the bit of an event's name
extern "C" bool GASObject_DeleteMember(MovieClipInterface* self, gfx::StringContext* strings, gfx::ActionStringNode* const* name);  // 140d12240: GASObject::DeleteMember

extern "C" bool sub_140d5d9c0(MovieClipInterface* self, gfx::StringContext* strings, gfx::ActionStringNode* const* name) {
    const gfx::ActionStringNode* node = *name;
    if (node->size > 2 && node->text[0] == 'o' && node->text[1] == 'n') {
        gfx::Value value;
        value.type = gfx::kUndefined;
        if (gfx::GetMemberRaw(self, strings, name, &value)) {
            const unsigned short eventBit = GASMovieClipObject_GetButtonEventNameMask(strings, name);
            if (eventBit != 0)
                self->buttonEventMask &= ~eventBit;
        }
        GASValue_dtor(&value);
    }
    return GASObject_DeleteMember(self, strings, name);
}
