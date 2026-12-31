// name: GASNumberObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASNumberObject's vtable 141a33800 in the GFx 3.3.94 library)
// sub_140db4bb0: release refcounted handle at +0x70, then flag-dependent teardown; returns self.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GASNumberObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" GASNumberObject* sub_140db4bb0(GASNumberObject* self, unsigned flags) {
    if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)self->StringValue & ~(uintptr_t)3) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->StringValue & ~(uintptr_t)3));
    GASObject_dtor((char*)self);
    gfx::FinishDelete((char*)self, flags, 0x78);
    return self;
}
