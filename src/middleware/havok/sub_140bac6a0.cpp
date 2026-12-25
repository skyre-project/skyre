// name: hkArrayBase<void*>::_spliceInto  // src: GUESS (confidence: high) (the same code as 140b2f500, hkArrayBase<hkClass *>::_spliceInto)
// Replaces a range of the array by other values.
#include "havok_array_splice.h"

extern "C" void sub_140bac6a0(clib::hkArrayOf<void*>* self, void* allocator, int index, int numToDelete, void* const* values, int numToInsert) {
    havok::SpliceInto(*self, allocator, index, numToDelete, values, numToInsert);
}
