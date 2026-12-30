// name: GFxRenderConfig::GFxRenderConfig_140e77db0  // src: GUESS (confidence: high) (constructor: sets the vtable 141a3fed0, whose slot 0 is GFxRenderConfig's destructor; stores the renderer and its caps)
// locals: src: GUESS (confidence: medium) (named from their use)
// Init ref-counted object at a1 with source a2 (AddRef/Release) and int a3; copies two dwords from a2->vfunc[1].
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e77db0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e77db0_self_2 {
    unsigned char _pad_0[0x2C];
    unsigned int vertexFormats;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140e77db0_self_2) == 0x30, "Struct_140e77db0_self_2 layout");
}

namespace {
// Struct_140e77db0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e77db0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* prenderer;                        // 18  src: GUESS (low)
    int unk20;                          // 20
    int rendererFlags;                          // 24  src: GUESS (low)
    unsigned long long unk28;           // 28
    int renderCapBits;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140e77db0_self) == 0x38, "Struct_140e77db0_self layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fed0[];
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void* sub_140e77db0(Struct_140e77db0_self* rendererState /* src: GUESS (medium) */, void* prenderer /* src: GUESS (medium) */, int rendererFlags /* src: GUESS (medium) */) {
    unsigned int renderCaps[4];
    Struct_140e77db0_self* self = rendererState;
    *(void* volatile*)&self->vtbl = (void*)GRefCountImplCore_vftable;
    self->vtbl = DAT_141a3fed0;
    self->unk10 = 1;
    self->refCount = 1;
    self->prenderer = 0;
    self->unk20 = 0x3F800000;
    self->rendererFlags = rendererFlags;
    self->unk28 = 0x3F99999AULL;
    self->renderCapBits = 0;
    if (prenderer)
        RefCountImpl_AddRef(prenderer);
    void* old = self->prenderer;
    if (old)
        RefCountImpl_Release(old);
    self->prenderer = prenderer;
    if (prenderer) {
        (*(void (**)(void*, unsigned int*))(*(char**)prenderer + 8))(prenderer, renderCaps);
        ((Struct_140e77db0_self_2*)self)->vertexFormats = renderCaps[0];
        self->renderCapBits = renderCaps[1];
    } else {
        *(unsigned long long*)&((Struct_140e77db0_self_2*)self)->vertexFormats = 0;
    }
    return rendererState;
}
