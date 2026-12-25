// name: GFxASCharacter::GetFocusRect  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.913; declared GRect<float> GFxASCharacter::GetFocusRect(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d33a20: construct 24-byte local, dispatch vfunc+0x68 on a1 with (a2, &local), return a2.
#include "types/GFxASCharacter.h"
#include <stdint.h>

extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" unsigned long long sub_140d33a20(GFxASCharacter* self, unsigned long long rectOut /* src: GUESS (medium) */) {
    unsigned long long identity[3];
    GFxMatrix2D_SetIdentity(identity);
    ((void (*)(GFxASCharacter*, unsigned long long, void*))(*(const GFxASCharacter_vtbl**)self)->vfD)(self, rectOut, identity);
    return rectOut;
}
