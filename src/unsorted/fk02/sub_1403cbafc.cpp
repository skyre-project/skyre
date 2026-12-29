// name: TESNPC::~TESNPC`adjustor{240}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_1403cbafc: adjustor thunk (-0xF0) to TESNPC scalar deleting destructor (sub_1403cbca0)
#include "types/BGSDestructibleObjectForm.h"
#include "types/TESNPC.h"
struct TESNPC;

extern "C" TESNPC* sub_1403cbafc(BGSDestructibleObjectForm* self, char deleteFlags /* src: GUESS (medium) */) {
    return ((TESNPC*)((char*)self - 0xF0))->DeletingDtor(deleteFlags);
}
