// name: GASTransformProto::GASTransformProto  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.440, 1 matched callees agree; declared GASTransformProto::GASTransformProto(GASStringContext *,GASObject *,GASFunctionRef const &))
// Makes the prototype of ActionScript's Transform.
#include "gfx_local.h"
#include "gfx_prototype.h"

extern "C" char DAT_141a31da0[];  // the empty list of its functions
extern "C" char vtbl_141a31db0[], vtbl_141a31df8[];  // GASTransformObject
extern "C" char vtbl_141a31ea0[], vtbl_141a31ee8[], vtbl_141a31f90[];  // GASPrototype<GASTransformObject>
extern "C" char vtbl_141a31f98[], vtbl_141a31fe0[], vtbl_141a32088[];  // GASTransformProto
extern "C" void GASObject_ctor_10ff0(void* self, gfx::StringContext* strings);  // 140d10ff0: GASObject's constructor
extern "C" void GASObject_Set_proto(void* objectInterface, gfx::StringContext* strings, void* prototype);  // 140cf8630: Set__proto__
extern "C" bool GASObject_SetMemberRaw(void* objectInterface, gfx::StringContext* strings, gfx::ActionStringNode* const* name, const gfx::Value* value,
                                       const unsigned char* propertyFlags);  // GASObject::SetMemberRaw

namespace {
struct TransformPrototype : gfx::PrototypeOf<0x90> {
    // GASTransformObject has five pointers more than a plain object.
    __forceinline void** TransformMembers() { return (void**)((char*)this + 0x68); }
};
static_assert(offsetof(TransformPrototype, prototypeVtbl) == 0x90 && offsetof(TransformPrototype, interfaces) == 0xC8, "GASTransformProto layout");
}  // namespace

// The properties themselves are found by GetMember; these entries only make them known.
template <size_t kSize>
static __forceinline void AddProperty(TransformPrototype* self, gfx::StringContext* strings, const char (&name)[kSize], const gfx::Value& value,
                                      unsigned char flags) {
    const gfx::LocalText text(gfx::CreateText(strings, name, kSize - 1));
    GASObject_SetMemberRaw(&self->interfaceVtbl, strings, &text.node, &value, &flags);
}

extern "C" TransformPrototype* sub_140daa390(TransformPrototype* self, gfx::StringContext* strings, void* prototype,
                                             const gfx::FunctionRef* constructor) {
    constexpr int kTransformMembers = 5;
    GASObject_ctor_10ff0(self, strings);
    self->vtbl = vtbl_141a31db0;
    self->interfaceVtbl = vtbl_141a31df8;
    for (int i = 0; i < kTransformMembers; ++i)
        self->TransformMembers()[i] = nullptr;
    GASObject_Set_proto(&self->interfaceVtbl, strings, prototype);
    self->InitPrototypePart();
    self->SetVtables({vtbl_141a31ea0, vtbl_141a31ee8, vtbl_141a31f90});
    GASObject_SetConstMemberRaw(&self->prototypeVtbl, self, strings, constructor);

    self->SetVtables({vtbl_141a31f98, vtbl_141a31fe0, vtbl_141a32088});
    const unsigned char kFixed = gfx::kDontDelete | gfx::kReadOnly;
    GASPrototypeBase_InitFunctionMembers(&self->prototypeVtbl, self, strings, DAT_141a31da0, &kFixed);

    const gfx::LocalValue undefined;
    AddProperty(self, strings, "matrix", undefined, gfx::kDontDelete);
    AddProperty(self, strings, "concatenatedMatrix", undefined, kFixed);
    AddProperty(self, strings, "colorTransform", undefined, gfx::kDontDelete);
    AddProperty(self, strings, "concatenatedColorTransform", undefined, kFixed);
    AddProperty(self, strings, "pixelBounds", undefined, gfx::kDontDelete);
    return self;
}
