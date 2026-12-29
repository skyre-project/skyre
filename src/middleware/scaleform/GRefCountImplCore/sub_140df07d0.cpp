// name: GFxDisplayContext::Init  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.654; declared void GFxDisplayContext::Init(GFxStateBag const *,GFxResourceWeakLib *,GFxResourceBinding *,float,GMatrix2D const &))
// Initializes a 0x100+ byte object: fetches 6 refs via vfunc+0x20, swaps them into slots 0x68..0xA8 (releasing old), sets vtables and fields.
#include "types/GFxStateBag.h"
#include "types/GFxResourceWeakLib.h"
#include "types/GFxResourceBinding.h"
#include "types/GFxDisplayContext.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df07d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df07d0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0xF];
    unsigned long long unk38;  // 38
    unsigned char _pad_40[0x28];
    void* unk68;                        // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* unkB8;                        // B8
    float unkC0;                        // C0
    unsigned int unkC4;                 // C4
    unsigned int unkC8;                 // C8
    unsigned int unkCC;                 // CC
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned char _pad_DC[0xC];
    unsigned long long unkE8;           // E8
    unsigned int unkF0;                 // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140df07d0_a1) == 0xF8, "Struct_140df07d0_a1 layout");
}
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" char DAT_141a3bc58[];
extern "C" char DAT_1420cce50[];
extern "C" char DAT_1420cd868[];

extern "C" void* sub_140df07d0(GFxDisplayContext* self, GFxStateBag* pstate, GFxResourceWeakLib* plib, GFxResourceBinding* pbinding, float pixelScale, unsigned int* viewportMatrix) {
    unsigned long long o[6] = {0, 0, 0, 0, 0, 0};
    pstate->vtbl->GetStatesAddRef(pstate, o, DAT_141a3bc58, 6);
    void* c;
    unsigned long long v;
    c = self->pRenderConfig;
    v = o[0];
    if (c) RefCountImpl_Release(c);
    *(unsigned long long*)&self->pRenderConfig = v;
    c = self->pGradientParams;
    v = o[1];
    if (c) RefCountImpl_Release(c);
    *(unsigned long long*)&self->pGradientParams = v;
    c = self->pImageCreator;
    v = o[2];
    if (c) RefCountImpl_Release(c);
    *(unsigned long long*)&self->pImageCreator = v;
    c = self->pFontCacheManager;
    v = o[3];
    if (c) RefCountImpl_Release(c);
    *(unsigned long long*)&self->pFontCacheManager = v;
    c = self->pLog;
    v = o[4];
    if (c) RefCountImpl_Release(c);
    *(unsigned long long*)&self->pLog = v;
    c = self->pMeshCacheManager;
    v = o[5];
    if (c) RefCountImpl_Release(c);
    *(unsigned long long*)&self->pMeshCacheManager = v;
    if (plib) RefCountImpl_AddRef(plib);
    c = self->pWeakLib;
    if (c) RefCountImpl_Release(c);
    self->pWeakLib = plib;
    self->PixelScale = pixelScale;
    self->pResourceBinding = pbinding;
    self->pRenderStats = nullptr;
    (*(unsigned long long*)&self->MaskRenderCount) = 0;
    self->MaskStackIndex = 0;
    self->pRealParentCxform = nullptr;
    self->pRealParentMatrix3D = 0;
    self->ViewportMatrix_M_ = viewportMatrix[0];
    self->unkC8 = viewportMatrix[1];
    self->unkCC = viewportMatrix[2];
    self->unkD0 = viewportMatrix[3];
    self->unkD4 = viewportMatrix[4];
    self->unkD8 = viewportMatrix[5];
    *(void**)&self->pParentMatrix = g_MapMenu_GetVisibleRect_vector;
    *(void**)&self->pParentCxform = GRenderer_Cxform_Identity;
    self->pChar = 0;
    self->pParentMatrix3D = 0;
    self->Is3D = 0;
    self->pViewMatrix3D = 0;
    self->pPerspectiveMatrix3D = 0;
    return GRenderer_Cxform_Identity;
}
