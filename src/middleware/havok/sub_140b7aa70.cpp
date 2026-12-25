// name: hkpPhysicsSystem::removeAll  // src: HAVOK_SDK (called from a matched function 0.710, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPhysicsSystem::removeAll(void))
// Gives up everything the system refers to; the arrays keep their memory.
#include "havok_object.h"
#include "types/hkpPhysicsSystem.h"

template <class T>
static __forceinline void ReleaseAll(clib::hkArrayOf<T*>& array) {
    const int size = array.size;
    for (int i = 0; i < size; ++i)
        if (array.items[i]) hkReferencedObject_RemoveReference(array.items[i]);
    array.size = 0;
}

extern "C" void sub_140b7aa70(hkpPhysicsSystem* self) {
    ReleaseAll(self->rigidBodies);
    ReleaseAll(self->phantoms);
    ReleaseAll(self->constraints);
    ReleaseAll(self->actions);
}
