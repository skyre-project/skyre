// name: TESWordOfPower::~TESWordOfPower`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_140388d84 — adjustor thunk (-0x20) to sub_140388d90
#include "types/TESWordOfPower.h"
#include "skd_derived.h"

extern "C" TESWordOfPower* sub_140388d84(TESFullName* self, char flag) {
    return (TESWordOfPower*)SKD_DERIVED(TESWordOfPower, self)->DeletingDtor(flag);
}
