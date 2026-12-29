// name: BSTerrainEffect::~BSTerrainEffect`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1404b8668: adjustor thunk (-0x30) to scalar deleting destructor sub_1404b8680
#include "types/BSTerrainEffect.h"
#include "skd_derived.h"

extern "C" BSTerrainEffect* sub_1404b8668(BSTEventSinkT<PositionPlayerEvent>* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BSTerrainEffect*)SKD_DERIVED(BSTerrainEffect, subobject)->DeletingDtor(deleteFlags);
}
