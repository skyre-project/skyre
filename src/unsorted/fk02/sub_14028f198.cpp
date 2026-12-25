// name: TESSoulGem::~TESSoulGem`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// Adjustor thunk (-0x88) forwarding to sub_14028f1e0.
#include "types/TESSoulGem.h"
#include "skd_derived.h"

extern "C" TESSoulGem* sub_14028f198(TESValueForm* a1, char a2) {
    return (TESSoulGem*)SKD_DERIVED(TESSoulGem, a1)->DeletingDtor(a2);
}
