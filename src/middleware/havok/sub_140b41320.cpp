// name: hkpMoppBvTreeShape::hkpMoppBvTreeShape  // src: HAVOK_SDK (between matched neighbours of the same object 0.895, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMoppBvTreeShape::hkpMoppBvTreeShape(hkpShapeCollection const *,hkpMoppCode const *))
// Constructs hkpMoppBvTreeShape wrapper: base init, vtables at +0 and +0x50, stores shape at +0x58, calls sub_140aa26b0(shape).
#include "types/hkpMoppCode.h"
#include "types/hkMoppBvTreeShapeBase.h"
#include "types/hkpMoppBvTreeShape.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void hkMoppBvTreeShapeBase_ctor(hkMoppBvTreeShapeBase* obj, int n, void* p);  // 140b41130
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char DAT_1419e9dc0[];
extern "C" char DAT_1419e6bb8[];

extern "C" hkpMoppBvTreeShape* sub_140b41320(hkpMoppBvTreeShape* self, char* shape, hkpMoppCode* src /* src: GUESS (medium) */) {
    hkMoppBvTreeShapeBase_ctor(self, 0xa, src);
    *(void**)self = hkpMoppBvTreeShape_vftable;
    *(void**)&self->child = hkpSingleShapeContainer_vftable;
    *(char**)&self->child.childShape = shape;
    hkReferencedObject_AddReference(shape);
    return self;
}
