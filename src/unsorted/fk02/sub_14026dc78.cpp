// name: TESFlora::~TESFlora`adjustor{200}'  // src: COMMONLIB (vtable slot 0x0: ~TESProduceForm() override)
// Adjustor thunk (-0xC8) to sub_14026dc90
#include "types/TESFlora.h"
#include "skd_derived.h"

extern "C" TESFlora* sub_14026dc78(TESProduceForm* p, char a2) {
    return (TESFlora*)SKD_DERIVED(TESFlora, p)->DeletingDtor(a2);
}
