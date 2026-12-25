// name: hkpWorld::findWorldExtension  // src: HAVOK_SDK (the extension with an id, from worldExtensions)
// sub_140b597b0: the world extension with the given id, or null.
#include "types/hkpWorld.h"
#include "types/hkpWorldExtension.h"

extern "C" hkpWorldExtension* sub_140b597b0(const hkpWorld* world /* src: GUESS (high) */, int id /* src: HAVOK_SDK */) {
    const int count = world->worldExtensions.size;
    for (int i = 0; i < count; ++i) {
        hkpWorldExtension* extension = world->worldExtensions.items[i];
        if (extension->id == id)
            return extension;
    }
    return nullptr;
}
