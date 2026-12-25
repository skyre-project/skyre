// name: Papyrus_ImageSpaceModifier_RemoveCrossFade  // src: EXE (Papyrus native registration "ImageSpaceModifier"."RemoveCrossFade")
// sub_140a3abe0 -- Papyrus native (vm, stackId, self, float): sub_1402a4400(value) (the callee reads only xmm0).
// Retail: movaps xmm0,xmm3; jmp sub_1402a4400. Written by cellfix4 (was a trap stub; stepped over in 7 launches of
// the cellfix3 runs).
#include "types/BSScript__Internal__VirtualMachine.h"
struct Opaque_140a3abe0_unusedArg;
extern "C" void ImageSpaceModifierInstanceForm_StopCrossFade(float value);  // 1402a4400

extern "C" void sub_140a3abe0(BSScript__Internal__VirtualMachine*, unsigned /*stackId*/, Opaque_140a3abe0_unusedArg* /*self*/, float value) {
    ImageSpaceModifierInstanceForm_StopCrossFade(value);
}
