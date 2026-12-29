// name: BGSCollisionLayer::~BGSCollisionLayer`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~TESDescription() override)
// sub_14031ae28: this-adjustor thunk (-0x20) to sub_14031ae40
#include "types/BGSCollisionLayer.h"
#include "types/TESDescription.h"
struct BGSCollisionLayer;

extern "C" BGSCollisionLayer* BGSCollisionLayer_dtor_1ae40(void* self, char deleteFlags);  // 14031ae40

extern "C" BGSCollisionLayer* sub_14031ae28(TESDescription* self, char deleteFlags /* src: GUESS (medium) */) {
    return BGSCollisionLayer_dtor_1ae40((char*)self - 0x20, deleteFlags);
}
