// name: BGSDynamicPersistenceManager::AcquireLock  // src: GUESS (confidence: low) (takes spin lock on DAT_1421a3e28 shared with persistence manager; returns its argument unchanged)
// sub_1402057e0: sub_1401b4d80(&DAT_1421a3e28, 0); return lockHolder.
#include "global_names.h"  // global names

// Opaque_1402057e0_p1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402057e0_p1;
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80
extern "C" char DAT_1421a3e28[];
extern "C" void* sub_1402057e0(Opaque_1402057e0_p1* lockHolder /* src: GUESS (medium) */) {
    BSRecursiveLock_Lock(PromoteLock, 0);
    return lockHolder;
}
