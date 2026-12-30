// name: GASEnvironment::SetTarget  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASEnvironment::SetTarget(GFxASCharacter *))
// sub_140d2e4f0: clear flag bit 1 at +0x186, store a2 at +0xe8, call sub_140d35710(a2), store result byte at +0xf8
#include "skd_ints.h"
#include "types/GASEnvironment.h"
// Opaque_140d2e4f0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d2e4f0_a2;
extern "C" long long GFxCharacter_GetVersion(void* a);  // 140d35710

extern "C" long long sub_140d2e4f0(GASEnvironment* self, Opaque_140d2e4f0_a2* ptarget) {
    self->environmentFlags &= 0xFDu;
    *(void**)&self->Target = ptarget;
    s64 r = GFxCharacter_GetVersion(ptarget);
    self->StringContext_SWFVersion = (char)r;
    return r;
}
