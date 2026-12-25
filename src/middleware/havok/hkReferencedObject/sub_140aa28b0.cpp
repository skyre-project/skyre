// name: hkReferencedObject::addReferences  // src: GUESS (confidence: medium) (calls 140aa2870, which adds one reference, for a list of objects; 140aa29b0 is the same for 140aa2890)
// Adds one reference to each of `count` objects. Their addresses are `stride` bytes apart.
#include "havok_b_reference_lock.h"

extern "C" void sub_140aa2870(void* object);  // adds a reference without a lock

extern "C" void sub_140aa28b0(void* const* objects, int count, int stride) {
    havok::ForObjectsUnderLock(objects, count, stride, sub_140aa2870);
}
