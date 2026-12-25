// name: hkArrayBase<hkClass *>::_spliceInto  // src: HAVOK_SDK (between matched neighbours of the same object 0.615; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkClass *>::_spliceInto(hkMemoryAllocator &,int,int,hkClass * const *,int))
// Replaces a range of the array by other values.
#include "havok_array_splice.h"

extern "C" void sub_140b2f500(clib::hkArrayOf<void*>* self, void* allocator, int index, int numToDelete, void* const* values, int numToInsert) {
    havok::SpliceInto(*self, allocator, index, numToDelete, values, numToInsert);
}
