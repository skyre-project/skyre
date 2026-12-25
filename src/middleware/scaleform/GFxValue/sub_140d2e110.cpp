// name: GASEnvironment::SetInvalidTarget  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASEnvironment::SetInvalidTarget(GFxASCharacter *))
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"
extern "C" unsigned char GFxCharacter_GetVersion(void* p);  // 140d35710

extern "C" void sub_140d2e110(GASEnvironment* a1, GFxASCharacter* a2 /* src: SCALEFORM_SDK (declared GFxASCharacter *) */) {
    a1->unk186 |= 2;
    a1->Target = a2;
    a1->StringContext_SWFVersion = GFxCharacter_GetVersion(a2);
}
