// name: BGSApparatus::~BGSApparatus`adjustor{232}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// Adjustor thunk (-0xe8) to scalar deleting destructor sub_14025caa0
#include "types/BGSApparatus.h"
#include "skd_derived.h"

extern "C" BGSApparatus* sub_14025ca8c(BGSKeywordForm* self, char deleteFlags /* src: GUESS (high) */) {
    return (BGSApparatus*)SKD_DERIVED(BGSApparatus, self)->DeletingDtor(deleteFlags);
}
