// name: hkaInterleavedUncompressedAnimation::hkaInterleavedUncompressedAnimation  // src: LE_MAP (??0hkaInterleavedUncompressedAnimation@@QAE@ABV0@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Copies an animation that stores every frame.
#include "havok_array_copy.h"
#include "types/hkaInterleavedUncompressedAnimation.h"
#include "global_names.h"

extern "C" const char DAT_141a0b998[];  // vtable of hkaInterleavedUncompressedAnimation
extern "C" hkaAnimation* hkaAnimation_ctor(hkaAnimation* self, const hkaAnimation* that);  // 140c49ca0: the base class's copy constructor

extern "C" hkaInterleavedUncompressedAnimation* sub_140c49f80(hkaInterleavedUncompressedAnimation* self, const hkaInterleavedUncompressedAnimation* that) {
    hkaAnimation_ctor(self, that);
    havok::SetVtbl(self, hkaInterleavedUncompressedAnimation_vftable);
    havok::InitArray(self->transforms);
    havok::InitArray(self->floats);
    havok::AssignArray(self->transforms, that->transforms);
    havok::AssignArray(self->floats, that->floats);
    return self;
}
