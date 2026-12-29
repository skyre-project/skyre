// name: TESNPC::~TESNPC`adjustor{336}'  // src: COMMONLIB (vtable slot 0x0: ~TESRaceForm() override)
// Adjustor thunk to TESNPC scalar deleting destructor (offset 0x150)
#include "types/TESRaceForm.h"
#include "types/TESNPC.h"

struct TESNPC;

extern "C" TESNPC* TESNPC_dtor_cbca0(TESNPC* self, char deleteFlags);  // 1403cbca0

extern "C" TESNPC* sub_1403cba90(TESRaceForm* self, char deleteFlags /* src: GUESS (medium) */) {
    return TESNPC_dtor_cbca0(reinterpret_cast<TESNPC*>((char*)self - 0x150), deleteFlags);
}
