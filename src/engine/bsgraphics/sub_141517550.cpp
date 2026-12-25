// name: HasVertexAlphaShaderFlag  // src: GUESS (confidence: low) (whether the shape's shader property has flag bit 26; the filter callback of BSShaderUtil::SetWeaponBloodAmount)
// sub_141517550 -- leaf predicate (no .pdata entry: ghost_functions.csv), used as a callback by sub_1415153e0's
// {fn, value} filter record: true when the object at +0x128 exists and has flag 0x4000000 set in its +0x38 word.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
#include "types/BSShaderProperty.h"
#include "types/BSTriShape.h"
extern "C" unsigned int sub_141517550(BSTriShape* self) {
    BSShaderProperty* flagHolder = self->shaderProperty;  // src: GUESS (low) object at +0x128, only its shape is known
    return (unsigned int)(bool)(flagHolder && (*(unsigned int*)&flagHolder->flags & 0x4000000) != 0);
}
