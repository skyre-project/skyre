// name: BGSExplosion::~BGSExplosion`adjustor{128}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPreloadable() override)
// Adjustor thunk subtracting 0x80 from this and forwarding to sub_140261660.
#include "types/BGSExplosion.h"
#include "skd_derived.h"

extern "C" BGSExplosion* sub_140261640(BGSPreloadable* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSExplosion*)SKD_DERIVED(BGSExplosion, subobject)->DeletingDtor(deleteFlags);
}
