// name: GASDropShadowFilterProto::GASDropShadowFilterProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASDropShadowFilterProto)
// Makes the prototype of the class of ActionScript.
#include "gfx_filter_object.h"

extern "C" char DAT_141a39db8[];  // the list of its functions
extern "C" char vtbl_141a39ec8[], vtbl_141a39f10[], vtbl_141a39fb8[];  // GASPrototype<GASDropShadowFilterObject>
extern "C" char vtbl_141a39fc0[], vtbl_141a3a008[], vtbl_141a3a0b0[];  // GASDropShadowFilterProto

extern "C" gfx::FilterPrototype* sub_140dde4b0(gfx::FilterPrototype* self, gfx::StringContext* strings, GASObject* prototype,
                                               const gfx::FunctionRef* constructor) {
    return gfx::ConstructFilterPrototype(self, strings, prototype, {vtbl_141a39ec8, vtbl_141a39f10, vtbl_141a39fb8}, {vtbl_141a39fc0, vtbl_141a3a008, vtbl_141a3a0b0}, constructor, DAT_141a39db8, gfx::kFilterShadow);
}
