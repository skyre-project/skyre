// name: hkBallSocketChainCinfo::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of hkBallSocketChainCinfo; destroys the object and frees it when bit 0 of the flags is set)
// sub_1410b6f70: clear count, release buffer via vtable free (if count>=0), reset, call helpers, optional free(this,0x48).
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410b6f70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b6f70_self {
    unsigned char _pad_0[0x38];
    void* entries;                        // 38  src: GUESS (medium)
    unsigned int size;                 // 40  src: GUESS (medium)
    int capacityAndFlags;                          // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b6f70_self) == 0x48, "Struct_1410b6f70_self layout");
}
extern "C" void hkConstraintCinfo_dtor_b6df0(void*);  // 1410b6df0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_1420bce08[];

extern "C" void* sub_1410b6f70(void* constrObj /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        Struct_1410b6f70_self* self = (Struct_1410b6f70_self*)constrObj;
        self->size = 0;
        int v = self->capacityAndFlags;
        if (v >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entries, ((unsigned)v & 0x3fffffff) << 4);
        }
        self->entries = 0;
        self->capacityAndFlags = 0x80000000;
        hkConstraintCinfo_dtor_b6df0(constrObj);
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(constrObj, 0x48);
        return constrObj;
    } catch (...) {
        throw;
    }
}
