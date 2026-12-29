// name: hkpEaseConstraintsAction::applyAction  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpAction; Havok's name for it; CommonLib: ApplyAction)
// sub_140c40e80: timer-style float update on a1; tail-calls sub_140b55e20 or loops over sub_140c41290.
#include "types/hkStepInfo.h"
#include "types/hkpEaseConstraintsAction.h"
#include <stddef.h>

namespace {
// Struct_140c40e80_140c40e80: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c40e80_140c40e80 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

extern "C" void hkpWorld_removeAction(char* w, void* arg);  // 140b55e20
extern "C" void hkpEaseConstraintsAction_restoreConstraints(char* self, float v);  // 140c40e50
extern "C" int hkpEaseConstraintsAction_partiallyRestoreConstraint(void* obj, void* p, float t);  // 140c41290

extern "C" void sub_140c40e80(hkpEaseConstraintsAction* a1, hkStepInfo* a2) {
    float v2 = a1->duration;
    if (v2 > 0.0f) {
        float v3 = a2->deltaTime;
        float t = v3 / (v2 - a1->timePassed);
        float v4 = v3 + a1->timePassed;
        a1->timePassed = v4;
        if (v4 < v2) {
            int sum = 0;
            int i = 0;
            if (a1->originalConstraints.size > 0) {
                ptrdiff_t off = 0;
                do {
                    sum += hkpEaseConstraintsAction_partiallyRestoreConstraint(*(void**)((char*)a1->originalConstraints.data + off),
                                                                               (char*)&((unsigned int*)a1->originalLimits.data)[(ptrdiff_t)sum], t);
                    off += 8;
                    ++i;
                } while (i < a1->originalConstraints.size);
            }
        } else {
            hkpEaseConstraintsAction_restoreConstraints((char*)a1, 0.0f);
            char* o = (char*)a1->entities.data;
            hkpWorld_removeAction(((Struct_140c40e80_140c40e80*)(*(char**)o))->unk10, a1);
        }
    } else if (v2 == 0.0f) {
        hkpWorld_removeAction((char*)a1->world, a1);
    }
}
