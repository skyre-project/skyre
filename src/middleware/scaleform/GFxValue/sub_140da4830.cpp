// name: GASColorTransformProto::GASColorTransformProto  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.611))
// Makes the prototype of ActionScript's ColorTransform.
#include "global_names.h"
#include "gfx_prototype.h"

namespace {
struct Members {  // of GASColorTransformObject, after those of GASObject
    float ColorTransform[4][2];  // 68  GRenderer::Cxform
};
using Prototype = gfx::PrototypeOf<Members>;
static_assert(offsetof(Prototype, part) == 0x88, "GASColorTransformObject layout");
}  // namespace

extern "C" char DAT_141a31240[];  // the list of its functions
extern "C" char DAT_141a31270[], DAT_141a312b8[];  // GASColorTransformObject
extern "C" char DAT_141a31360[], DAT_141a313a8[], DAT_141a31450[];  // GASPrototype<GASColorTransformObject>
extern "C" char DAT_141a31458[], DAT_141a314a0[], DAT_141a31548[];  // GASColorTransformProto
extern "C" void GRenderer_Cxform_ctor(void* self);  // 140d6dcf0: no change

extern "C" Prototype* sub_140da4830(Prototype* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(GASColorTransformObject_vftable, GASColorTransformObject_vftable_GASObjectInterface);
    GRenderer_Cxform_ctor(self->ColorTransform);
    GASObject_Set_proto(&self->interfaceVtbl, strings, prototype);
    gfx::InitPrototypeBase(self, strings, constructor, {GASPrototype_GASColorTransformObject_GASEnvironment_vftable, GASPrototype_GASColorTransformObject_vftable_20, GASPrototype_GASColorTransformObject_vftable_88});

    gfx::InitPrototype(self, strings, {DAT_141a31458, DAT_141a314a0, DAT_141a31548}, DAT_141a31240, gfx::kDontDelete | gfx::kReadOnly, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "redMultiplier", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "greenMultiplier", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "blueMultiplier", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "alphaMultiplier", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "redOffset", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "greenOffset", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "blueOffset", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "alphaOffset", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "rgb", gfx::kInteger, gfx::kDontDelete, &flags);
    return self;
}
