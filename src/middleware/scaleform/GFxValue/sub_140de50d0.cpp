// name: GASColorMatrixFilterProto::GASColorMatrixFilterProto  // src: GUESS (confidence: high) (constructor: GASObject's, then the vtables up to GASColorMatrixFilterProto)
// Makes the prototype of the class of ActionScript.
#include "global_names.h"
#include "gfx_filter_object.h"

extern "C" char DAT_141a3aee0[];  // the list of its functions
extern "C" char DAT_141a3aff0[], DAT_141a3b038[], DAT_141a3b0e0[];  // GASPrototype<GASColorMatrixFilterObject>
extern "C" char DAT_141a3b0e8[], DAT_141a3b130[], DAT_141a3b1d8[];  // GASColorMatrixFilterProto

extern "C" gfx::FilterPrototype* sub_140de50d0(gfx::FilterPrototype* self, gfx::StringContext* strings, GASObject* prototype,
                                               const gfx::FunctionRef* constructor) {
    return gfx::ConstructFilterPrototype(self, strings, prototype, {GASPrototype_GASColorMatrixFilterObject_vftable, GASPrototype_GASColorMatrixFilterObject_vftable_20, GASPrototype_GASColorMatrixFilterObject_vftable_108}, {DAT_141a3b0e8, DAT_141a3b130, DAT_141a3b1d8}, constructor, DAT_141a3aee0);
}
