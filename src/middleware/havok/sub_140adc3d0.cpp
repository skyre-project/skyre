// name: hkbVariableValueSet::copyWordsAndQuads  // src: GUESS (confidence: medium) (copies the first two of the three arrays of the set)
// Takes over the plain and the vector values of another set of variables; references to objects stay as they are.
#include "types/hkbVariableValue.h"
#include "types/hkbVariableValueSet.h"
#include "havok_array_copy.h"

extern "C" void sub_140adc3d0(hkbVariableValueSet* self, const hkbVariableValueSet* source) {
    havok::AssignArray(self->wordVariableValues, source->wordVariableValues);
    havok::AssignArray(self->quadVariableValues, source->quadVariableValues);
}
