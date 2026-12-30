// name: hkAvoidBox::RecalcAreas  // src: FNV_XBOX_PDB (vtable slot 0xf of hkAvoidBox, by order between named slots)
// sub_14108dcd0: for i in [0, this->[0x138]) call this->vfunc[0x80](this, i)
#include "types/hkAvoidBox.h"

extern "C" void sub_14108dcd0(hkAvoidBox* self) {
    int n = self->collidableAreaCount;
    for (unsigned int i = 0; (int)i < n; ++i)
        ((void (*)(hkAvoidBox*, unsigned int))(*(const hkAvoidBox_vtbl**)self)->CalcAreas)(self, i);
}
