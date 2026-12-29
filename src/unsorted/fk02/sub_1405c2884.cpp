// name: ActorMagicCaster::~ActorMagicCaster`adjustor{96}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1405c2884: adjustor thunk (-0x60) to sub_1405c28e0
#include "types/ActorMagicCaster.h"
extern "C" ActorMagicCaster* ActorMagicCaster_dtor_c28e0(char* self, bool freeSelf);  // 1405c28e0

extern "C" ActorMagicCaster* sub_1405c2884(char* subobject /* src: GUESS (high) */, bool deleteFlags /* src: GUESS (high) */) {
    return ActorMagicCaster_dtor_c28e0(subobject - 0x60, deleteFlags);
}
