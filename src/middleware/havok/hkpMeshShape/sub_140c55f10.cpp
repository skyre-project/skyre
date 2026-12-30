// name: hkpMeshShape::hkpMeshShape  // src: HAVOK_SDK (called from a matched function 0.716; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMeshShape::hkpMeshShape(float,int))
#include "types/hkpMeshShape.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char* hkpShapeCollection_ctor(char* a, char* b, char* c);  // 140b49230
extern "C" char DAT_141a16dc8[];
extern "C" char DAT_141a16e40[];
extern "C" char DAT_141829440[];
// hkpMeshShape-style ctor: base init, vtables, zeroed fields, float at +0x6c, 16-byte const at +0x30
extern "C" hkpMeshShape* sub_140c55f10(hkpMeshShape* self /* src: GUESS (high) */, float a2, int subpartBits /* src: GUESS (high) */) {
    hkpMeshShape* p = self;
    hkpShapeCollection_ctor((char*)self, (char*)0x18, (char*)5);
    *(void**)p = hkpMeshShape_vftable;
    *(void**)&static_cast<hkpShapeContainer&>(*p) = hkpMeshShape_vftable_20;
    p->subparts.data = 0;
    p->subparts.size = 0;
    p->subparts.capacityAndFlags = 0x80000000;
    p->weldingInfo.data = 0;
    p->weldingInfo.size = 0;
    p->weldingInfo.capacityAndFlags = 0x80000000;
    p->radius = a2;
    (*(__m128*)&p->scaling.x) = *(__m128*)kVec4_1;
    p->weldingType = 6;
    p->numBitsForSubpartIndex = subpartBits;
    return self;
}
