// name: TESObjectWEAP::~TESObjectWEAP`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_14028e478: adjustor thunk (-0x30) forwarding to sub_14028e500
#include "types/TESObjectWEAP.h"
#include "skd_derived.h"

extern "C" TESObjectWEAP* sub_14028e478(TESFullName* p, char flags) {
    return (TESObjectWEAP*)SKD_DERIVED(TESObjectWEAP, p)->DeletingDtor(flags);
}
