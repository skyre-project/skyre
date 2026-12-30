// name: GFxFontMap::GFxFontMap  // src: SCALEFORM_SDK (similar code, object vote 0.926; declared GFxFontMap::GFxFontMap(void))
// sub_140e74200: GRefCountImplCore-style ctor; sets vptr/fields and allocates an 8-byte zeroed slot at +0x18
#include "types/GFxFontMap.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e74200_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e74200_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140e74200_p) == 0x20, "Struct_140e74200_p layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fe80[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e74200(GFxFontMap* fontMap /* src: GUESS (high) */) {
    GFxFontMap* p = fontMap;
    p->SType = 0x15;
    (*(void**)p) = GRefCountImplCore_vftable;
    p->RefCount = 1;
    (*(void**)p) = GFxFontMap_vftable;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    void** v = (void**)mm->vtbl->Alloc_A(mm, 8, 0);
    if (v) {
        *v = 0;
        p->pImpl = v;
    } else {
        p->pImpl = 0;
    }
    return fontMap;
}
