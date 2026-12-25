// name: `anonymous namespace'::BSScaleformSysMemMapper::UnmapPages  // src: FO4_PDB (order: between 141172420 and 141172f90; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 36, here 36)
// sub_141172b00: bool wrapper over VirtualFree(a2, a3, MEM_DECOMMIT), returns result == 1
#include "types/_A0x3b91968a__BSScaleformSysMemMapper.h"
#include <windows.h>

// Opaque_141172b00_address: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141172b00_address;

extern "C" bool sub_141172b00(_A0x3b91968a__BSScaleformSysMemMapper* self /* src: GUESS (low) */, Opaque_141172b00_address* address /* src: GUESS (high) */, SIZE_T size /* src: GUESS (high) */) {
    return VirtualFree(address, size, 0x4000u) == 1;  // MEM_DECOMMIT
}
