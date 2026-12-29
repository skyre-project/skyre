// name: BGSNote::~BGSNote`adjustor{104}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// sub_1403953ec: adjusting-this thunk (-0x68) forwarding to sub_140395410
#include "types/BGSNote.h"
#include "skd_derived.h"

extern "C" BGSNote* sub_1403953ec(TESIcon* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (BGSNote*)SKD_DERIVED(BGSNote, subobject)->DeletingDtor(deleteFlags);
}
