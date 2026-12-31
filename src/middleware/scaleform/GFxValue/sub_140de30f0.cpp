// name: GASBevelFilterProto::GASBevelFilterProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASBevelFilterProto)
// Makes the prototype of the class of ActionScript.
#include "gfx_filter_object.h"

extern "C" char DAT_141a3aa88[];  // the list of its functions
extern "C" char vtbl_141a3ab98[], vtbl_141a3abe0[], vtbl_141a3ac88[];  // GASPrototype<GASBevelFilterObject>
extern "C" char vtbl_141a3ac90[], vtbl_141a3acd8[], vtbl_141a3ad80[];  // GASBevelFilterProto

extern "C" gfx::FilterPrototype* sub_140de30f0(gfx::FilterPrototype* self, gfx::StringContext* strings, GASObject* prototype,
                                               const gfx::FunctionRef* constructor) {
    return gfx::ConstructFilterPrototype(self, strings, prototype, {vtbl_141a3ab98, vtbl_141a3abe0, vtbl_141a3ac88}, {vtbl_141a3ac90, vtbl_141a3acd8, vtbl_141a3ad80}, constructor, DAT_141a3aa88);
}
