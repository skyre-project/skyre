// name: GFxDisplayContext::GFxDisplayContext  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.625, 1 matched callees agree; declared GFxDisplayContext::GFxDisplayContext(GFxStateBag const *,GFxResourceWeakLib *,GFxResourceBinding *,float,GMatrix2D const &,GFxAmpViewStats *,bool))
// sub_140def7d0: ctor-like init of object at rcx (vtables, zeroed fields, sub-object at +0xC4), then calls sub_140df07d0; returns this.
#include "types/GFxDisplayContext.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140def7d0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140def7d0_p_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30;  // 30
    unsigned char _pad_31[0x3];
    int unk34;  // 34
    unsigned char _pad_38[0x8];
    long long unk40;                    // 40
    long long unk48;                    // 48
    unsigned char _pad_50[0x10];
    long long unk60;  // 60
    unsigned char _pad_68[0x78];
    void* stats;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140def7d0_p_2) == 0xE8, "Struct_140def7d0_p_2 layout");
}

namespace {
// Struct_140def7d0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140def7d0_p {
    void* unk00;                        // 00
    void* unk08;                        // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
    unsigned char unk30;  // 30
    unsigned char _pad_31[0x3];
    int unk34;                          // 34
    long long unk38;                    // 38
    long long unk40;                    // 40
    long long unk48;                    // 48
    unsigned char _pad_50[0x10];
    long long unk60;                    // 60
    long long unk68;                    // 68
    unsigned char _pad_70[0x18];
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    long long unkA0;                    // A0
    long long unkA8;                    // A8
    long long unkB0;                    // B0
    unsigned char _pad_B8[0xC];
    unsigned char unkC4[0x1C];          // C4  src: SHAPE (embedded object: address only)
    void* unkE0;                        // E0
};
static_assert(sizeof(Struct_140def7d0_p) == 0xE8, "Struct_140def7d0_p layout");
}

extern "C" char DAT_1420cce50[];
extern "C" char DAT_1420cd868[];
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GFxDisplayContext_Init(void* self, __int64 pstate, __int64 plib, __int64 pbinding, float pixelScale, void* viewportMatrix);  // 140df07d0

extern "C" void* sub_140def7d0(GFxDisplayContext* self, __int64 pstate, __int64 plib, __int64 pbinding, float pixelScale, void* viewportMatrix, void* pstat, unsigned char isprepass) {
    GFxDisplayContext* p = self;
    *(void**)&p->pParentMatrix = g_MapMenu_GetVisibleRect_vector;
    *(void**)&p->pParentCxform = GRenderer_Cxform_Identity;
    p->pParentMatrix3D = 0;
    p->Is3D = 0;
    p->pViewMatrix3D = 0;
    p->pPerspectiveMatrix3D = 0;
    (p->IsInPrePass) = isprepass;
    (*(long long*)&p->pFilterRTT) = 0;
    (*(long long*)&p->mcRect_Left) = 0;
    (*(long long*)&p->mcRect_Right) = 0;
    p->pRealParentCxform = nullptr;
    (p->FilterStack) = 0;
    p->pRenderConfig = 0;
    p->pGradientParams = 0;
    p->pImageCreator = 0;
    p->pFontCacheManager = 0;
    p->pLog = 0;
    p->pMeshCacheManager = 0;
    p->pWeakLib = 0;
    GFxMatrix2D_SetIdentity(&(*(unsigned char(*)[28])(&p->ViewportMatrix_M_)));
    (((Struct_140def7d0_p_2*)p)->stats) = pstat;
    GFxDisplayContext_Init(self, pstate, plib, pbinding, pixelScale, viewportMatrix);
    return self;
}
