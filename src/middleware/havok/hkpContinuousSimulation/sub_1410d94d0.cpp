// name: hkLs_CollideAndAddNewConstraints  // src: GUESS (confidence: low) (goes over the entities of the local solve, notes the ones that were added and sets their inverse remaining time)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410d94d0: per-entry update loop; registers entries into a growable array and sets 1/(t-a1) at +0x1CC.
#include "types/Struct_1410d7a70.h"
#include "types/hkpEntity.h"
#include "types/hkMotionState.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d94d0_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d94d0_a4 {
    unsigned char _pad_0[0x8];
    int entityCount;                          // 08  src: GUESS (medium)
    int entityCapacity;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d94d0_a4) == 0x10, "Struct_1410d94d0_a4 layout");
}

struct ArrData;

extern "C" void hkSweptTransformUtil_freezeMotionState_02bd0(float a, void* p);  // 140c02bd0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" float sub_140b5b3c0(char* a);
extern "C" char DAT_1420bce08[];

extern "C" void sub_1410d94d0(float value /* src: GUESS (low) */, Struct_1410d7a70* object /* src: GUESS (low) */, char** states /* src: GUESS (low) */, ArrData* entities /* src: GUESS (low) */) {
    int index = 0;
    if (object->unk68 > 0) {
        float one = 1.0f;
        long long innerIndex = 0;
        do {
            hkpEntity* entity = (hkpEntity*)((char**)object->unk60)[innerIndex];
            hkMotionState* p = (hkMotionState*)&entity->motion.motionState;
            hkSweptTransformUtil_freezeMotionState_02bd0(value, p);
            if ((*states)[innerIndex] != 0x10) {
                if (((Struct_1410d94d0_a4*)entities)->entityCount == (((Struct_1410d94d0_a4*)entities)->entityCapacity & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, entities, 8);
                ((char**)*(char***)entities)[(((Struct_1410d94d0_a4*)entities)->entityCount)++] = (char*)entity;
                (*states)[innerIndex] = 0x10;
            }
            __m128 oldRotation = *(__m128*)&p->sweptTransform.rotation1;
            *(__m128*)&p->sweptTransform = *(__m128*)&p->sweptTransform.centerOfMass1;
            (*(__m128*)&p->sweptTransform.rotation0) = oldRotation;
            p->sweptTransform.centerOfMass0.w = value;
            ++index;
            ++innerIndex;
            p->sweptTransform.centerOfMass1.w = one / (sub_140b5b3c0((char*)object->unk20) - value);
        } while (index < object->unk68);
    }
}
