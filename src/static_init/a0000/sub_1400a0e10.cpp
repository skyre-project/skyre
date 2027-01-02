// name: StaticInit_BSTArraySize_1420b6dc0  // src: GUESS (confidence: medium) (sets the size of a global BSTArrayBase to 0, frees it at exit with sub_141798230; no other use in our code)
// sub_1400a0e10 (SkyrimSE.exe 1.7.104.0, 50 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the last members of the listener at 0x1420b6cc0 (an array and a lock), then atexit()s the destructor stub at 0x141798230.
#include "global_names.h"
#include <stdlib.h>
extern "C" void BSTArrayBase_ctor(void* base) throw(...);  // 140ce0970
extern "C" void sub_1406bafc0(void* listener);  // ~hkpWorldPostSimulationListener: its vtable
extern "C" void dtor_141798230();

namespace {
struct PostSimulationListener {
    const void* vtbl;
    __forceinline ~PostSimulationListener() { sub_1406bafc0(this); }
};
struct NavmeshMovementListener : PostSimulationListener {
    unsigned char unk08[0xF8];
    unsigned long long movementsSize;
    unsigned lockOwner;  // src: GUESS (confidence: medium) (two zeros of 4 bytes behind the array: a spin lock)
    unsigned lockCount;
    __forceinline NavmeshMovementListener() {
        BSTArrayBase_ctor(&movementsSize);
        lockOwner = 0;
        lockCount = 0;
    }
};
}
extern "C" NavmeshMovementListener DAT_1420b6cc0;

extern "C" void sub_1400a0e10() throw(...) {
    g_NavmeshMovementPostPhysicsListener.NavmeshMovementListener::NavmeshMovementListener();
    atexit(dtor_141798230);
}
