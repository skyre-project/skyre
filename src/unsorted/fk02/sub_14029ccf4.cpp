// name: BGSLocation::~BGSLocation`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_14029ccf4: this-adjusting thunk (-0x30) to sub_14029cd00
#include "types/BGSLocation.h"
#include "skd_derived.h"

extern "C" BGSLocation* sub_14029ccf4(BGSKeywordForm* a1, char a2) {
    return (BGSLocation*)SKD_DERIVED(BGSLocation, a1)->DeletingDtor(a2);
}
