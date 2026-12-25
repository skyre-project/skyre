// name: GASButtonProto::GASButtonProto  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.423, 1 matched callees agree; declared GASButtonProto::GASButtonProto(GASStringContext *,GASObject *,GASFunctionRef const &))
// Makes the prototype of ActionScript's Button.
#include "gfx_local.h"
#include "gfx_prototype.h"

namespace {
// Struct_Button_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Button_this {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
};
}

extern "C" char DAT_141a38c90[];  // the list of its functions
extern "C" char vtbl_141a38d00[], vtbl_141a38d48[];  // GASButtonObject
extern "C" char vtbl_141a38df0[], vtbl_141a38e38[], vtbl_141a38ee0[];  // GASPrototype<GASButtonObject>
extern "C" char vtbl_141a38ee8[], vtbl_141a38f30[], vtbl_141a38fd8[];  // GASButtonProto
extern "C" void GASObject_ctor_10ff0(void* self, gfx::StringContext* strings);  // 140d10ff0: GASObject's constructor
extern "C" void GASObject_Set_proto(void* objectInterface, gfx::StringContext* strings, void* prototype);  // 140cf8630: Set__proto__
extern "C" bool GASObject_SetMemberRaw(void* objectInterface, gfx::StringContext* strings, const void* name, const gfx::Value* value,
                                       const unsigned char* propertyFlags);  // GASObject::SetMemberRaw

namespace {
struct ButtonPrototype : gfx::PrototypeOf<0x70> {
    // GASButtonObject has one more member than a plain object: a weak pointer to the button.
    __forceinline void*& Button() { return ((Struct_Button_this*)this)->unk68; }
};
static_assert(offsetof(ButtonPrototype, prototypeVtbl) == 0x70 && offsetof(ButtonPrototype, interfaces) == 0xA8, "GASButtonProto layout");
}  // namespace

// These properties are the button's own; the entries here only make their names known.
template <size_t kSize>
static __forceinline void AddProperty(ButtonPrototype* self, gfx::StringContext* strings, const char (&name)[kSize]) {
    gfx::LocalValue unset;
    unset.type = gfx::kUnset;
    const gfx::LocalText text(gfx::CreateText(strings, name, kSize - 1));
    gfx::SetMemberRaw(&self->interfaceVtbl, strings, &text.node, &unset, gfx::kDontDelete);
}

extern "C" ButtonPrototype* sub_140dd63a0(ButtonPrototype* self, gfx::StringContext* strings, void* prototype,
                                          const gfx::FunctionRef* constructor) {
    constexpr size_t kUseHandCursor = 0x410;  // a name of the player
    GASObject_ctor_10ff0(self, strings);
    self->vtbl = vtbl_141a38d00;
    self->interfaceVtbl = vtbl_141a38d48;
    self->Button() = nullptr;
    GASObject_Set_proto(&self->interfaceVtbl, strings, prototype);
    self->InitPrototypePart();
    self->SetVtables({vtbl_141a38df0, vtbl_141a38e38, vtbl_141a38ee0});
    GASObject_SetConstMemberRaw(&self->prototypeVtbl, self, strings, constructor);

    self->SetVtables({vtbl_141a38ee8, vtbl_141a38f30, vtbl_141a38fd8});
    const unsigned char kFunctionFlags = gfx::kDontEnumerate;
    GASPrototypeBase_InitFunctionMembers(&self->prototypeVtbl, self, strings, DAT_141a38c90, &kFunctionFlags);

    {
        gfx::LocalValue yes;
        yes.type = gfx::kBoolean;
        yes.boolean = true;
        const unsigned char kCursorFlags = gfx::kDontDelete;
        GASObject_SetMemberRaw(&self->interfaceVtbl, strings, strings->BuiltinName(kUseHandCursor), &yes, &kCursorFlags);
    }
    AddProperty(self, strings, "blendMode");
    AddProperty(self, strings, "enabled");
    AddProperty(self, strings, "scale9Grid");
    AddProperty(self, strings, "tabIndex");
    AddProperty(self, strings, "trackAsMenu");
    return self;
}
