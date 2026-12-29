// name: BGSPerk::~BGSPerk`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// sub_140398040: BGSPerk adjustor thunk (-0x40) to sub_1403981e0
#include "types/BGSPerk.h"
#include "skd_derived.h"

struct BGSPerk;

extern "C" BGSPerk* sub_140398040(TESIcon* self, char deleteFlags /* src: GUESS (high) */) {
    return (BGSPerk*)(SKD_DERIVED(BGSPerk, self)->DeletingDtor(deleteFlags));
}
