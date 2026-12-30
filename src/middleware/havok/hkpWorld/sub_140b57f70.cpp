// name: hkpWorld::findInitialContactPoints  // src: HAVOK_SDK (called from a matched function 0.860; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::findInitialContactPoints(hkpEntity * *,int))
#include "types/hkpSimulation.h"
#include "types/hkpWorld.h"

namespace {
// Struct_140b57f70_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b57f70_o {
    long long unk00;  // 00
    unsigned char _pad_8[0x20];
    float unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140b57f70_o) == 0x30, "Struct_140b57f70_o layout");
}
typedef void (*VF6)(void*, void*, void*, void*, float*, int);
extern "C" void sub_140b57f70(hkpWorld* self, void* entities /* src: GUESS (low) */, void* p3) {
    float v[4];
    hkpSimulation* o = self->simulation;
    v[3] = 0.0f;
    v[0] = o->currentPsiTime;
    v[2] = v[0] - v[0];
    v[1] = v[0];
    if (v[2] != 0.0f) v[3] = 1.0f / v[2];
    ((VF6)((long long*)(*(long long*)o))[0xb])(o, entities, p3, self, v, 1);
}
