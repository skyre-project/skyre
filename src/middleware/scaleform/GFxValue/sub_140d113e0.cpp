// name: GASObjectProto::GASObjectProto  // src: GUESS (confidence: high) (builds a GASPrototype<GASObject> and then adds the functions of Object)
// Makes the prototype of Object in ActionScript, which all other objects get their functions from.
#include "gfx_fn_call.h"
#include "gfx_gc.h"

namespace {
struct ObjectPrototype {  // GASObject, then GASPrototypeBase
    const void* vtbl;                     // 00
    char unk08[0x18];                     // 08
    const void* interfaceVtbl;            // 20
    char unk28[0x40];                     // 28
    const void* prototypeVtbl;            // 68
    gfx::FunctionRef constructor;         // 70
    gfx::FunctionRef builtinConstructor;  // 88
    void* interfaces;                     // A0
};
static_assert(offsetof(ObjectPrototype, prototypeVtbl) == 0x68 && offsetof(ObjectPrototype, interfaces) == 0xA0, "GASObjectProto layout");
}  // namespace

extern "C" char DAT_141a27d50[];  // names and functions: addProperty, hasOwnProperty ...
extern "C" char vtbl_141a28148[], vtbl_141a28190[], vtbl_141a28238[];  // GASPrototype<GASObject>
extern "C" char vtbl_141a28240[], vtbl_141a28288[], vtbl_141a28330[];  // GASObjectProto
extern "C" void GASObject_ctor_11080(void* self, gfx::StringContext* strings, void* prototype);  // 140d11080: GASObject's constructor
extern "C" void GASObject_SetConstMemberRaw(void* prototypePart, void* object, gfx::StringContext* strings, const gfx::FunctionRef* constructor);  // 140d13210: Init
extern "C" void GASPrototypeBase_InitFunctionMembers(void* prototypePart, void* object, gfx::StringContext* strings, const void* functions,
                                                     const unsigned char* propertyFlags);  // InitFunctionMembers

extern "C" ObjectPrototype* sub_140d113e0(ObjectPrototype* self, gfx::StringContext* strings, void* prototype,
                                          const gfx::FunctionRef* constructor) {
    GASObject_ctor_11080(self, strings, prototype);
    self->constructor.function = nullptr;
    self->constructor.localFrame = nullptr;
    self->constructor.flags = 0;
    self->builtinConstructor.function = nullptr;
    self->builtinConstructor.localFrame = nullptr;
    self->builtinConstructor.flags = 0;
    self->interfaces = nullptr;
    self->vtbl = vtbl_141a28148;
    self->interfaceVtbl = vtbl_141a28190;
    self->prototypeVtbl = vtbl_141a28238;
    GASObject_SetConstMemberRaw(&self->prototypeVtbl, self, strings, constructor);

    const unsigned char propertyFlags = gfx::kDontEnumerate;
    self->vtbl = vtbl_141a28240;
    self->interfaceVtbl = vtbl_141a28288;
    self->prototypeVtbl = vtbl_141a28330;
    GASPrototypeBase_InitFunctionMembers(&self->prototypeVtbl, self, strings, DAT_141a27d50, &propertyFlags);
    return self;
}
