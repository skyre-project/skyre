// name: GASRectangleProto::GASRectangleProto  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.552, 2 matched callees agree; declared GASRectangleProto::GASRectangleProto(GASStringContext *,GASObject *,GASFunctionRef const &))
// Makes the prototype of ActionScript's Rectangle.
#include "gfx_prototype.h"

extern "C" char DAT_141a31850[];  // the list of its functions
extern "C" char vtbl_141a31950[], vtbl_141a31998[];  // GASRectangleObject
extern "C" char vtbl_141a31a40[], vtbl_141a31a88[], vtbl_141a31b30[];  // GASPrototype<GASRectangleObject>
extern "C" char vtbl_141a31b38[], vtbl_141a31b80[], vtbl_141a31c28[];  // GASRectangleProto

extern "C" gfx::PrototypeOf<gfx::NoMembers>* sub_140da7f30(gfx::PrototypeOf<gfx::NoMembers>* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a31950, vtbl_141a31998);
    GASObject_Set_proto(&self->interfaceVtbl, strings, prototype);
    gfx::InitPrototypeBase(self, strings, constructor, {vtbl_141a31a40, vtbl_141a31a88, vtbl_141a31b30});

    gfx::InitPrototype(self, strings, {vtbl_141a31b38, vtbl_141a31b80, vtbl_141a31c28}, DAT_141a31850, gfx::kDontDelete | gfx::kReadOnly, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "left", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "top", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "right", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "bottom", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "topLeft", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "bottomRight", gfx::kInteger, gfx::kDontDelete, &flags);
    gfx::AddProperty<true>(&self->interfaceVtbl, strings, "size", gfx::kInteger, gfx::kDontDelete, &flags);
    return self;
}
