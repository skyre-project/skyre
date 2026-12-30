// name: GFxMovieDataDefFileKeyData::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.814; declared void * GFxMovieDataDefFileKeyData::`scalar deleting destructor'(unsigned int))
// sub_140d7d1f0: release child refs + refcount drop + dtor, conditional free/hook (a2 bit0/bit2)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d7d1f0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7d1f0_p {
    unsigned char _pad_0[0x10];
    unsigned long long text;           // 10  src: GUESS (low)
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140d7d1f0_p) == 0x38, "Struct_140d7d1f0_p layout");
}

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d7d1f0(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    Struct_140d7d1f0_p* p = (Struct_140d7d1f0_p*)self;
    void* v = p->unk30;
    if (v)
        RefCountImpl_Release(v);
    v = p->unk28;
    if (v)
        RefCountImpl_Release(v);
    v = p->unk18;
    if (v)
        RefCountImpl_Release(v);
    volatile long* rc = (volatile long*)(((uintptr_t)p->text & ~(uintptr_t)3) + 8);
    if (_InterlockedExchangeAdd(rc, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (char*)rc - 8);
    GRefCountImplCore_dtor_f3100(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x38);
    }
    return self;
}
