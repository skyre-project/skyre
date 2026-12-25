// name: GFxCharacter::GFxCharacter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.812; declared GFxCharacter::GFxCharacter(GFxASCharacter *,GFxResourceId))
// sub_140d303e0: GRefCountImplCore-style ctor (vtbl, refcnt=1, fields, sub-object inits at +0x38/+0x58)
#include "types/GFxCharacter.h"
#include "global_names.h"  // global names

extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GFxMatrix2D_SetIdentity(void* a);  // 140d03aa0
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a29d68[];
extern "C" char DAT_141a29ef0[];

extern "C" GFxCharacter* sub_140d303e0(GFxCharacter* self, void* pparent, unsigned int* id) {
    *(void* volatile*)self = GRefCountImplCore_vftable;
    self->RefCount = 1;
    *(void**)self = DAT_141a29d68;
    self->__vftable_GFxLogBase = DAT_141a29ef0;
    self->pWeakProxy = nullptr;
    *(uint32_t*)self->Id = *id;
    self->Depth = 0xFFFFFFFFu;
    *(void**)&self->CreateFrame = 0;
    self->pParent = pparent;
    GRenderer_Cxform_ctor((char*)self->ColorTransform);
    GFxMatrix2D_SetIdentity(self->Matrix_1);
    self->pMatrix3D_1 = nullptr;
    self->pPerspectiveMatrix3D = nullptr;
    self->pViewMatrix3D = nullptr;
    *(uint32_t*)&self->PerspFOV = 0;
    *(uint32_t*)&self->ClipDepth = 0;
    return self;
}
