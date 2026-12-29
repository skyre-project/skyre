// name: TESClass::~TESClass`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x20) to sub_1403b2c20
#include "types/TESClass.h"
#include "skd_derived.h"

extern "C" TESClass* sub_1403b2bf4(TESFullName* self, char deleteFlags /* src: GUESS (high) */) {
    return (TESClass*)SKD_DERIVED(TESClass, self)->DeletingDtor(deleteFlags);
}
