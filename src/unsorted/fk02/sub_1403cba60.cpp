// name: TESNPC::~TESNPC`adjustor{256}'  // src: COMMONLIB (vtable slot 0x0: ~BGSSkinForm() override)
// Adjustor thunk to TESNPC scalar deleting destructor (offset 0x100)
#include "types/BGSSkinForm.h"
#include "types/TESNPC.h"
struct TESNPC;

extern "C" TESNPC* sub_1403cba60(BGSSkinForm* self, char deleteFlags /* src: GUESS (medium) */) {
    return ((TESNPC*)((char*)self - 0x100))->DeletingDtor(deleteFlags);
}
