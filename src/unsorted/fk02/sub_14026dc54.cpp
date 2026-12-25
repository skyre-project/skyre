// name: TESFlora::~TESFlora`adjustor{120}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// Adjustor thunk (-0x78) forwarding to sub_14026dc90
#include "types/TESFlora.h"
#include "skd_derived.h"

extern "C" TESFlora* sub_14026dc54(BGSDestructibleObjectForm* p, char a2) {
    return (TESFlora*)SKD_DERIVED(TESFlora, p)->DeletingDtor(a2);
}
