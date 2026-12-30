// name: GFxStyledText::HTMLImageTagInfo::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667; declared void * GFxStyledText::HTMLImageTagInfo::`scalar deleting destructor'(unsigned int))
// sub_140e3be50: release refcounted fields at +0x50/+0x48, destroy +0x18/+0x10 members, then conditionally free/destroy self by flag bits.
#include "types/GVClass_141a3ed10.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e3be50_uintptr_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e3be50_uintptr_t {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e3be50_uintptr_t_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e3be50_uintptr_t_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
// Opaque_140e3be50_ptr10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e3be50_ptr10;
// Opaque_140e3be50_ptr18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e3be50_ptr18;

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" void GFxResource_Release_2b2b0(void* a);  // 140e2b2b0

extern "C" GVClass_141a3ed10* sub_140e3be50(GVClass_141a3ed10* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    // +0x50 and +0x48 are tagged refcounted pointers (low 2 bits are flags), not in the header
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e3be50_uintptr_t*)(self->unk50 & ~(uintptr_t)3))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->unk50 & ~(uintptr_t)3));
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140e3be50_uintptr_t_b*)(self->unk48 & ~(uintptr_t)3))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->unk48 & ~(uintptr_t)3));
    Opaque_140e3be50_ptr18* ptr18 = (Opaque_140e3be50_ptr18*)((self->unk18));  // src: GUESS (low)
    if (ptr18)
        GRefCountNTSImpl_Release(ptr18);
    Opaque_140e3be50_ptr10* ptr10 = (Opaque_140e3be50_ptr10*)(self->unk10);  // src: GUESS (low)
    if (ptr10)
        GFxResource_Release_2b2b0(ptr10);
    GRefCountImplCore_dtor_f3100((void**)self);  // src: GUESS (low)
    // flag bit 0 = free self, bit 2 = use alternate free path
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;  // src: GUESS (low)
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x68);
    }
    return self;  // src: GUESS (low)
}
