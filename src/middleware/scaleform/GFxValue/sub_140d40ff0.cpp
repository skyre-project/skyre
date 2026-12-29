// name: GFxLoadVarsTask::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxLoadVarsTask's vtable 141a2ad58 in the GFx 3.3.94 library)
// sub_140d40ff0: refcounted-member object dtor with optional free (a2 bit0/bit2 select the free path)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2ad58.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_release_ref_release_ref: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_ref_release_ref {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
// Opaque_140d40ff0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d40ff0_v4;

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" char DAT_141a2aa40[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void release_ref(void** a1, unsigned off) {
    uintptr_t p = *(uintptr_t*)((char*)a1 + off) & ~(uintptr_t)3;
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_release_ref_release_ref*)p)->unk08[0], -1) == 1) {
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        mm->vtbl->Free(mm, (void*)(p));
    }
}
}

extern "C" void** sub_140d40ff0(GVClass_141a2ad58* self, char flags) {
    release_ref((void**)self, 0x30);
    release_ref((void**)self, 0x28);
    release_ref((void**)self, 0x20);
    Opaque_140d40ff0_v4* unk18 = (Opaque_140d40ff0_v4*)(self->unk18);
    if (unk18)
        RefCountImpl_Release(unk18);
    *(void**)self = GFxTask_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x48);
    }
    return (void**)self;
}
