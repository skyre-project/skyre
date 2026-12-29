// name: GFxFontDataCompactedGfx::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxFontDataCompactedGfx's vtable 141a3e080 in the GFx 3.3.94 library)
// sub_140e18950: scalar deleting destructor for a 0x98-byte object (vtable reset, member releases, optional free).
#include "types/GFxFontDataCompactedGfx.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a3e080[];
extern "C" char DAT_141a3de90[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140e18950(GFxFontDataCompactedGfx* self, int flags) {
    GFxFontDataCompactedGfx* p = self;
    (*(void**)p) = DAT_141a3e080;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    mm->vtbl->Free(mm, p->unk68);
    GRefCountImplCore_dtor_f3100((void**)&p->CompactedFont);
    mm = GMemory_pGlobalHeap;
    mm->vtbl->Free(mm, *(void**)&p->Container);
    void* r = (void*)p->pTextureGlyphData;
    if (r)
        GRefCountNTSImpl_Release(r);
    (*(void**)p) = GFxFont_vftable;
    GRefCountImplCore_dtor_f3100((void**)p);
    if (flags & 1) {
        if (!(flags & 4)) {
            mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x98);
    }
    return self;
}
