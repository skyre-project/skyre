// GASValue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASValue.h
#include "types/GASValue.h"
#include "types/Struct_140d0cd70.h"
#include <intrin.h>
extern "C" char GASValue_DropRefs(Struct_140d0cd70* self);

// sub_140d0cf40  name: GASValue::DropRefs_IfNeeded  // src: GUESS (confidence: high) (returns at once for the plain value types and calls GASValue::DropRefs for the others)
// sub_140d0cf40: type byte in {0,1,2,3,4,6,8,9} (mask 0x35F) is returned as is, otherwise tail-calls sub_140d0cd70
char GASValue::DropRefs_IfNeeded() {
    SKD_FN(140d0cf40);
    Struct_140d0cd70* self /* src: GUESS (medium) */ = (Struct_140d0cd70*)this;
    unsigned typeCode = self->valueType;  // src: GUESS (medium)
    long typeMask;  // src: GUESS (medium)
    // Only type codes 0..9 present in the 0x35F bitmask are accepted here
    if (typeCode > 9 || (typeMask = 0x35F, !_bittest(&typeMask, (long)typeCode)))
        return GASValue_DropRefs(self);
    return (char)typeCode;
}
