// name: TESObjectWEAP::~TESObjectWEAP`adjustor{240}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPreloadable() override)
// Adjuster thunk: subtracts 0xF0 from `this` and tail-calls sub_14028e500 with flags.
#include "types/TESObjectWEAP.h"
#include "skd_derived.h"

extern "C" TESObjectWEAP* sub_14028e4e4(BGSPreloadable* p, char flags) {
    return (TESObjectWEAP*)SKD_DERIVED(TESObjectWEAP, p)->DeletingDtor(flags);
}
