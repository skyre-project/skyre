// MovementPlannerAgentDirectControl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerAgentDirectControl.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementPlannerAgentDirectControl.cpp.
#include "types/MovementPlannerAgentDirectControl.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407a7c50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a7c50_this {
    unsigned char _pad_0[0x28];
    unsigned char lock[0x14];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MovementPlannerAgentDirectControl)
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_1407a7c50_this) == 0x40, "Struct_1407a7c50_this layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct LockGuard {
    char* p;
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}

// sub_1407a7c50  name: MovementPlannerAgentDirectControl::ClearTargetMovement  // src: LE_MAP (?ClearTargetMovement@MovementPlannerAgentDirectControl@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Initializes the float fields at +0x30/+0x40 under the lock at +0x28, then releases the lock.
void MovementPlannerAgentDirectControl::ClearTargetMovement() {
    SKD_FN(1407a7c50);
    LockGuard g = {(char*)((Struct_1407a7c50_this*)this)->lock};
    BSReadWriteLock_LockForWrite(g.p);
    this->targetAngle.x = NiPoint3_ZERO;
    this->targetAngle.y = g_HighProcessData_ctor_float;
    this->targetAngle.z = g_HighProcessData_ctor_float_2;
    this->targetVectorEulerAnglesX = NiPoint3_ZERO;
    this->targetVectorEulerAnglesY = g_HighProcessData_ctor_float;
    // +0x38 is typed uint64 in the header but is written as a float here, so keep the cast
    *(float*)&this->targetDirectionZ = g_HighProcessData_ctor_float_2;
    ((Struct_1407a7c50_this*)this)->unk3C = 0;
}
