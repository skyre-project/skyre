// name: hkArrayBase::clearAndDeallocate  // src: GUESS (confidence: medium) (zeroes count, frees storage via allocator vtable +0x20 when owned, sets 0x80000000 flag Havok hkArra)
// Clears a growable array header: zero count, free storage via vtable +0x20 when capacity >= 0, reset pointer and capacity to 0x80000000.
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_141061570_arrayHeader: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141061570_arrayHeader;
extern "C" char DAT_1420bce08[];

extern "C" void sub_141061570(clib::BSTArray<void>* header /* src: GUESS (medium) alias of the header pointer */) {
    header->capacity = 0;  // element count
    int capFlags = header->pad0C;  // src: GUESS (medium) capacity; sign bit set means no owned storage
    if (capFlags < 0) {
        header->data = 0;
        header->pad0C = 0x80000000;
        return;
    }
    try {
        ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, header->data, (capFlags & 0x3fffffff) << 2);
    } catch (...) {
        throw;
    }
    header->data = 0;
    header->pad0C = 0x80000000;
}
