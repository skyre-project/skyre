// name: GFxCharacter::CreateMatrix3D  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxCharacter::CreateMatrix3D(GMatrix3DNewable * *))
// sub_140d31e50: lazy-initialise a slot (arg or this+0x70) via two virtual allocations, then call sub_140d02350.
#include "types/GFxCharacter.h"

namespace {
// Struct_140d31e50_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d31e50_o {
    unsigned char _pad_0[0x38];
    void* heap;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d31e50_o) == 0x40, "Struct_140d31e50_o layout");
}

extern "C" void NiMatrix4_SetIdentity(void* p);  // 140d02350

extern "C" void sub_140d31e50(GFxCharacter* self, void** pmat) {
    void** matrix3D_1 = pmat;
    if (!pmat)
        matrix3D_1 = (void**)&self->pMatrix3D_1;
    if (!*matrix3D_1) {
        Struct_140d31e50_o* o = (Struct_140d31e50_o*)((void* (*)(GFxCharacter*))self->vtbl->Unk_15)(self);
        void* p = o->heap;
        void* r = (*(void* (**)(void*, unsigned long long, void*))(*(char**)p + 0x50))(p, 0x40, 0);  // Alloc(size, info=0): retail xor r8d
        if (r) {
            NiMatrix4_SetIdentity(r);
            *matrix3D_1 = r;
        } else {
            *matrix3D_1 = 0;
        }
    }
}
