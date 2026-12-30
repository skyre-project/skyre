// name: GFxFontDataCompactedSwf::~GFxFontDataCompactedSwf  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GFxFontDataCompactedSwf::~GFxFontDataCompactedSwf(void))
// Destructor-style teardown: vptr reset, virtual notify on global, member teardowns, base tail-call.
#include "types/GFxFontDataCompactedSwf.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_140e182f0_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e182f0_v;

namespace {
// Struct_140e182f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e182f0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0x48];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_140e182f0_a1) == 0x78, "Struct_140e182f0_a1 layout");
}
extern "C" char DAT_141a3dfd0[];
extern "C" char DAT_141a3de90[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void** GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" void GArrayPagedBase_ClearAndRelease_18070(void** a);  // 140e18070

extern "C" void** sub_140e182f0(GFxFontDataCompactedSwf* self /* src: GUESS (high) */) {
    (*(void**)self) = DAT_141a3dfd0;
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    obj->vtbl->Free(obj, self->unk70);
    GRefCountImplCore_dtor_f3100((void**)self + 9);
    GArrayPagedBase_ClearAndRelease_18070((void**)self + 5);
    Opaque_140e182f0_v* v = (Opaque_140e182f0_v*)(self->pTextureGlyphData);
    if (v)
        GRefCountNTSImpl_Release(v);
    (*(void**)self) = GFxFont_vftable;
    return GRefCountImplCore_dtor_f3100((void**)self);
}
