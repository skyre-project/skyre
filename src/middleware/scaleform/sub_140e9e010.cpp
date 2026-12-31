// name: GFxGlyphFitter::~GFxGlyphFitter  // src: SCALEFORM_SDK (identical code 1.000; declared GFxGlyphFitter::~GFxGlyphFitter(void))
#include "types/GFxGlyphFitter.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArrayPagedBase_ClearAndRelease_9df80(void*);  // 140e9df80
extern "C" void GArrayPagedBase_ClearAndRelease_9de60(void*);  // 140e9de60

extern "C" void sub_140e9e010(GFxGlyphFitter* self) {
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->LerpRampY.items);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->LerpRampX.items);
    GArrayPagedBase_ClearAndRelease_9df80(&self->LerpPairs);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->Events.items);
    GArrayPagedBase_ClearAndRelease_9df80(&self->Vertices);
    GArrayPagedBase_ClearAndRelease_9de60(&self->Contours);
}
