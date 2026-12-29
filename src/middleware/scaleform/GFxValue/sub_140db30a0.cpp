// name: GASPrototype<GASStringObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASStringObject,GASEnvironment>'s vtable 141a33400 in the GFx 3.3.94 library)
// Destroys the object, the prototype of an ActionScript class that holds a string, and frees its memory if the flags ask for it.
#include "gfx_action_object.h"
#include "gfx_object.h"
#include "global_names.h"

namespace {
struct Prototype_141a33400 {
    gfx::ActionObject object;           // 00
    char unk28[0x40];                   // 28
    gfx::ActionStringNode* text;        // 68
    char prototypePart[0x40];           // 70
};
static_assert(offsetof(Prototype_141a33400, text) == 0x68 && sizeof(Prototype_141a33400) == 0xB0, "layout");
}  // namespace

extern "C" char DAT_141a33400[], DAT_141a33448[], DAT_141a334f0[];

extern "C" Prototype_141a33400* sub_140db30a0(Prototype_141a33400* self, unsigned flags) {
    gfx::DestroyPrototypePart(self, 0x70, GASPrototype_GASStringObject_GASEnvironment_vftable, GASPrototype_GASStringObject_GASEnvironment_vftable_20, GASPrototype_GASStringObject_GASEnvironment_vftable_70);
    gfx::ReleaseString(self->text);
    GASObject_dtor(self);  // ~GASObject
    gfx::FinishDelete(self, flags, sizeof(Prototype_141a33400));
    return self;
}
