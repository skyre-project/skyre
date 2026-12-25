// name: hkpWorldObject::AddWorldReference  // src: GUESS (confidence: low) (fetches world via helper, then interlocked-increments a refcount block at userData+8)
#include "types/hkpWorldObject.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1410deda0: if self->world non-null, fetch via sub_140b9ddf0 and lock-increment the refcount at result->userData+8.
extern "C" unsigned long long hkpCharacterProxy_getShapePhantom(void* worldPtr /* src: GUESS (medium) */);  // 140b9ddf0
extern "C" void sub_1410deda0(hkpWorldObject* self /* src: GUESS (high) */) {
    hkpWorld* world = self->world;
    if (world) {
        hkpWorldObject* obj = (hkpWorldObject*)hkpCharacterProxy_getShapePhantom(world);  // src: GUESS (medium)
        if (obj) {
            NiRefObject* refBlock = (NiRefObject*)obj->userData;  // src: GUESS (medium) the bhk wrapper in hkpWorldObject::m_userData (NiRefObject refcount at +8)
            if (refBlock)
                _InterlockedIncrement((volatile long*)&refBlock->_refCount);
        }
    }
}
