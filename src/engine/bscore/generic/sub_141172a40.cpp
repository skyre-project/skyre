// name: `anonymous namespace'::BSScaleformSysMemMapper::MapPages  // src: FO4_PDB (order: between 141172420 and 141172f90; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 54, here 54)
// sub_141172a40: VirtualAlloc(a2, a3, MEM_COMMIT, PAGE_READWRITE); returns a2 on success, else NULL.
#include "types/_A0x3b91968a__BSScaleformSysMemMapper.h"
#include <windows.h>

// Opaque_141172a40_address: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141172a40_address;

extern "C" void* sub_141172a40(_A0x3b91968a__BSScaleformSysMemMapper* self /* src: GUESS (low) */, Opaque_141172a40_address* address /* src: GUESS (high) */, SIZE_T size /* src: GUESS (high) */) {
    LPVOID committed = VirtualAlloc(address, size, 0x1000u, 4u);  // src: GUESS (high)
    Opaque_141172a40_address* result = 0;  // src: GUESS (medium)
    if (committed)
        return address;  // src: GUESS (low)
    return result;
}
