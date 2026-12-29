// name: BGSPerk::~BGSPerk`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x20) to BGSPerk scalar deleting destructor (sub_1403981e0)
#include "types/BGSPerk.h"
#include "skd_derived.h"
struct BGSPerk;

extern "C" BGSPerk* sub_140398028(TESFullName* self, char deleteFlags /* src: GUESS (high) */) {
    return (BGSPerk*)(SKD_DERIVED(BGSPerk, self)->DeletingDtor(deleteFlags));
}
