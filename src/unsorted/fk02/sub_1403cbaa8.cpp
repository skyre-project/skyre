// name: TESNPC::~TESNPC`adjustor{392}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// This-adjustor thunk (-0x188) to TESNPC scalar deleting destructor (sub_1403cbca0)
#include "types/BSTEventSink.h"
#include "types/TESNPC.h"
struct TESNPC;

extern "C" TESNPC* TESNPC_dtor_cbca0(TESNPC* self, char deleteFlags);  // 1403cbca0

extern "C" TESNPC* sub_1403cbaa8(BSTEventSink* self, char deleteFlags /* src: GUESS (medium) */) {
    return TESNPC_dtor_cbca0(reinterpret_cast<TESNPC*>((char*)self - 0x188), deleteFlags);
}
