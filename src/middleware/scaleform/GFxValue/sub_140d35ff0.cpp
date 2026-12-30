// name: GFxASCharacter::IsFocusRectEnabled  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.882; declared bool GFxASCharacter::IsFocusRectEnabled(void)const)
#include "types/GFxASCharacter.h"
extern "C" char sub_140d35ff0(GFxASCharacter* self, bool flag) {
    unsigned f = self->stateFlags;
    if ((f & 0x180) != 0)
        return (f & 0x180) == 0x180;
    void* v = ((void* (*)(GFxASCharacter*, bool))(*(const GFxASCharacter_vtbl**)self)->vf1A)(self, true);
    if (v == self)
        return 1;
    return (*(char (**)(void*))(*(char**)v + 0x1b0))(v);
}
