// name: hkpBinaryAction::_referenceBodies  // src: HAVOK_SDK (matching code (stage callgraph, score 0.833))
// sub_140c2e560: releases the pointers at this+0x30 and this+0x38 via sub_140aa26b0 if non-null.
#include "types/hkpBinaryAction.h"
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0

extern "C" void sub_140c2e560(hkpBinaryAction* a1) {
    char* v = (char*)a1->entityA;
    if (v)
        hkReferencedObject_AddReference(v);
    v = (char*)a1->entityB;
    if (v)
        hkReferencedObject_AddReference(v);
}
