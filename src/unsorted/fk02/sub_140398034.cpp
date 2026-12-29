// name: BGSPerk::~BGSPerk`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// Adjustor thunk for BGSPerk scalar deleting destructor (+0x30)
#include "types/BGSPerk.h"
#include "skd_derived.h"
struct BGSPerk;

extern "C" BGSPerk* sub_140398034(TESDescription* self, char deleteFlags /* src: GUESS (high) */) {
    return (BGSPerk*)(SKD_DERIVED(BGSPerk, self)->DeletingDtor(deleteFlags));
}
