// name: TESNPC::~TESNPC`adjustor{352}'  // src: COMMONLIB (vtable slot 0x0: ~BGSOverridePackCollection() override)
// Adjustor thunk (-0x160) to TESNPC scalar deleting destructor (sub_1403cbca0).
#include "types/BGSOverridePackCollection.h"
#include "types/TESNPC.h"
struct TESNPC;

extern "C" TESNPC* sub_1403cba9c(BGSOverridePackCollection* self, char deleteFlags /* src: GUESS (medium) */) {
    return ((TESNPC*)((char*)self - 0x160))->DeletingDtor(deleteFlags);
}
