// name: GEvent::GEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 3 matched callees agree; declared GEvent::GEvent(bool,bool))
// sub_140d74770 -- constructor: base ctor, two vptrs (this, this+0x18), sub-objects at +0x28 / +0x50, flags at +0x20/+0x21
#include "types/GVClass_141a2d3c0.h"

namespace {
// Struct_140d74770_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d74770_self {
    unsigned char _pad_0[0x28];
    unsigned char mutex[0x28];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char waitCondition[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d74770_self) == 0x58, "Struct_140d74770_self layout");
}
extern "C" void GWaitable_ctor(void*, unsigned char);  // 140d74900
extern "C" void GMutex_ctor(void*, bool, long long);  // 140e13690
extern "C" void GWaitCondition_ctor(void*);  // 140e13960
extern "C" char vtbl_141a2d3c0[];
extern "C" char vtbl_141a2d3d8[];
extern "C" GVClass_141a2d3c0* sub_140d74770(GVClass_141a2d3c0* self, unsigned char a, unsigned char b) {
    GWaitable_ctor(self, b);
    *(void**)self = vtbl_141a2d3c0;
    self->acquireInterface = vtbl_141a2d3d8;
    GMutex_ctor(((Struct_140d74770_self*)self)->mutex, true, 0);
    GWaitCondition_ctor(((Struct_140d74770_self*)self)->waitCondition);
    self->unk20 = a;
    self->unk21 = 0;
    return self;
}
