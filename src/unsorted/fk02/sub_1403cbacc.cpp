// name: TESNPC::~TESNPC`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: ~TESSpellList() override)
// Adjustor thunk for TESNPC scalar deleting destructor (+0xA0).
#include "types/TESNPC.h"
struct TESNPC;

extern "C" TESNPC* sub_1403cbacc(TESNPC* self, char deleteFlags /* src: GUESS (medium) */) {
    return ((TESNPC*)((char*)self - 0xA0))->DeletingDtor(deleteFlags);
}
