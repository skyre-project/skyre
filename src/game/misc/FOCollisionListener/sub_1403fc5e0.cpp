// name: FOCollisionListener::Release  // src: GUESS (confidence: low) (releases damageImpacts, then drops a refcount)
#include "types/NiRefObject.h"
#include "types/ActorCause.h"
#include <intrin.h>
#include "types/FOCollisionListener.h"
extern "C" long long sub_1403fc5e0(FOCollisionListener* self /* src: GUESS (high) */) {
    try {
        long long refCount = 0;  // src: GUESS (medium)
        ActorCause* impacts = (ActorCause*)(self->damageImpacts.data);  // src: GUESS (medium)
        if (impacts)
            impacts->DecRefCount();
        volatile long* obj = *(volatile long**)self;  // src: GUESS (low)
        if (obj) {
            refCount = _InterlockedExchangeAdd(obj + 2, -1);
            // last reference dropped: release through vtable slot 1
            if ((unsigned)refCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return refCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
