// name: ParseTypedValue  // src: GUESS (confidence: low) (switch on leading int type tag 1..4 forwarding to four type-specific handlers; no class context)
// sub_141218cb0: dispatches on *(int*)a1 (1..4) to type-specific handlers.
#include "types/Struct_141218cb0.h"
#include "types/MovementTweenerArbiter.h"
#include <stdint.h>
struct MovementTweenerArbiter;

extern "C" bool MovementCorrection_ComputeCorrectionTargetPosVelAndIdle(const char* self, void* agent, char* a3);  // 141218ea0
extern "C" bool MovementCorrection_ComputeCorrectionTargetPosAndIdle(const void* goal, MovementTweenerArbiter* agent, void* record);  // 141219810
extern "C" char MovementCorrection_ComputeCorrectionTargetVelAndIdle(const void* src, MovementTweenerArbiter* a2, void* dst);  // 141219ef0
extern "C" bool MovementCorrection_ComputeCorrectionFixedDelta(const void* self, MovementTweenerArbiter* a2, void* a3);  // 14121a2f0

extern "C" bool sub_141218cb0(const char* object /* src: GUESS (low) */, MovementTweenerArbiter* movementTweenerArbiter, Struct_141218cb0* output /* src: GUESS (medium) */) {
    switch (*(const int*)object) {
    case 1:
        return MovementCorrection_ComputeCorrectionTargetPosVelAndIdle(object, movementTweenerArbiter, (char*)output);
    case 2:
        return MovementCorrection_ComputeCorrectionTargetPosAndIdle(object, movementTweenerArbiter, output);
    case 3:
        return MovementCorrection_ComputeCorrectionTargetVelAndIdle(object, movementTweenerArbiter, output) != 0;
    case 4:
        return MovementCorrection_ComputeCorrectionFixedDelta(object, movementTweenerArbiter, output);
    default:
        return false;
    }
}
