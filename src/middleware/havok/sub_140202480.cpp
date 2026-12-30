// name: hkpAllRayHitTempCollector::Reset  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140202480 -- hkpAllRayHitTempCollector destructor body: set the derived vtable, clear the
// hit count (+0x18), free the hit array (0x60-byte entries, capacity in the low 30 bits of +0x1c)
// through the Havok allocator DAT_1420bce00 (vslot 4), then reset to the empty array state and
// the hkpRayHitCollector base vtable.
#include "global_names.h"  // global names

namespace {
// Struct_140202480_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140202480_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* entries;                        // 10  src: GUESS (medium)
    unsigned int entryCount;                 // 18  src: GUESS (medium)
    int capacity;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140202480_self) == 0x20, "Struct_140202480_self layout");
}
extern "C" char* DAT_1420bce00;
extern "C" char vtbl_1417fde48[];
extern "C" char vtbl_1417fde30[];
extern "C" void sub_140202480(Struct_140202480_self* self) {
    self->vtbl = vtbl_1417fde48;
    self->entryCount = 0;
    int cap = self->capacity;
    if (cap >= 0) {
        try {
            (*(void (**)(void*, void*, unsigned))(hkContainerTempAllocator_s_alloc + 0x20))(&hkContainerTempAllocator_s_alloc, self->entries,
                                                                                            ((unsigned)cap & 0x3fffffff) * 0x60);
        } catch (...) { throw; }
    }
    self->entries = 0;
    self->capacity = 0x80000000;
    self->vtbl = vtbl_1417fde30;
}
