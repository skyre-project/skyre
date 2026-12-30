// name: GSemaphore::~GSemaphore  // src: SCALEFORM_SDK (matching code (stage gap, score 0.824))
// sub_140d74a10: derived-class dtor; resets vptrs, destroys members at +0x50/+0x28, tail-calls base dtor
#include "types/GVClass_141a2d400.h"
#include "global_names.h"

namespace {
// Struct_140d74a10_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d74a10_p {
    unsigned char _pad_0[0x28];
    unsigned char mutex[0x28];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char waitCondition[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d74a10_p) == 0x58, "Struct_140d74a10_p layout");
}
extern "C" void GWaitConditionImpl_dtor(void*);  // 140e13af0
extern "C" void GMutex_dtor(void*);  // 140e13a00
extern "C" void GWaitable_dtor(void*);  // 140d74ab0
extern "C" char DAT_141a2d400[];
extern "C" char DAT_141a2d418[];
extern "C" char DAT_141a2d350[];

extern "C" void sub_140d74a10(GVClass_141a2d400* self) {
    GVClass_141a2d400* p = self;
    *(void**)p = GSemaphore_vftable;
    p->acquireInterface = GSemaphore_vftable_GAcquireInterface;
    GWaitConditionImpl_dtor(((Struct_140d74a10_p*)p)->waitCondition);
    GMutex_dtor(((Struct_140d74a10_p*)p)->mutex);
    p->acquireInterface = GAcquireInterface_vftable;
    GWaitable_dtor(self);
}
