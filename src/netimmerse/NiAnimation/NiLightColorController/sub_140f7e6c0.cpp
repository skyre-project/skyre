// name: NiLightColorController::IsEqual  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1c of NiObject; 169 of 171 other sourced functions in this slot have the name)
#include "types/NiLightColorController.h"
struct NiObject;
struct NiPoint3InterpController;
extern "C" bool NiPoint3InterpController_IsEqual(NiPoint3InterpController*, NiObject*);  // 140f97c10

// sub_140f7e6c0: returns sub_140f97c10(a1,a2) && parity bit of a1[0x50]^a2[0x50] is clear
extern "C" bool sub_140f7e6c0(NiLightColorController* self, NiLightColorController* pkObject /* name src: FO4_PDB */) {
    if (!((bool (*)(__int64, __int64))&NiPoint3InterpController_IsEqual)((__int64)self, (__int64)pkObject))
        return false;
    unsigned char bitDiff = pkObject->targetColorFlags;  // second object's targetColorFlags byte (src: GUESS (low))
    bitDiff ^= self->targetColorFlags;  // src: GUESS (medium)
    return (bitDiff & 1) == 0;
}
