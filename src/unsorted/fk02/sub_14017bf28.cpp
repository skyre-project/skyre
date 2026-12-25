// name: NonActorMagicTarget::~NonActorMagicTarget`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicTarget())
// sub_14017bf28: adjustor thunk (-0x10) to scalar deleting destructor sub_14017dfb0
#include "types/BSExtraData.h"
#include "types/MagicTarget.h"
extern "C" void* NonActorMagicTarget_dtor(void* self, char flags);  // 14017dfb0

extern "C" BSExtraData* sub_14017bf28(MagicTarget* self, char flags) {
    return (BSExtraData*)NonActorMagicTarget_dtor((char*)self - 0x10, flags);
}
