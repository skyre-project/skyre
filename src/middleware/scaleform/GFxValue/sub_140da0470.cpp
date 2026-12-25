// name: GASPrototype<GASColorObject,GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (slot 1 of GASPrototype<GASColorObject,GASEnvironment>'s vtable 141a30950 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da0470: release/decref sub-objects at +0xa8 and +0x68 via global manager vtable +0x60, then tail-call sub_140d125c0.
#include "types/Struct_140d125c0.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140da0470_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da0470_v1 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140da0470_v1) == 0x8, "Struct_140da0470_v1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(Struct_140d125c0* self);

extern "C" long long sub_140da0470(Struct_140d125c0* self) {
    Struct_140da0470_v1* colorTarget = (Struct_140da0470_v1*)(*(void**)&self->unkA8);
    if (colorTarget) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, colorTarget->unk00);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ((void*)self->unkA8));
    }
    int* unk68 = (int*)self->unk68;
    if (unk68) {
        if ((*unk68)-- == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk68);
    }
    return GASObject_Finalize_GC(self);
}
