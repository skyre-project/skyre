// name: TESObjectDOOR::~TESObjectDOOR`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_140285764 — adjustor thunk (-0x40) to sub_140285820
#include "types/TESObjectDOOR.h"
#include "skd_derived.h"

extern "C" TESObjectDOOR* sub_140285764(TESModelTextureSwap* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESObjectDOOR*)SKD_DERIVED(TESObjectDOOR, subobject)->DeletingDtor(deleteFlags);
}
