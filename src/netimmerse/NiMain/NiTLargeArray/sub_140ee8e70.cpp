// name: NiTLargeArray<unsigned int,NiTMallocInterface<unsigned int> >::`scalar deleting destructor'  // src: FO4_PDB (NiTLargeArray<unsigned int,NiTMallocInterface<unsigned int> >::`scalar deleting destructor', vtable sim 0.68)
// sub_140ee8e70 -- scalar deleting destructor of an NiTLargeArray<unsigned>: set vptr, free the data block, delete self (0x20).
#include "stream_small_array_alloc.h"

extern "C" char vtbl_141a470c8[];

extern "C" void* sub_140ee8e70(void** self, int flags /* src: GUESS (high) */) noexcept {
    // Bit 0 of flags is the MSVC deleting-destructor "free this" bit.
    self[0] = vtbl_141a470c8;
    crt_NiFree(self[1]);
    if (flags & 1) operator_delete_sized(self, 0x20);
    return self;
}
