// name: GASPrototype<GASBitmapData, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (identical code 1.000, 3 matched callees agree; declared void GASPrototype<GASBitmapData,GASEnvironment>::Finalize_GC(void))
// sub_140dac7f0: release vtable-dispatched member at +0xB0, clear +0x68/+0x70 (freed via sub_140d07fb0), tail-call sub_140d125c0.
#include "types/Struct_140d125c0.h"
#include "types/Struct_140d5f3f0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140dac7f0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dac7f0_v4;
// Opaque_140dac7f0_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dac7f0_v3;
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" __int64 GASObject_Finalize_GC(Struct_140d125c0* self);
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140dac7f0(Struct_140d125c0* self) {
    Struct_140d5f3f0* unkB0 = self->unkB0;
    if (unkB0) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unkB0->buffer);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unkB0);
    }
    Opaque_140dac7f0_v3** unk68 = (Opaque_140dac7f0_v3**)self->unk68;
    if (unk68)
        GFxResource_Release_07fb0((void**)unk68);
    self->unk68 = 0;
    Opaque_140dac7f0_v4** unk70 = (Opaque_140dac7f0_v4**)self->unk70;
    if (unk70)
        GFxResource_Release_07fb0((void**)unk70);
    self->unk70 = 0;
    return GASObject_Finalize_GC(self);
}
