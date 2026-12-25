// name: TESObjectWEAP::~TESObjectWEAP`adjustor{208}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// Adjuster thunk (-0xD0) forwarding to scalar deleting destructor sub_14028e500.
#include "types/TESObjectWEAP.h"
#include "skd_derived.h"

extern "C" TESObjectWEAP* sub_14028e4cc(BGSDestructibleObjectForm* p, char flags) {
    return (TESObjectWEAP*)SKD_DERIVED(TESObjectWEAP, p)->DeletingDtor(flags);
}
