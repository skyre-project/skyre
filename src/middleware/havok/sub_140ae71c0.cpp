// name: hkbBehaviorReferenceGenerator::isValid  // src: LE_MAP (?isValid@hkbBehaviorReferenceGenerator@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbBehaviorReferenceGenerator)
// sub_140ae71c0: returns 1 if this->+0x50 is set; else reports "You must provide a behavior." via sub_140aa77f0 and returns 0.
#include "types/hkbBehaviorReferenceGenerator.h"
#include "global_names.h"
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a, void*);  // 140aa77f0
extern "C" char DAT_1419e33f0[];

struct Opaque_140ae71c0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ae71c0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140ae71c0(hkbBehaviorReferenceGenerator* self, Opaque_140ae71c0_a2* object /* src: GUESS (low) */, Opaque_140ae71c0_a3* character, void* errorString) {
    if (self->behavior)
        return 1;
    hkStringPtr_ctor_a77f0(object, str_YouMustProvideABehavior, character);
    return 0;
}
