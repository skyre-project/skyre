// name: hkArrayBase<hkGeometry::Triangle>::_spliceInto  // src: FO4_PDB (hkArrayBase<hkGeometry::Triangle>::_spliceInto, grow rv6 G1)
// Replaces some triangles in the middle of an array by others.
#include "havok_array_splice.h"
#include "types/hkGeometry__Triangle.h"

extern "C" void sub_140ca4700(clib::hkArrayOf<hkGeometry__Triangle>* self, void* allocator, int index, int numToDelete, const hkGeometry__Triangle* triangles,
                              int numToInsert) {
    havok::SpliceInto(*self, allocator, index, numToDelete, triangles, numToInsert);
}
