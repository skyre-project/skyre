// name: hkpEaseConstraintsAction::applyAction  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpAction; Havok's name for it; CommonLib: ApplyAction)
// sub_140c40e80: timer-style float update on a1; tail-calls sub_140b55e20 or loops over sub_140c41290.
#include "types/hkStepInfo.h"
#include "types/hkpEaseConstraintsAction.h"
#include <stddef.h>

namespace {
// Struct_140c40e80_140c40e80: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c40e80_140c40e80 {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
}

extern "C" void hkpWorld_removeAction(char* w, void* arg);  // 140b55e20
extern "C" void hkpEaseConstraintsAction_restoreConstraints(char* self, float v);  // 140c40e50
extern "C" int hkpEaseConstraintsAction_partiallyRestoreConstraint(void* obj, void* p, float t);  // 140c41290

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c40e80(hkpEaseConstraintsAction* self /* src: GUESS (medium) */, hkStepInfo* stepInfo /* src: GUESS (medium) */) {
    float v2 = self->duration;
    if (v2 > 0.0f) {
        float v3 = stepInfo->deltaTime;
        float t = v3 / (v2 - self->timePassed);
        float passedTime = v3 + self->timePassed;
        self->timePassed = passedTime;
        if (passedTime < v2) {
            int sum = 0;
            int i = 0;
            if (self->originalConstraints.size > 0) {
                ptrdiff_t off = 0;
                do {
                    sum += hkpEaseConstraintsAction_partiallyRestoreConstraint(*(void**)((char*)self->originalConstraints.data + off),
                                                                               (char*)&((unsigned int*)self->originalLimits.data)[(ptrdiff_t)sum], t);
                    off += 8;
                    ++i;
                } while (i < self->originalConstraints.size);
            }
        } else {
            hkpEaseConstraintsAction_restoreConstraints((char*)self, 0.0f);
            char* o = (char*)self->entities.data;
            hkpWorld_removeAction(((Struct_140c40e80_140c40e80*)(*(char**)o))->world, self);
        }
    } else if (v2 == 0.0f) {
        hkpWorld_removeAction((char*)self->world, self);
    }
}
