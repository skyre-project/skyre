// name: GASAsBroadcasterProto::GASAsBroadcasterProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASAsBroadcasterProto)
// Makes the prototype of ActionScript's AsBroadcaster.
#include "gfx_prototype.h"

extern "C" char DAT_141a34660[];  // the list of its functions
extern "C" char vtbl_141a346c0[], vtbl_141a34708[];  // GASAsBroadcaster
extern "C" char vtbl_141a347b0[], vtbl_141a347f8[], vtbl_141a348a0[];  // GASPrototype<GASAsBroadcaster>
extern "C" char vtbl_141a348a8[], vtbl_141a348f0[], vtbl_141a34998[];  // GASAsBroadcasterProto

extern "C" gfx::PrototypeOf<gfx::NoMembers>* sub_140db89d0(gfx::PrototypeOf<gfx::NoMembers>* self, gfx::StringContext* strings, void* prototype, const gfx::FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a346c0, vtbl_141a34708);
    gfx::SetFirstPrototype<gfx::kDirectSetMemberRaw>(&self->interfaceVtbl, strings, prototype, &flags);
    gfx::InitPrototypeBase(self, strings, constructor, {vtbl_141a347b0, vtbl_141a347f8, vtbl_141a348a0});

    gfx::InitPrototype(self, strings, {vtbl_141a348a8, vtbl_141a348f0, vtbl_141a34998}, DAT_141a34660, gfx::kDontEnumerate, &flags);
    return self;
}
