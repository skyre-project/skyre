// name: hkXmlTagfileReader_DefineReference  // src: GUESS (confidence: medium) (puts an object into the reference table under its name; returns 1 when the name has one already)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c6f880: call sub_140c6f7e0 for a slot; if empty, store *a3 into it (return 0), else return 1.
#include "types/Struct_140c6f7e0.h"
extern "C" void** Reader_requireReferenceInfo(void* a1, void* key);  // 140c6f7e0

struct Opaque_140c6f880_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140c6f880_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140c6f880(Opaque_140c6f880_a1* object /* src: GUESS (low) */, Opaque_140c6f880_a2* key /* src: GUESS (medium) */, void** handlePtr /* src: GUESS (medium) */) {
    Struct_140c6f7e0* referenceInfo = (Struct_140c6f7e0*)Reader_requireReferenceInfo(object, key);
    if (referenceInfo->resolvedHandle)
        return 1;
    referenceInfo->resolvedHandle = *handlePtr;
    return 0;
}
