// name: GFxFontMap::~GFxFontMap  // src: SCALEFORM_SDK (similar code, object vote 0.977; declared GFxFontMap::~GFxFontMap(void))
// sub_140e742f0: GFx-derived object destructor; releases member +0x18 and chains to base dtor sub_140cf3100.
#include "types/GMemoryHeap.h"
#include "types/GFxFontMap.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct GFxFontMapImpl;  // src: SCALEFORM_SDK (the type of GFxFontMap::pImpl, Include/GFxLoader.h; opaque here)
extern "C" void GHashSetBase_Clear_74270(void* p);  // 140e74270
extern "C" void** GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" char DAT_141a3fe80[];
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e742f0(GFxFontMap* self /* src: SCALEFORM_SDK (vtable 141a3fe80 objects: the Include GFxFontMap layout) */) {
    GFxFontMapImpl* impl;
    impl = (GFxFontMapImpl*)self->pImpl;
    *(void**)self = GFxFontMap_vftable;
    if (impl) {
        GHashSetBase_Clear_74270(impl);
        GMemoryHeap* s = GMemory_pGlobalHeap;
        s->vtbl->Free(s, impl);
    }
    *(void**)self = GFxState_vftable;
    return GRefCountImplCore_dtor_f3100((void**)self);
}
