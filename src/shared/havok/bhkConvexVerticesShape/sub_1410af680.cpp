// name: hkReferencedObject::operator delete  // src: GUESS (confidence: medium) (frees through the thread's Havok heap with the size at +8, or the given one when that is 0xFFFF)
// Gives the memory of a Havok object back, of an object that knows the size of its block.
#include "havok_b_delete.h"

extern "C" void sub_1410af680(void* object, size_t classSize) noexcept { havok::DeleteCounted(object, classSize); }
