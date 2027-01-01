// name: hkpMountedBallGun::~hkpMountedBallGun  // src: EXE (RTTI: slot 0 of hkpMountedBallGun's vtable, the deleting destructor)
// sub_140ba8690: pre-step, then bit-2 path calls sub_141177a80, else TLS-object vfunc dispatch; returns a1.
#include "types/hkpBallGun.h"
#include "types/hkpMountedBallGun.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkpBallGun_dtor_a70a0(hkpBallGun* a1, unsigned char a2);  // 140ba70a0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMountedBallGun* sub_140ba8690(hkpMountedBallGun* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) throw(...) {
    hkpBallGun_dtor_a70a0(self, flags);
    havok::FinishDelete(self, flags, 0x80);
    return self;
}
