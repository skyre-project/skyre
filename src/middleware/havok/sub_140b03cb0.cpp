// name: hkbModifierGenerator::isValid  // src: LE_MAP (?isValid@hkbModifierGenerator@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbModifierGenerator)
// sub_140b03cb0: returns 1 if this->+0x50 is set; else logs child-generator error via sub_140aa77f0 and returns 0.
#include "types/hkbModifierGenerator.h"
#include "global_names.h"
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a, void*);  // 140aa77f0
extern "C" char DAT_1419e4360[];

struct Opaque_140b03cb0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b03cb0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140b03cb0(hkbModifierGenerator* self, Opaque_140b03cb0_a2* object /* src: GUESS (low) */, Opaque_140b03cb0_a3* character, void* errorString) {
    if (self->generator)
        return 1;
    hkStringPtr_ctor_a77f0(object, str_YouMustSpecifyAChildGenerator, character);
    return 0;
}
