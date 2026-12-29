// name: TESNPC::~TESNPC`adjustor{48}'  // src: COMMONLIB (slot 0x0 of BaseFormComponent: virtual ~BaseFormComponent(); class TESNPC by the exe's RTTI, vtbl_14185eee0+0x0)
// sub_1403cbab4: virtual this-adjustor thunk (-0x30) to TESNPC scalar deleting destructor (sub_1403cbca0)
#include "types/TESNPC.h"
struct Opaque_1403cbab4_self;
struct TESNPC;

extern "C" TESNPC* TESNPC_dtor_cbca0(TESNPC* self, char deleteFlags);  // 1403cbca0

extern "C" TESNPC* sub_1403cbab4(Opaque_1403cbab4_self* self, char deleteFlags /* src: GUESS (medium) */) {
    return TESNPC_dtor_cbca0(reinterpret_cast<TESNPC*>((char*)self - 0x30), deleteFlags);
}
