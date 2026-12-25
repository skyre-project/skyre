// name: hkpPhysicsSystem::removeAction  // src: HAVOK_SDK (called from a matched function 0.860, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPhysicsSystem::removeAction(int))
// Takes the action out of the system; the last one moves into its place.
#include "havok_object.h"
#include "types/hkpPhysicsSystem.h"

extern "C" void sub_140b7b0c0(hkpPhysicsSystem* self, int index) {
    auto& actions = self->actions;
    hkReferencedObject_RemoveReference(actions.items[index]);
    const int last = --actions.size;
    if (last != index) actions.items[index] = actions.items[last];
}
