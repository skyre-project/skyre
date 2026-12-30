// name: GFxASCharacter::GFxASCharacter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.856, 1 matched callees agree; declared GFxASCharacter::GFxASCharacter(GFxMovieDefImpl *,GFxASCharacter *,GFxResourceId))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d302f0: object init (vtable installs, helper calls, field zeroing); returns this.
#include "types/GFxCharacter.h"
#include "types/GVClass_141a29f00.h"
#include "global_names.h"

extern "C" char DAT_141a29f00[];
extern "C" char DAT_141a2a1c0[];
extern "C" char DAT_141a2a1d0[];
extern "C" void GFxCharacter_ctor(GFxCharacter* self, char* pparent, int* id);  // 140d303e0
extern "C" char* sub_140d11200(char* a);
extern "C" void GFxResource_AddRef_077d0(char* a);  // 140d077d0

extern "C" GVClass_141a29f00* sub_140d302f0(GVClass_141a29f00* self, char* pbindingDefImpl, char* pparent, int* id) {
    int characterId = *id;
    GFxCharacter_ctor(self, pparent, &characterId);
    sub_140d11200((char*)&self->unk98);
    *(void**)self = GFxASCharacter_vftable;
    self->__vftable_GFxLogBase = GFxASCharacter_vftable_GFxLogBase;
    self->unk98 = GFxASCharacter_vftable_GASObjectInterface;
    if (pbindingDefImpl)
        GFxResource_AddRef_077d0(pbindingDefImpl);
    self->bindingDef = pbindingDefImpl;
    self->characterHandle = 0;
    self->geometryData = 0;
    self->unkE0 = 0;
    self->Flags |= 0x80u;
    self->stateFlags = 0x5011;
    self->unkF0 = 0;
    self->unk100 = 0;
    self->unk108 = 0;
    self->unkB8 = 0;
    self->unkB0 = 0;
    self->unkC0 = 0;
    self->unkF8 = 0;
    return self;
}
