// name: Papyrus_ImageSpaceModifier_Apply  // src: EXE (Papyrus native registration "ImageSpaceModifier"."Apply")
// sub_140a3a510 -- Papyrus native (vm, stackId, self, float): sub_1402a3940(self, value, nullptr).
// Retail: mov rcx,r8; movaps xmm1,xmm3; xor r8d,r8d; jmp sub_1402a3940. Written by cellfix4 (was a trap stub; stepped
// over in 10 launches of the cellfix3 runs).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ImageSpaceModifierInstanceForm.h"

extern "C" void sub_140a3a510(BSScript__Internal__VirtualMachine*, unsigned /*stackId*/, ImageSpaceModifierInstanceForm* self, float value) {
    self->Trigger(value, nullptr);
}
