// name: BGSColorForm::~BGSColorForm`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x20) forwarding to scalar deleting destructor sub_14031b770.
#include "types/BGSColorForm.h"
#include "skd_derived.h"

extern "C" BGSColorForm* sub_14031b764(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSColorForm*)SKD_DERIVED(BGSColorForm, subobject)->DeletingDtor(deleteFlags);
}
