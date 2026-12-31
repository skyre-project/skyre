// name: GASTransformProto::GASTransformProto  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.440, 1 matched callees agree; declared GASTransformProto::GASTransformProto(GASStringContext *,GASObject *,GASFunctionRef const &))
// Makes the prototype of ActionScript's Transform.
#include "gfx_prototype.h"

namespace {
struct Members {  // of GASTransformObject, after those of GASObject
    void* pMovieRoot;                // 68
    gfx::NullPointer TargetHandle;   // 70
    gfx::NullPointer Matrix;         // 78
    gfx::NullPointer unk80;          // 80
    gfx::NullPointer unk88;          // 88
};
using Prototype = gfx::PrototypeOf<Members>;
static_assert(offsetof(Prototype, part) == 0x90, "GASTransformObject layout");
}  // namespace

extern "C" char DAT_141a31da0[];  // the list of its functions
extern "C" char vtbl_141a31db0[], vtbl_141a31df8[];  // GASTransformObject
extern "C" char vtbl_141a31ea0[], vtbl_141a31ee8[], vtbl_141a31f90[];  // GASPrototype<GASTransformObject>
extern "C" char vtbl_141a31f98[], vtbl_141a31fe0[], vtbl_141a32088[];  // GASTransformProto

extern "C" Prototype* sub_140daa390(Prototype* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a31db0, vtbl_141a31df8);
    self->pMovieRoot = nullptr;
    new (&self->TargetHandle) gfx::NullPointer;
    new (&self->Matrix) gfx::NullPointer;
    new (&self->unk80) gfx::NullPointer;
    new (&self->unk88) gfx::NullPointer;
    GASObject_Set_proto(&self->interfaceVtbl, strings, prototype);
    gfx::InitPrototypeBase(self, strings, constructor, {vtbl_141a31ea0, vtbl_141a31ee8, vtbl_141a31f90});

    gfx::InitPrototype(self, strings, {vtbl_141a31f98, vtbl_141a31fe0, vtbl_141a32088}, DAT_141a31da0, gfx::kDontDelete | gfx::kReadOnly, &flags);
    gfx::OwnedValue undefined;
    undefined.type = gfx::kUndefined;
    flags = gfx::kDontDelete;
    gfx::AddProperty(&self->interfaceVtbl, strings, "matrix", &undefined, &flags);
    flags = gfx::kDontDelete | gfx::kReadOnly;
    gfx::AddProperty(&self->interfaceVtbl, strings, "concatenatedMatrix", &undefined, &flags);
    flags = gfx::kDontDelete;
    gfx::AddProperty(&self->interfaceVtbl, strings, "colorTransform", &undefined, &flags);
    flags = gfx::kDontDelete | gfx::kReadOnly;
    gfx::AddProperty(&self->interfaceVtbl, strings, "concatenatedColorTransform", &undefined, &flags);
    flags = gfx::kDontDelete;
    gfx::AddProperty(&self->interfaceVtbl, strings, "pixelBounds", &undefined, &flags);
    return self;
}
