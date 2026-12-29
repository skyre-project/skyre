// name: GFxFontDataCompactedSwf::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.831, 1 matched callees agree; declared void * GFxFontDataCompactedSwf::`scalar deleting destructor'(unsigned int))
// sub_140e18a10: deleting destructor (vtables 141a3dfd0 -> 141a3de90, MM free / sized delete per flag bit 0/2)
#include "types/GMemoryHeap.h"
#include "types/GFxFontDataCompactedSwf.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a3dfd0[];
extern "C" char DAT_141a3de90[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" void GArrayPagedBase_ClearAndRelease_18070(void** a);  // 140e18070
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140e18a10(GFxFontDataCompactedSwf* self, char flags) {
    ((void**)self)[0] = DAT_141a3dfd0;
    {
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, self->unk70);
    }
    GRefCountImplCore_dtor_f3100((void**)self + 9);
    GArrayPagedBase_ClearAndRelease_18070((void**)self + 5);
    void* textureGlyphData = self->pTextureGlyphData;
    if (textureGlyphData)
        GRefCountNTSImpl_Release(textureGlyphData);
    ((void**)self)[0] = GFxFont_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, self);
            return (void**)self;
        }
        ((void (*)(void**, unsigned))crt_global_delete)((void**)self, 0xa8);
    }
    return (void**)self;
}
