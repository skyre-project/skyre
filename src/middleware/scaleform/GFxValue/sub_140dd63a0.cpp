// name: GASButtonProto::GASButtonProto  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.423, 1 matched callees agree; declared GASButtonProto::GASButtonProto(GASStringContext *,GASObject *,GASFunctionRef const &))
// Makes the prototype of ActionScript's Button.
#include "gfx_prototype.h"

namespace {
struct Members {  // of GASButtonObject, after those of GASObject
    gfx::NullPointer pButton;  // 68  a weak pointer
};
using Prototype = gfx::PrototypeOf<Members>;
static_assert(offsetof(Prototype, part) == 0x70, "GASButtonObject layout");
}  // namespace

extern "C" char DAT_141a38c90[];  // the list of its functions
extern "C" char vtbl_141a38d00[], vtbl_141a38d48[];  // GASButtonObject
extern "C" char vtbl_141a38df0[], vtbl_141a38e38[], vtbl_141a38ee0[];  // GASPrototype<GASButtonObject>
extern "C" char vtbl_141a38ee8[], vtbl_141a38f30[], vtbl_141a38fd8[];  // GASButtonProto

extern "C" Prototype* sub_140dd63a0(Prototype* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a38d00, vtbl_141a38d48);
    new (&self->pButton) gfx::NullPointer;
    GASObject_Set_proto(&self->interfaceVtbl, strings, prototype);
    gfx::InitPrototypeBase(self, strings, constructor, {vtbl_141a38df0, vtbl_141a38e38, vtbl_141a38ee0});

    gfx::InitPrototype(self, strings, {vtbl_141a38ee8, vtbl_141a38f30, vtbl_141a38fd8}, DAT_141a38c90, gfx::kDontEnumerate, &flags);
    {
        constexpr size_t kUseHandCursor = 0x410;  // a name of the player
        flags = gfx::kDontDelete;
        gfx::LocalValue yes;
        yes.type = gfx::kBoolean;
        yes.boolean = true;
        GASObject_SetMemberRaw(&self->interfaceVtbl, strings, strings->BuiltinName(kUseHandCursor), &yes, &flags);
    }
    gfx::AddProperty<false>(&self->interfaceVtbl, strings, "blendMode", gfx::kUnset, gfx::kDontDelete, &flags);
    gfx::AddProperty<false>(&self->interfaceVtbl, strings, "enabled", gfx::kUnset, gfx::kDontDelete, &flags);
    gfx::AddProperty<false>(&self->interfaceVtbl, strings, "scale9Grid", gfx::kUnset, gfx::kDontDelete, &flags);
    gfx::AddProperty<false>(&self->interfaceVtbl, strings, "tabIndex", gfx::kUnset, gfx::kDontDelete, &flags);
    gfx::AddProperty<false>(&self->interfaceVtbl, strings, "trackAsMenu", gfx::kUnset, gfx::kDontDelete, &flags);
    return self;
}
