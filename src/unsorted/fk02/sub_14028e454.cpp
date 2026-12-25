// name: TESObjectWEAP::~TESObjectWEAP`adjustor{296}'  // src: COMMONLIB (vtable slot 0x0: ~BGSBlockBashData() override)
// Adjustor thunk (-0x128) forwarding to scalar deleting destructor sub_14028e500.
#include "types/TESObjectWEAP.h"
#include "skd_derived.h"

extern "C" TESObjectWEAP* sub_14028e454(BGSBlockBashData* p, char flags) {
    return (TESObjectWEAP*)SKD_DERIVED(TESObjectWEAP, p)->DeletingDtor(flags);
}
