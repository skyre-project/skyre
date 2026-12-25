// name: GASRectangleProto::GASRectangleProto  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.552, 2 matched callees agree; declared GASRectangleProto::GASRectangleProto(GASStringContext *,GASObject *,GASFunctionRef const &))
// The prototype of Rectangle: the members that every rectangle has, all 0, and its functions.
#include "gfx_local.h"

namespace {
struct RectanglePrototype {  // GASRectangleProto
    const void* vtbl;                     // 00
    char unk08[0x18];                     // 08
    const void* interfaceVtbl;            // 20
    char unk28[0x40];                     // 28
    const void* prototypeVtbl;            // 68  GASPrototypeBase
    gfx::FunctionRef constructor;         // 70
    gfx::FunctionRef builtinConstructor;  // 88
    void* interfaces;                     // A0
};
static_assert(offsetof(RectanglePrototype, interfaceVtbl) == 0x20 && offsetof(RectanglePrototype, prototypeVtbl) == 0x68, "layout");
static_assert(offsetof(RectanglePrototype, interfaces) == 0xA0, "GASPrototypeBase layout");
}  // namespace

extern "C" char vtbl_141a31950[];  // GASRectangleObject
extern "C" char vtbl_141a31998[];
extern "C" char vtbl_141a31a40[];  // GASPrototype<GASRectangleObject>
extern "C" char vtbl_141a31a88[];
extern "C" char vtbl_141a31b30[];
extern "C" char vtbl_141a31b38[];  // GASRectangleProto
extern "C" char vtbl_141a31b80[];
extern "C" char vtbl_141a31c28[];
extern "C" char DAT_141a31850[];  // the functions of the class

extern "C" void GASObject_ctor_10ff0(void* self, gfx::StringContext* strings);  // 140d10ff0: GASObject's constructor
extern "C" void GASObject_Set_proto(void* objectInterface, gfx::StringContext* strings, void* prototype);  // 140cf8630: Set__proto__
extern "C" void GASObject_SetConstMemberRaw(void* prototypePart, void* object, gfx::StringContext* strings, const gfx::FunctionRef* constructor);  // 140d13210: Init
extern "C" void GASPrototypeBase_InitFunctionMembers(void* prototypePart, void* object, gfx::StringContext* strings, const void* functions,
                                                     const unsigned char* propertyFlags);  // InitFunctionMembers
extern "C" bool GASObject_SetMemberRaw(void* objectInterface, gfx::StringContext* strings, gfx::ActionStringNode* const* name, const gfx::Value* value,
                                       const unsigned char* propertyFlags);  // GASObject::SetMemberRaw

static __forceinline void Clear(gfx::FunctionRef* function) {
    function->function = nullptr;
    function->localFrame = nullptr;
    function->flags = 0;
}

template <size_t kSize>
static __forceinline void AddZero(RectanglePrototype* self, gfx::StringContext* strings, const char (&name)[kSize]) {
    const unsigned char propertyFlags = gfx::kDontDelete;
    gfx::LocalValue zero;
    zero.type = gfx::kInteger;
    zero.integer = 0;
    const gfx::LocalText text(gfx::CreateText(strings, name, kSize - 1));
    GASObject_SetMemberRaw(&self->interfaceVtbl, strings, &text.node, &zero, &propertyFlags);
}

extern "C" RectanglePrototype* sub_140da7f30(RectanglePrototype* self, gfx::StringContext* strings, void* prototype,
                                             const gfx::FunctionRef* constructor) {
    GASObject_ctor_10ff0(self, strings);
    self->vtbl = vtbl_141a31950;
    self->interfaceVtbl = vtbl_141a31998;
    GASObject_Set_proto(&self->interfaceVtbl, strings, prototype);

    Clear(&self->constructor);
    Clear(&self->builtinConstructor);
    self->interfaces = nullptr;
    self->vtbl = vtbl_141a31a40;
    self->interfaceVtbl = vtbl_141a31a88;
    self->prototypeVtbl = vtbl_141a31b30;
    GASObject_SetConstMemberRaw(&self->prototypeVtbl, self, strings, constructor);

    const unsigned char functionFlags = gfx::kDontDelete | gfx::kReadOnly;
    self->vtbl = vtbl_141a31b38;
    self->interfaceVtbl = vtbl_141a31b80;
    self->prototypeVtbl = vtbl_141a31c28;
    GASPrototypeBase_InitFunctionMembers(&self->prototypeVtbl, self, strings, DAT_141a31850, &functionFlags);

    AddZero(self, strings, "left");
    AddZero(self, strings, "top");
    AddZero(self, strings, "right");
    AddZero(self, strings, "bottom");
    AddZero(self, strings, "topLeft");
    AddZero(self, strings, "bottomRight");
    AddZero(self, strings, "size");
    return self;
}
