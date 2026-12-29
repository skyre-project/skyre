// name: hkpCylinderShape::hkpCylinderShape  // src: LE_MAP (??0hkpCylinderShape@@QAE@ABVhkVector4@@0MM@Z, matched by the vtables it references: hkpCylinderShape)
// hkpCylinderShape ctor: sets vtable/fields, lazy-inits global float, copies 2 vectors, calls helpers, returns this.
#include "types/hkpCylinderShape.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419eb208[];
extern "C" float DAT_1420c2ec0;
extern "C" void sub_140b42a50(void* self, float baseValue);
extern "C" void hkpCylinderShape_calcPerpendiculars(void* self);  // 140b43930

extern "C" void* sub_140b42980(hkpCylinderShape* self, const void* vertexA, const void* vertexB, float cylinderRadius, float value1 /* src: GUESS (low) */) {
    hkpCylinderShape* p = self;
    p->radius = value1;
    float v = 0.0f;
    *(void**)p = hkpCylinderShape_vftable;
    *(unsigned int*)&p->memSizeAndFlags = 0x1FFFF;
    *(void**)&p->userData = 0;
    p->type = 2;
    if (hkpCylinderShape_s_intRoundUpThreshold < 0.0f) {
        while (!(int)v) {
            v = v + 0.01f;
            if (v >= 1.1f) {
                v = 1.0f;
                break;
            }
        }
        hkpCylinderShape_s_intRoundUpThreshold = 1.0f - v;
    }
    (*(__m128i*)&p->vertexA.x) = *(const __m128i*)vertexA;
    (*(__m128i*)&p->vertexB.x) = *(const __m128i*)vertexB;
    sub_140b42a50(self, cylinderRadius);
    hkpCylinderShape_calcPerpendiculars(self);
    *(unsigned int*)&p->cylBaseRadiusFactorForHeightFieldCollisions = 0x3F4CCCCD;
    return self;
}
