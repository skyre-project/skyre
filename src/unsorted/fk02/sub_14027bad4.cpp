// name: TESObjectANIO::~TESObjectANIO`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// This-adjuster thunk (-0x20) to sub_14027bae0.
#include "types/TESObjectANIO.h"
#include "skd_derived.h"

extern "C" TESObjectANIO* sub_14027bad4(TESModelTextureSwap* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectANIO*)SKD_DERIVED(TESObjectANIO, subobject)->DeletingDtor(deleteFlags);
}
