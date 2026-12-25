// name: Papyrus_ObjectReference_GetAngleZ  // src: EXE (Papyrus native registration "ObjectReference"."GetAngleZ")
// sub_140a45870: Papyrus native "GetAngleZ" (ObjectReference): returns the reference's float at +0x50 (angle, radians)
// scaled by 180/pi (constant at DAT_14182480c = 57.29578f). r8 = self reference.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
extern "C" float sub_140a45870(BSScript__Internal__VirtualMachine*, unsigned /*stackId*/, TESObjectREFR* self) {
    return self->data.angle.z * 57.2957763671875f;
}
