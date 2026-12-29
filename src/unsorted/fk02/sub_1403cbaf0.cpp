// name: TESNPC::~TESNPC`adjustor{232}'  // src: COMMONLIB (vtable slot 0x0: virtual ~ActorValueOwner())
// Adjustor thunk (-0xE8) to TESNPC scalar deleting destructor (sub_1403cbca0).
#include "types/ActorValueOwner.h"
#include "types/TESNPC.h"
#include <stdint.h>

struct TESNPC;

extern "C" TESNPC* TESNPC_dtor_cbca0(TESNPC* self, char deleteFlags);  // 1403cbca0

extern "C" TESNPC* sub_1403cbaf0(ActorValueOwner* self, char deleteFlags /* src: GUESS (medium) */) {
    return TESNPC_dtor_cbca0(reinterpret_cast<TESNPC*>((char*)self - 0xE8), deleteFlags);
}
