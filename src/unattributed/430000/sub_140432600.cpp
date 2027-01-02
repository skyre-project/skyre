// name: Subsystem_Shutdown  // src: GUESS (confidence: low) (calls a cleanup on this+0x18 then nulls a global singleton pointer)
// sub_140432600: calls sub_140435e90(this+0x18) then clears DAT_14219e5e0.
#include "global_names.h"  // global names
#include "types/BSFaceGenManager.h"

extern "C" void sub_140435e90(char* a);
extern "C" void* DAT_14219e5e0;

extern "C" void sub_140432600(BSFaceGenManager* self /* src: GUESS (medium) */) {
    sub_140435e90((char*)&self->modelMap);
    BSFaceGenManager_pInstance = 0;
}
