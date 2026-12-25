// name: BGSMessage::~BGSMessage`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk subtracting 0x20 from this and tail-calling sub_140324570
#include "types/BGSMessage.h"
#include "skd_derived.h"

extern "C" BGSMessage* sub_140324554(TESFullName* a1, unsigned int a2) {
    return (BGSMessage*)SKD_DERIVED(BGSMessage, a1)->DeletingDtor(a2);
}
