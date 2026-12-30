// name: GASValue::SetInt  // src: SCALEFORM_SDK (called from a matched function 0.975, 1 matched callees agree; declared void GASValue::SetInt(int))
// sub_140d2e0d0: if (*self >= 5) sub_140d0cd70(self); then set *self = 4 and self->dword8 = v.
#include "types/GASValue.h"

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" void sub_140d2e0d0(GASValue* self, int v) {
    if (*(unsigned char*)self < 5u) {
        *(unsigned char*)self = 4;
        *(int*)&self->payload = v;
    } else {
        GASValue_DropRefs((unsigned char*)self);
        *(unsigned char*)self = 4;
        *(int*)&self->payload = v;
    }
}
