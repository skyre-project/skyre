// name: TESQuest::~TESQuest`adjustor{40}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x28) to sub_1403dedb0
#include "types/TESQuest.h"
#include "skd_derived.h"

extern "C" TESQuest* sub_1403dece8(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESQuest*)SKD_DERIVED(TESQuest, subobject)->DeletingDtor(deleteFlags);
}
