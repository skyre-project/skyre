// PathIdleData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathIdleData.h
#include "types/PathIdleData.h"
struct MovementAgentPathFollowerStandard;
extern "C" char* ZeroInit_0x78(void* a);
extern "C" MovementAgentPathFollowerStandard* MovementAgentPathFollowerStandard_ctor_d25d0(void* p);

// sub_1411d26a0  name: PathIdleData::PathIdleData  // src: LE_MAP (??0PathIdleData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char* PathIdleData::Construct_1411d26a0() {
    SKD_FN(1411d26a0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    try {
        // Clear the leading dword, then initialise the sub-objects at +4 and +0x90.
        *(unsigned int*)self = 0;
        ZeroInit_0x78(self + 4);  // src: GUESS (low)
        MovementAgentPathFollowerStandard_ctor_d25d0(self + 0x90);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}
