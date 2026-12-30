#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5a5e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5a5e0_self {
    unsigned char _pad_0[0x28];
    unsigned char hashSet[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5a5e0_self) == 0x30, "Struct_140e5a5e0_self layout");
}
// sub_140e5a5e0  name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (flag bit 1 frees the object with size 0x30 deleting-destructor pattern; releases a global manager fi)
// sub_140e5a5e0: flag-driven object teardown (vcall on global, optional free path with size 0x30); returns self.
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" void GHashSetBase_Clear_e73c0(void* p);  // 140de73c0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e5a5e0(Struct_140e5a5e0_self* self /* src: GUESS (low) */, char flags /* src: GUESS (medium) */) {
    GHashSetBase_Clear_e73c0(&self->hashSet);  // src: GUESS (low)
    // Virtual call on the global manager, passing the object's field at index 2.
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ((void**)self)[2]);
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;  // src: GUESS (low)
        }
        // Flag bit 2 set: free path with allocation size 0x30.
        crt_global_delete(self, 0x30);
    }
    return (void**)self;  // src: GUESS (low)
}
