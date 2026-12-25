// name: BGSColorForm::~BGSColorForm`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x20) forwarding to scalar deleting destructor sub_14031b770.
#include "types/BGSColorForm.h"
#include "skd_derived.h"

extern "C" BGSColorForm* sub_14031b764(TESFullName* a1, char a2) {
    return (BGSColorForm*)SKD_DERIVED(BGSColorForm, a1)->DeletingDtor(a2);
}
