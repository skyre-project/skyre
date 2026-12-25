#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e5a580_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5a580_self;
// name: BSScaleformObject::~BSScaleformObject  // src: GUESS (confidence: low) (scalar deleting dtor shape: calls base dtor, frees with size 0x28 or via allocator vtable)
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Conditional teardown/dispatch on flag byte a2 (bit0: run, bit2: free-sized vs vcall), returns this.
extern "C" void* sub_140e5a580(Opaque_140e5a580_self* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if (flags & 1) {
        // bit2 selects the sized free path; otherwise the object is handed to the allocator vtable
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (low)
            obj->vtbl->Free(obj, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x28);
    }
    return self;  // src: GUESS (low)
}
