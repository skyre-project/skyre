// name: hkpConstraintCollisionFilter::_constraintBreakingCallbackImmediate  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConstraintCollisionFilter::_constraintBreakingCallbackImmediate(hkpConstraintInstance *,hkBool))
#include "types/hkpConstraintInstance.h"
#include <intrin.h>

namespace {
// Struct_140b71d00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b71d00_a1 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b71d00_a1) == 0x68, "Struct_140b71d00_a1 layout");
}

namespace {
// Struct_140b71d00_vt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b71d00_vt {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140b71d00_vt) == 0x18, "Struct_140b71d00_vt layout");
}
// Dispatch a vtable slot (+0x10 if flag set, else +0x8) on the subobject at this+0x60.
extern "C" void* sub_140b71d00(Struct_140b71d00_a1* owner /* src: GUESS (medium) */, hkpConstraintInstance* a2, bool useSecond /* src: GUESS (medium) */) {
    char* obj = (char*)&owner->unk60;
    Struct_140b71d00_vt* vt = (Struct_140b71d00_vt*)*(void**)obj;
    if (useSecond) {
        void* r = (((void* (*)(void*))vt->unk10))(obj);
        _ReadWriteBarrier();
        return r;
    }
    void* r = (((void* (*)(void*))vt->unk08))(obj);
    _ReadWriteBarrier();
    return r;
}
