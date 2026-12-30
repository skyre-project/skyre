// name: BSScript::Variable::CopyAssign  // src: GUESS (confidence: low) (copies tag and held object/ref slots, releases old ones)
#include "types/BSScript__Object.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409c01e0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c01e0_src {
    int kind;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* scriptObject;                        // 08  src: GUESS (medium)
    void* ref;                        // 10  src: GUESS (medium)
    void* boundScript;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409c01e0_src) == 0x20, "Struct_1409c01e0_src layout");
}

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void* GameScript_ObjectBindPolicy_QueuedObject_ctor(void* d, void* s);  // 1409bfd80

extern "C" void* sub_1409c01e0(Struct_1409c01e0_src* dstArg /* src: GUESS (medium) */, Struct_1409c01e0_src* srcArg /* src: GUESS (medium) */) {
    Struct_1409c01e0_src* dst = dstArg;  // src: GUESS (medium)
    Struct_1409c01e0_src* src = srcArg;  // src: GUESS (medium)
    if (src->kind == 1) {
        if (dst->kind == 1) {
            BSScript__Object* srcObj = (BSScript__Object*)src->scriptObject;  // src: GUESS (medium)
            BSScript__Object* dstObj = (BSScript__Object*)dst->scriptObject;  // src: GUESS (medium)
            if (srcObj != dstObj) {
                if (srcObj)
                    srcObj->IncRef();  // IncRef on the new object
                dst->scriptObject = srcObj;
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
            volatile int* srcRef2 = (volatile int*)src->boundScript;  // src: GUESS (low)
            volatile int* dstRef2 = (volatile int*)dst->boundScript;  // src: GUESS (low)
            if (srcRef2 != dstRef2) {
                if (srcRef2)
                    _InterlockedIncrement((volatile long*)srcRef2);
                *(volatile int**)&dst->boundScript = srcRef2;
                BSScript_BoundScript_DecRef((int*)dstRef2);
            }
        } else {
            // destination holds no refs yet; plain copy of the 0x8 payload
            GameScript_ObjectBindPolicy_QueuedObject_ctor(&dst->scriptObject, &src->scriptObject);
        }
    } else {
        if (dst->kind == 1) {
            // release the old destination references before overwriting
            BSScript_BoundScript_DecRef(dst->boundScript);
            BSScript_BoundScript_DecRef(dst->ref);
            BSScript_Object_ReleaseHeld(&dst->scriptObject);
        }
        dst->scriptObject = src->scriptObject;
    }
    dst->kind = src->kind;
    return dstArg;  // src: GUESS (low)
}
