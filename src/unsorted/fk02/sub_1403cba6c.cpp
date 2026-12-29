// name: TESNPC::~TESNPC`adjustor{272}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_1403cba6c: [thunk]:TESNPC::`vector deleting destructor'`adjustor{272}'
#include "types/BGSKeywordForm.h"
#include "types/TESNPC.h"

struct TESNPC;

extern "C" TESNPC* TESNPC_dtor_cbca0(TESNPC* self, char deleteFlags);  // 1403cbca0

extern "C" TESNPC* sub_1403cba6c(BGSKeywordForm* self, char deleteFlags /* src: GUESS (high) */) {
    return TESNPC_dtor_cbca0(reinterpret_cast<TESNPC*>(reinterpret_cast<char*>(self) - 0x110), deleteFlags);
}
