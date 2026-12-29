// name: TESFlora::~TESFlora`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_14026dc48: adjuster thunk (-0x40) to sub_14026dc90
#include "types/TESFlora.h"
#include "skd_derived.h"

extern "C" TESFlora* sub_14026dc48(TESModelTextureSwap* p, char deleteFlags /* src: GUESS (high) */) {
    return (TESFlora*)SKD_DERIVED(TESFlora, p)->DeletingDtor(deleteFlags);
}
