// name: hkReferencedObject::operator delete  // src: GUESS (confidence: high) (frees the block through the heap of the calling thread with the size the object keeps, as every deleting destructor of Havok does)
// Gives the memory of a Havok object back, of an object that knows the size of its block.
#include "havok_b_delete.h"

extern "C" void sub_140be38a0(void* object, size_t classSize) noexcept { havok::DeleteCounted(object, classSize); }
