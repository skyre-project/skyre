// name: GFxStaticTextSnapshotData::GFxStaticTextSnapshotData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.889; declared GFxStaticTextSnapshotData::GFxStaticTextSnapshotData(void))
// sub_140e07fb0: zero 3 qwords, init sub-object at +0x18, store 0xFFFFFF00 at +0x20, return this.
#include "types/GFxStaticTextSnapshotData.h"

namespace {
// Struct_140e07fb0_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e07fb0_t {
    unsigned char _pad_0[0x1];
    unsigned char unk01;  // 01
};
}

extern "C" void GStringLH_ctor_fd1b0(void* p);  // 140cfd1b0

extern "C" void* sub_140e07fb0(GFxStaticTextSnapshotData* self) {
    self->StaticTextCharRefs = 0;
    self->StaticTextCharRefs_Size = 0;
    self->StaticTextCharRefs_Policy_Capacity = 0;
    GStringLH_ctor_fd1b0(&self->SnapshotString);
    unsigned char t[4];
    t[0] = 0;
    *(unsigned short*)&((Struct_140e07fb0_t*)t)->unk01 = 0xFFFF;
    t[3] = 0xFF;
    self->SelectColor = *(unsigned*)t;
    return self;
}
