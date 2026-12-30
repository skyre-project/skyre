// name: GEvent::~GEvent  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.824))
// Destructor: sets vptrs, destroys members at +0x50 and +0x28, then tail-calls base dtor sub_140d74ab0.
#include "types/GVClass_141a2d3c0.h"
#include "global_names.h"

namespace {
// Struct_140d749c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d749c0_self {
    unsigned char _pad_0[0x28];
    unsigned char mutex[0x28];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char waitCondition[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d749c0_self) == 0x58, "Struct_140d749c0_self layout");
}
extern "C" char DAT_141a2d3c0[];
extern "C" char DAT_141a2d3d8[];
extern "C" char DAT_141a2d350[];
extern "C" void GWaitConditionImpl_dtor(void* p);  // 140e13af0
extern "C" void GMutex_dtor(void* p);  // 140e13a00
extern "C" void GWaitable_dtor(void* p);  // 140d74ab0

extern "C" void sub_140d749c0(GVClass_141a2d3c0* self) {
    *(void**)self = DAT_141a2d3c0;
    self->acquireInterface = DAT_141a2d3d8;
    GWaitConditionImpl_dtor(((Struct_140d749c0_self*)self)->waitCondition);
    GMutex_dtor(((Struct_140d749c0_self*)self)->mutex);
    self->acquireInterface = GAcquireInterface_vftable;
    GWaitable_dtor(self);
}
