#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5aa40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5aa40_self {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e5aa40_self) == 0x30, "Struct_140e5aa40_self layout");
}
// name: MovieSourceLineStats::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.672; declared void * MovieSourceLineStats::`scalar deleting destructor'(unsigned int))
// sub_140e5aa40: conditional teardown of a 0x30-byte object; returns this.
extern "C" void GHashSetBase_dtor_e7450(void* p);  // 140de7450
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e5aa40(Struct_140e5aa40_self* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GHashSetBase_dtor_e7450(&self->unk28);  // src: GUESS (low)
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ((void**)self)[2]);
    GRefCountImplCore_dtor_f3100((void**)self);  // src: GUESS (low)
    if (flags & 1) {
        // bit 2 selects the release path; otherwise hand the object to the global's slot 0x60
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;  // src: GUESS (low)
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x30);
    }
    return (void**)self;  // src: GUESS (low)
}
