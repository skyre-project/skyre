// name: BGSMessage::~BGSMessage`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk subtracting 0x20 from this and tail-calling sub_140324570
#include "types/BGSMessage.h"
#include "skd_derived.h"

extern "C" BGSMessage* sub_140324554(TESFullName* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (BGSMessage*)SKD_DERIVED(BGSMessage, subobject)->DeletingDtor(deleteFlags);
}
