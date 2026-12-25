// name: NiAlphaProperty::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// NiAlphaProperty::IsEqual (sub_140ef2970)
#include "types/NiObject.h"
#include "types/NiAlphaProperty.h"
#include <stdint.h>
struct NiObject;
struct NiProperty;

extern "C" bool NiProperty_IsEqual(NiProperty* aw1, NiObject* aw2);  // 140ef26a0

extern "C" bool sub_140ef2970(NiAlphaProperty* self, NiObject* object) {
    // Base comparison first; the rest compares the NiAlphaProperty alpha fields.
    if (!NiProperty_IsEqual(self, object))
        return false;

    if (((*(uint8_t*)&self->alphaFlags ^ *(uint8_t*)&((NiAlphaProperty*)object)->alphaFlags) & 1) != 0)
        return false;

    uint16_t otherFlags = ((NiAlphaProperty*)object)->alphaFlags;  // src: GUESS (medium)
    uint16_t selfFlags = self->alphaFlags;  // src: GUESS (medium)

    if ((((uint8_t)otherFlags ^ (uint8_t)selfFlags) & 0x1E) != 0)
        return false;
    if (((otherFlags ^ selfFlags) & 0x1E0) != 0)
        return false;
    if ((((otherFlags >> 9) ^ (selfFlags >> 9)) & 1) != 0)
        return false;
    if (((otherFlags ^ selfFlags) & 0x1C00) != 0)
        return false;
    if (self->alphaThreshold != ((NiAlphaProperty*)object)->alphaThreshold)
        return false;
    if ((((otherFlags >> 13) ^ (selfFlags >> 13)) & 1) != 0)
        return false;

    return true;
}
