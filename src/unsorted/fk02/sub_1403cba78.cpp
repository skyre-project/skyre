// name: TESNPC::~TESNPC`adjustor{296}'  // src: COMMONLIB (vtable slot 0x0: ~BGSAttackDataForm() override)
// Adjustor thunk (-0x128) to TESNPC scalar/vector deleting destructor sub_1403cbca0
#include "types/BGSAttackDataForm.h"
#include "types/TESNPC.h"
#include <stdint.h>

struct TESNPC;

extern "C" TESNPC* sub_1403cba78(BGSAttackDataForm* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return ((TESNPC*)((char*)subobject - 0x128))->DeletingDtor(deleteFlags);
}
