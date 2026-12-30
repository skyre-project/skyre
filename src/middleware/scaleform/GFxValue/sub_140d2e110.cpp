// name: GASEnvironment::SetInvalidTarget  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASEnvironment::SetInvalidTarget(GFxASCharacter *))
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"
extern "C" unsigned char GFxCharacter_GetVersion(void* p);  // 140d35710

extern "C" void sub_140d2e110(GASEnvironment* environment /* src: GUESS (low) */, GFxASCharacter* target /* src: SCALEFORM_SDK (declared GFxASCharacter *) */) {
    environment->environmentFlags |= 2;
    environment->Target = target;
    environment->StringContext_SWFVersion = GFxCharacter_GetVersion(target);
}
