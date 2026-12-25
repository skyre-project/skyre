// name: `anonymous namespace'::PhysicsWorldHandler::RemoveFromWorld  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSPSysHavokUpdateModifier::ICollisionObjectHandler; the LE vtable of the class has the same number of slots and this function there)
// sub_1404b8c30: conditionally invokes sub_14104ca70(a2, 1, 0) if *(void**)(a1 + 8) is non-null.
#include "types/_A0xfb1f2ecb__PhysicsWorldHandler.h"
#include "types/NiAVObject.h"
extern "C" char sub_14104ca70(NiAVObject* obj, unsigned char b, unsigned char force);

extern "C" void sub_1404b8c30(_A0xfb1f2ecb__PhysicsWorldHandler* a1, NiAVObject* a2) {
    if (a1->physicsWorld) {
        sub_14104ca70(a2, 1, 0);
    }
}
