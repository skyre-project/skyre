// hkpBroadPhaseBorder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpBroadPhaseBorder.h
#include "types/hkpWorld.h"
#include "types/hkpWorldDeletionListener.h"
#include "types/hkpBroadPhaseBorder.h"
#include <stdint.h>
struct hkpWorld;
extern "C" long long hkpRigidBody_setMotionType(void* entity, int newMotionType, int extraFlag, int a4);

// sub_140b7ca40  name: hkpBroadPhaseBorder::maxPositionExceededCallback  // src: LE_MAP (?maxPositionExceededCallback@hkpBroadPhaseBorder@@UAEXPAVhkpEntity@@@Z, matched by vtable slot 0x3 of hkpBroadPhaseBorder)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7ca40: dispatches entity motion/world removal or update based on state at +0x60
void hkpBroadPhaseBorder::maxPositionExceededCallback_140b7ca40(void* a2__p) {
    SKD_FN(140b7ca40);
    hkpBroadPhaseBorder* entity = (hkpBroadPhaseBorder*)a2__p;
    int state = this->type;
    if (state == 0 || state == 1) {
        hkpRigidBody_setMotionType(entity, 5, 1, 0);
    } else if (state == 2) {
        hkpWorld* world = this->world;
        if ((hkpWorld*)(*(void **)&static_cast<hkpWorldDeletionListener&>(*entity)) == world) {
            unsigned char out;
            world->RemoveEntity(&out, (char*)entity);
        }
    }
}
