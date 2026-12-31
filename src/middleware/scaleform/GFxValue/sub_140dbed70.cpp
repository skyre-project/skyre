// name: GASKeyProto::GASKeyProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASKeyProto)
// Makes the prototype of ActionScript's Key.
#include "gfx_prototype.h"

extern "C" char DAT_141a35510[];  // the list of its functions
extern "C" char vtbl_141a355d0[], vtbl_141a35618[];  // GASKeyObject
extern "C" char vtbl_141a356c0[], vtbl_141a35708[], vtbl_141a357b0[];  // GASPrototype<GASKeyObject>
extern "C" char vtbl_141a357b8[], vtbl_141a35800[], vtbl_141a358a8[];  // GASKeyProto

extern "C" gfx::PrototypeOf<gfx::NoMembers>* sub_140dbed70(gfx::PrototypeOf<gfx::NoMembers>* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a355d0, vtbl_141a35618);
    gfx::SetFirstPrototype<gfx::kDirectSetMemberRaw>(&self->interfaceVtbl, strings, prototype, &flags);
    gfx::InitPrototypeBase(self, strings, constructor, {vtbl_141a356c0, vtbl_141a35708, vtbl_141a357b0});

    gfx::InitPrototype(self, strings, {vtbl_141a357b8, vtbl_141a35800, vtbl_141a358a8}, DAT_141a35510, gfx::kDontEnumerate, &flags);
    return self;
}
