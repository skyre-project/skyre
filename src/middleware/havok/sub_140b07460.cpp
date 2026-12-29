// name: hkbModifierWrapper::isValid  // src: LE_MAP (?isValid@hkbModifierWrapper@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbModifierWrapper +2 more)
// sub_140b07460: returns 1 if this->+0x50 is set; else reports "You must provide a child modifier." and returns 0.
#include "types/hkbModifierWrapper.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a, void*);  // 140aa77f0
extern "C" char DAT_1419e44b8[];

struct Opaque_140b07460_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b07460_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140b07460(hkbModifierWrapper* self, Opaque_140b07460_a2* object /* src: GUESS (low) */, Opaque_140b07460_a3* character, void* errorString) {
    if (self->modifier)
        return 1;
    hkStringPtr_ctor_a77f0(object, str_YouMustProvideAChildModifier, character);
    return 0;
}
