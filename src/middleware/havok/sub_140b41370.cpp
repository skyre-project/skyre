// name: hkpMoppBvTreeShape::~hkpMoppBvTreeShape  // src: HAVOK_SDK (similar code, object vote 0.909, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMoppBvTreeShape::~hkpMoppBvTreeShape(void))
#include "types/hkpShape.h"
#include "types/hkpMoppBvTreeShape.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419e9dc0[];
extern "C" char DAT_1419e6bb8[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_1419e9d48[];
extern "C" char DAT_141820b98[];
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// hkpMoppBvTreeShape base-chain teardown: resets vtables, releases owned shapes.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b41370(hkpMoppBvTreeShape* p) {
    *(void**)p = hkpMoppBvTreeShape_vftable;
    *(void**)&p->child = hkpSingleShapeContainer_vftable;
    hkpShape* childRef = p->child.childShape;
    if (childRef)
        hkReferencedObject_RemoveReference((RefObj*)childRef);
    *(void**)&p->child = hkpShapeContainer_vftable;
    hkpMoppCode* codeRef = p->code;
    *(void**)p = hkMoppBvTreeShapeBase_vftable;
    hkReferencedObject_RemoveReference((RefObj*)codeRef);
    *(void**)p = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
