// name: TESNPC::~TESNPC`adjustor{176}'  // src: COMMONLIB (vtable slot 0x0: ~TESAIForm() override)
// Adjustor thunk (-0xB0) to TESNPC scalar deleting destructor (sub_1403cbca0).
#include "types/TESAIForm.h"
#include "types/TESNPC.h"
struct TESNPC;

extern "C" TESNPC* sub_1403cbad8(TESAIForm* a1, char a2) {
    return ((TESNPC*)((char*)a1 - 0xB0))->DeletingDtor(a2);
}
