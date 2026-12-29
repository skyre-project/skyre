// name: GASPointProto::GASPointProto  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.222, 2 matched callees agree; declared GASPointProto::GASPointProto(GASStringContext *,GASObject *,GASFunctionRef const &))
// Makes the prototype of ActionScript's Point.
#include "gfx_local.h"
#include "gfx_prototype.h"
#include "global_names.h"

extern "C" char DAT_141a326e0[];  // names and functions: add, clone ...
extern "C" char DAT_141a327d8[], DAT_141a32820[];  // vtables of GASPointObject
extern "C" char DAT_141a328c8[], DAT_141a32910[], DAT_141a329b8[];  // GASPrototype<GASPointObject>
extern "C" char DAT_141a329c0[], DAT_141a32a08[], DAT_141a32ab0[];  // GASPointProto
extern "C" void GASObject_ctor_10ff0(void* self, gfx::StringContext* strings);  // 140d10ff0: GASObject's constructor
extern "C" void GASObject_Set_proto(void* objectInterface, gfx::StringContext* strings, void* prototype);  // 140cf8630: Set__proto__
extern "C" bool GASObject_SetMemberRaw(void* objectInterface, gfx::StringContext* strings, gfx::ActionStringNode* const* name, const gfx::Value* value,
                                       const unsigned char* propertyFlags);  // GASObject::SetMemberRaw

using PointPrototype = gfx::PrototypeOf<0x68>;
static_assert(offsetof(PointPrototype, prototypeVtbl) == 0x68 && offsetof(PointPrototype, interfaces) == 0xA0, "GASPointProto layout");

extern "C" PointPrototype* sub_140daeb20(PointPrototype* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor) {
    GASObject_ctor_10ff0(self, strings);
    self->vtbl = GASPointObject_vftable;
    self->interfaceVtbl = GASPointObject_vftable_GASObjectInterface;
    GASObject_Set_proto(&self->interfaceVtbl, strings, prototype);
    self->InitPrototypePart();
    self->SetVtables({GASPrototype_GASPointObject_GASEnvironment_vftable, GASPrototype_GASPointObject_GASEnvironment_vftable_20, GASPrototype_GASPointObject_GASEnvironment_vftable_68});
    GASObject_SetConstMemberRaw(&self->prototypeVtbl, self, strings, constructor);

    self->SetVtables({DAT_141a329c0, DAT_141a32a08, DAT_141a32ab0});
    const unsigned char functionFlags = gfx::kDontDelete | gfx::kReadOnly;
    GASPrototypeBase_InitFunctionMembers(&self->prototypeVtbl, self, strings, DAT_141a326e0, &functionFlags);

    const unsigned char lengthFlags = gfx::kDontDelete;
    gfx::LocalValue length;
    length.type = gfx::kInteger;
    length.integer = 0;
    const gfx::LocalText name(gfx::CreateText(strings, "length", 6));
    GASObject_SetMemberRaw(&self->interfaceVtbl, strings, &name.node, &length, &lengthFlags);
    return self;
}
