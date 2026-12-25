// name: hkArrayBase<hkTrackerScanSnapshot::Block const *>::_spliceInto  // src: HAVOK_SDK (between matched neighbours of the same object 0.615; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkArrayBase<hkTrackerScanSnapshot::Block const *>::_spliceInto(hkMemoryAllocator &,int,int,hkTrackerScanSnapshot::Block const * const *,int))
// Replaces a range of the array by other values.
#include "havok_array_splice.h"

extern "C" void sub_1410eca80(clib::hkArrayOf<void*>* self, void* allocator, int index, int numToDelete, void* const* values, int numToInsert) {
    havok::SpliceInto(*self, allocator, index, numToDelete, values, numToInsert);
}
