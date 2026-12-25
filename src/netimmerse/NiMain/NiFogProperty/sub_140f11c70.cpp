// name: NiFogProperty::IsEqual  // src: COMMONLIB (vtable slot 0x1c: bool IsEqual(NiObject* a_object) override)
// sub_140f11c70: compares two records (call sub_140ef26a0, then flag bit 0, float at +0x34, flag bits 1-2, floats +0x38..+0x4C).
#include "types/NiObject.h"
#include "types/NiFogProperty.h"
#include <stdint.h>
struct NiObject;
struct NiProperty;

extern "C" bool NiProperty_IsEqual(NiProperty*, NiObject*);  // 140ef26a0

extern "C" bool sub_140f11c70(NiFogProperty* self, NiObject* object) {
    // base record compare first; flags byte at 0x30 is read raw to keep the byte-wise codegen
    if (!NiProperty_IsEqual(self, object)) return false;
    if (((unsigned char)((char*)self)[0x30] ^ (unsigned char)((char*)object)[0x30]) & 1) return false;
    if (((NiFogProperty*)object)->depth != self->depth) return false;
    if (((unsigned char)((char*)self)[0x30] ^ (unsigned char)((char*)object)[0x30]) & 6) return false;
    if (((NiFogProperty*)object)->nearColor.red != self->nearColor.red) return false;
    if (((NiFogProperty*)object)->nearColor.green != self->nearColor.green) return false;
    if (((NiFogProperty*)object)->nearColor.blue != self->nearColor.blue) return false;
    if (((NiFogProperty*)object)->farColor.red != self->farColor.red) return false;
    if (((NiFogProperty*)object)->farColor.green != self->farColor.green) return false;
    if (((NiFogProperty*)object)->farColor.blue != self->farColor.blue) return false;
    return true;
}
