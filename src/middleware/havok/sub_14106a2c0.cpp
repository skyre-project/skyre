// name: bhkCharacterController::GetCurrentShape  // src: GUESS (confidence: medium) (the counted shape of the active index at +0x278, or null)
// sub_14106a2c0 -- fetch a ref-counted slot: if (index at +0x278) < 2, p = slots[+0x280 + idx*8] (AddRef'd, and dropped again by the local smart pointer
// at scope end; retail goes through a flagged pair of locals). Returns p or null. Functionally equivalent; retail layout not reproduced.
#include "types/bhkCharRigidBodyController.h"
#include "mem_tag_high_counted_ref_rwlock.h"
namespace {
struct RefV1 {  // retail releases through vtable slot 1 (NiRefObject::DeleteThis)
    char* p;
    __forceinline RefV1() : p(0) {}
    __forceinline ~RefV1() { ReleaseV1(p); }
};
}
extern "C" long long* sub_14106a2c0(bhkCharRigidBodyController* self) {
    long long* p = 0;
    RefV1 g;
    if (self->currentShapeIndex < 2) {
        p = ((long long**)(&self->shapes[0]))[(long long)self->currentShapeIndex];
        if (p != 0) _InterlockedIncrement((volatile long*)(p + 1));
        g.p = (char*)p;
    }
    return p;
}
