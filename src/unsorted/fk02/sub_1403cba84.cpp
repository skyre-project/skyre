// name: TESNPC::~TESNPC`adjustor{312}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPerkRankArray() override)
// sub_1403cba84: adjustor thunk (-0x138) to TESNPC scalar deleting destructor (sub_1403cbca0)
#include "types/BGSPerkRankArray.h"
#include "types/TESNPC.h"

struct TESNPC;

extern "C" TESNPC* sub_1403cba84(BGSPerkRankArray* self, char deleteFlags /* src: GUESS (medium) */) {
    return ((TESNPC*)((char*)self - 0x138))->DeletingDtor(deleteFlags);
}
