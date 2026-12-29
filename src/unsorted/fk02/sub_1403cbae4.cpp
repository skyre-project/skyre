// name: TESNPC::~TESNPC`adjustor{216}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk to TESNPC scalar deleting destructor (+0xD8)
#include "types/TESFullName.h"
#include "types/TESNPC.h"
struct TESNPC;

extern "C" TESNPC* TESNPC_dtor_cbca0(TESNPC* self, char deleteFlags);  // 1403cbca0

extern "C" TESNPC* sub_1403cbae4(TESFullName* self, char deleteFlags /* src: GUESS (medium) */) {
    return TESNPC_dtor_cbca0(reinterpret_cast<TESNPC*>((char*)self - 0xD8), deleteFlags);
}
