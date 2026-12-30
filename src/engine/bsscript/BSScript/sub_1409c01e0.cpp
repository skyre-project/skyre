// name: BSScript::Variable::CopyAssign  // src: GUESS (confidence: low) (copies tag and held object/ref slots, releases old ones)
#include "types/BSScript__Object.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409c01e0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c01e0_src {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* ref;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1409c01e0_src) == 0x20, "Struct_1409c01e0_src layout");
}

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void* GameScript_ObjectBindPolicy_QueuedObject_ctor(void* d, void* s);  // 1409bfd80

extern "C" void* sub_1409c01e0(Struct_1409c01e0_src* dstArg /* src: GUESS (medium) */, Struct_1409c01e0_src* srcArg /* src: GUESS (medium) */) {
    Struct_1409c01e0_src* dst = dstArg;  // src: GUESS (medium)
    Struct_1409c01e0_src* src = srcArg;  // src: GUESS (medium)
    if (src->unk00 == 1) {
        if (dst->unk00 == 1) {
            BSScript__Object* srcObj = (BSScript__Object*)src->unk08;  // src: GUESS (medium)
            BSScript__Object* dstObj = (BSScript__Object*)dst->unk08;  // src: GUESS (medium)
            if (srcObj != dstObj) {
                if (srcObj)
                    srcObj->IncRef();  // IncRef on the new object
                dst->unk08 = srcObj;
                dstObj->ReleaseAndFree();
            }
            volatile int* srcRef = (volatile int*)src->ref;  // src: GUESS (low)
            volatile int* dstRef = (volatile int*)dst->ref;  // src: GUESS (low)
            if (srcRef != dstRef) {
                if (srcRef)
                    _InterlockedIncrement((volatile long*)srcRef);
                *(volatile int**)&dst->ref = srcRef;
                BSScript_BoundScript_DecRef((int*)dstRef);
            }
            volatile int* srcRef2 = (volatile int*)src->unk18;  // src: GUESS (low)
            volatile int* dstRef2 = (volatile int*)dst->unk18;  // src: GUESS (low)
            if (srcRef2 != dstRef2) {
                if (srcRef2)
                    _InterlockedIncrement((volatile long*)srcRef2);
                *(volatile int**)&dst->unk18 = srcRef2;
                BSScript_BoundScript_DecRef((int*)dstRef2);
            }
        } else {
            // destination holds no refs yet; plain copy of the 0x8 payload
            GameScript_ObjectBindPolicy_QueuedObject_ctor(&dst->unk08, &src->unk08);
        }
    } else {
        if (dst->unk00 == 1) {
            // release the old destination references before overwriting
            BSScript_BoundScript_DecRef(dst->unk18);
            BSScript_BoundScript_DecRef(dst->ref);
            BSScript_Object_ReleaseHeld(&dst->unk08);
        }
        dst->unk08 = src->unk08;
    }
    dst->unk00 = src->unk00;
    return dstArg;  // src: GUESS (low)
}
