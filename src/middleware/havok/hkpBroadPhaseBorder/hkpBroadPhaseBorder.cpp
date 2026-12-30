// hkpBroadPhaseBorder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpBroadPhaseBorder.h
#include "types/hkpWorld.h"
#include "types/hkpBroadPhaseBorder.h"
#include <stdint.h>
namespace {
// Struct_140b7ca40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7ca40_a2 {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7ca40_a2) == 0x18, "Struct_140b7ca40_a2 layout");
}
struct hkpWorld;
extern "C" long long hkpRigidBody_setMotionType(void* entity, int newMotionType, int extraFlag, int a4);

// sub_140b7ca40  name: hkpBroadPhaseBorder::maxPositionExceededCallback  // src: LE_MAP (?maxPositionExceededCallback@hkpBroadPhaseBorder@@UAEXPAVhkpEntity@@@Z, matched by vtable slot 0x3 of hkpBroadPhaseBorder)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7ca40: dispatches entity motion/world removal or update based on state at +0x60
void hkpBroadPhaseBorder::maxPositionExceededCallback_140b7ca40(void* a2__p) {
    SKD_FN(140b7ca40);
    Struct_140b7ca40_a2* entity = (Struct_140b7ca40_a2*)a2__p;
    int state = this->type;
    if (state == 0 || state == 1) {
        hkpRigidBody_setMotionType(entity, 5, 1, 0);
    } else if (state == 2) {
        hkpWorld* world = this->world;
        if ((hkpWorld*)entity->world == world) {
            unsigned char out;
            world->RemoveEntity(&out, (char*)entity);
        }
    }
}
