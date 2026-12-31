// name: GASGlowFilterProto::GASGlowFilterProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASGlowFilterProto)
// Makes the prototype of the class of ActionScript.
#include "gfx_filter_object.h"

extern "C" char DAT_141a3a228[];  // the list of its functions
extern "C" char vtbl_141a3a338[], vtbl_141a3a380[], vtbl_141a3a428[];  // GASPrototype<GASGlowFilterObject>
extern "C" char vtbl_141a3a430[], vtbl_141a3a478[], vtbl_141a3a520[];  // GASGlowFilterProto

extern "C" gfx::FilterPrototype* sub_140de0410(gfx::FilterPrototype* self, gfx::StringContext* strings, GASObject* prototype,
                                               const gfx::FunctionRef* constructor) {
    return gfx::ConstructFilterPrototype(self, strings, prototype, {vtbl_141a3a338, vtbl_141a3a380, vtbl_141a3a428}, {vtbl_141a3a430, vtbl_141a3a478, vtbl_141a3a520}, constructor, DAT_141a3a228);
}
