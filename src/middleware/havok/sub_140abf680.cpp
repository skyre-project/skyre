// name: hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>::isOk  // src: HAVOK_SDK (between matched neighbours of the same object 0.737; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::isOk(void)const)
// Checks the table; the result is always true.
#include "havok_b_string_map.h"

extern "C" bool* sub_140abf680(const havok::StringMap* self, bool* result) {
    *result = self->IsOk();
    return result;
}
