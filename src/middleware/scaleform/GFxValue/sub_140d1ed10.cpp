// name: GASEnvironment::ClearThrowing  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASEnvironment::ClearThrowing(void))
// calls base init on sub-object at +0x160, sets type byte to 0xA, clears bit0 of flag byte at +0x186
#include "types/GASEnvironment.h"
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" void sub_140d1ed10(GASEnvironment* self) {
    GASValue_DropRefs(&self->ThrowingValue_T);
    self->ThrowingValue_T = 0xA;
    self->environmentFlags &= 0xFE;
}
