// name: TESShout::~TESShout`adjustor{80}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// sub_140388388: this-adjusting thunk (-0x50) tail-calling sub_1403883a0
#include "types/TESShout.h"
#include "skd_derived.h"

extern "C" TESShout* sub_140388388(TESDescription* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESShout*)SKD_DERIVED(TESShout, subobject)->DeletingDtor(deleteFlags);
}
