// name: TESNPC::~TESNPC`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~TESContainer() override)
// sub_1403cbac0: adjustor thunk (-0x88) to TESNPC scalar deleting destructor (sub_1403cbca0)
#include "types/TESNPC.h"
struct Opaque_1403cbac0_self;
struct TESNPC;

extern "C" TESNPC* sub_1403cbac0(Opaque_1403cbac0_self* self, char deleteFlags /* src: GUESS (medium) */) {
    return ((TESNPC*)((char*)self - 0x88))->DeletingDtor(deleteFlags);
}
