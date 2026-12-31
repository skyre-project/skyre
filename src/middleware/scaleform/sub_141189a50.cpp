// name: GRendererD3D1x::CreateRenderer  // src: GUESS (confidence: medium) (allocates the 0x8D8-byte renderer and constructs it)
// sub_141189a50: call vtable+0x50 on the global object (size 0x8d8, flag 0); if non-null, tail-call sub_141186bd0.
#include "types/GMemoryHeap.h"
#include "types/Renderer.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* BSScaleformRenderer_ctor(void*);  // 141186bd0

extern "C" void* sub_141189a50() {
    Renderer* r = (Renderer*)(GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x8d8, 0));
    if (r)
        return BSScaleformRenderer_ctor(r);
    return r;
}
