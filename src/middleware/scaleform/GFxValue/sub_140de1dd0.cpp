// name: GASBlurFilterProto::GASBlurFilterProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASBlurFilterProto)
// Makes the prototype of the class of ActionScript.
#include "gfx_filter_object.h"

extern "C" char DAT_141a3a658[];  // the list of its functions
extern "C" char vtbl_141a3a768[], vtbl_141a3a7b0[], vtbl_141a3a858[];  // GASPrototype<GASBlurFilterObject>
extern "C" char vtbl_141a3a860[], vtbl_141a3a8a8[], vtbl_141a3a950[];  // GASBlurFilterProto

extern "C" gfx::FilterPrototype* sub_140de1dd0(gfx::FilterPrototype* self, gfx::StringContext* strings, GASObject* prototype,
                                               const gfx::FunctionRef* constructor) {
    return gfx::ConstructFilterPrototype(self, strings, prototype, {vtbl_141a3a768, vtbl_141a3a7b0, vtbl_141a3a858}, {vtbl_141a3a860, vtbl_141a3a8a8, vtbl_141a3a950}, constructor, DAT_141a3a658);
}
