// name: GFxDisplayContext::GFxDisplayContext  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.917; declared GFxDisplayContext::GFxDisplayContext(void))
// sub_140def8c0: constructor, sets vptrs, zeroes fields, calls member ctor at +0xC4, returns this
#include "types/GFxDisplayContext.h"
#include "global_names.h"  // global names

namespace {
// Struct_140def8c0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140def8c0_p_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30;  // 30
    unsigned char _pad_31[0x3];
    unsigned int unk34;  // 34
    unsigned char _pad_38[0x8];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned char _pad_50[0x10];
    unsigned long long unk60;  // 60
    unsigned char _pad_68[0x78];
    unsigned long long unkE0;  // E0
};
static_assert(sizeof(Struct_140def8c0_p_2) == 0xE8, "Struct_140def8c0_p_2 layout");
}

namespace {
// Struct_140def8c0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140def8c0_p {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
    unsigned char unk30;  // 30
    unsigned char _pad_31[0x3];
    unsigned int unk34;                 // 34
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned char _pad_50[0x10];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned int unkC0;                 // C0
    unsigned char unkC4[0x1C];          // C4  src: SHAPE (embedded object: address only)
    unsigned long long unkE0;           // E0
    unsigned long long unkE8;           // E8
    unsigned int unkF0;                 // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_140def8c0_p) == 0xF8, "Struct_140def8c0_p layout");
}
extern "C" char DAT_1420cce50[];
extern "C" char DAT_1420cd868[];
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0

extern "C" void* sub_140def8c0(GFxDisplayContext* displayContext /* src: GUESS (medium) */) {
    GFxDisplayContext* p = displayContext;
    *(void**)&p->pParentMatrix = g_MapMenu_GetVisibleRect_vector;
    p->pParentMatrix3D = 0;
    *(void**)&p->pParentCxform = GRenderer_Cxform_Identity;
    p->Is3D = 0;
    p->pViewMatrix3D = 0;
    p->pPerspectiveMatrix3D = 0;
    (p->IsInPrePass) = 0;
    (*(unsigned long long*)&p->pFilterRTT) = 0;
    (*(unsigned long long*)&p->mcRect_Left) = 0;
    (*(unsigned long long*)&p->mcRect_Right) = 0;
    p->pRealParentCxform = nullptr;
    (*(unsigned int*)&p->FilterStack) = 0;
    p->pRenderConfig = 0;
    p->pGradientParams = 0;
    p->pImageCreator = 0;
    p->pFontCacheManager = 0;
    p->pLog = 0;
    p->pMeshCacheManager = 0;
    p->pWeakLib = 0;
    GFxMatrix2D_SetIdentity(&(*(unsigned char(*)[28])(&p->ViewportMatrix_M_)));
    p->pRenderStats = nullptr;
    p->pChar = 0;
    p->pRealParentMatrix3D = 0;
    p->pResourceBinding = 0;
    (*(unsigned long long*)&p->MaskRenderCount) = 0;
    p->MaskStackIndex = 0;
    *(unsigned int*)&p->PixelScale = 0x3F800000u;
    (((Struct_140def8c0_p_2*)p)->unkE0) = 0;
    p->pRealParentCxform = nullptr;
    return displayContext;
}
