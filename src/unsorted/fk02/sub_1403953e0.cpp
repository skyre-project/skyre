// name: BGSNote::~BGSNote`adjustor{88}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_1403953e0: this-adjustor thunk (-0x58) to sub_140395410
#include "types/BGSNote.h"
#include "skd_derived.h"

extern "C" BGSNote* sub_1403953e0(TESFullName* a1, unsigned int a2) {
    return (BGSNote*)SKD_DERIVED(BGSNote, a1)->DeletingDtor(a2);
}
