// name: GFxRenderGenShape::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.648, 2 matched callees agree; declared void * GFxRenderGenShape::`scalar deleting destructor'(unsigned int))
// sub_140e78410: teardown of object at a1 with flags a2 (bit0: release; bit2: sized free 0x80 instead of vcall); returns a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e78410_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e78410_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e78410_a1) == 0x40, "Struct_140e78410_a1 layout");
}
extern "C" void GArrayPagedBase_ClearAndRelease_25250(void* p);  // 140e25250
extern "C" void GArrayPagedBase_ClearAndRelease_251c0(void* p);  // 140e251c0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e78410(Struct_140e78410_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GArrayPagedBase_ClearAndRelease_25250(&self->unk38);
    GArrayPagedBase_ClearAndRelease_251c0(&self->unk18);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x80);
    }
    return (void**)self;
}
