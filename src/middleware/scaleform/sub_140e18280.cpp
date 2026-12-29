// name: GFxFontDataCompactedGfx::~GFxFontDataCompactedGfx  // src: SCALEFORM_SDK (identical code 1.000; declared GFxFontDataCompactedGfx::~GFxFontDataCompactedGfx(void))
#include "types/GFxFontDataCompactedGfx.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_140e18280_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e18280_v2;

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" char DAT_141a3e080[];
extern "C" char DAT_141a3de90[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e18280(GFxFontDataCompactedGfx* a1) {
    (*(void**)a1) = DAT_141a3e080;
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1->unk68);
    GRefCountImplCore_dtor_f3100((void**)a1 + 8);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *(void**)&a1->Container);
    Opaque_140e18280_v2* textureGlyphData = (Opaque_140e18280_v2*)((void*)a1->pTextureGlyphData);
    if (textureGlyphData)
        GRefCountNTSImpl_Release(textureGlyphData);
    (*(void**)a1) = GFxFont_vftable;
    GRefCountImplCore_dtor_f3100((void**)a1);
}
