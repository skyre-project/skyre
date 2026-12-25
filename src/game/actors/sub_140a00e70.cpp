// name: Papyrus_Actor_IsArrested  // src: EXE (Papyrus native registration "Actor"."IsArrested")
// sub_140a00e70: returns (*(a3+0xF8) != NULL) && sub_1406fdd80(*(a3+0xF8))
#include "types/AIProcess.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
struct AIProcess;
extern "C" unsigned char AIProcess_GetArrested(AIProcess* field /* src: GUESS (low) */);  // 1406fdd80

extern "C" bool sub_140a00e70(BSScript__Internal__VirtualMachine* unusedArg1 /* src: GUESS (low) */, char* unusedArg2 /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */) {
    AIProcess* field0F8 = self->currentProcess;  // src: GUESS (medium) pointer stored at +0xF8
    return field0F8 && AIProcess_GetArrested(field0F8);
}
