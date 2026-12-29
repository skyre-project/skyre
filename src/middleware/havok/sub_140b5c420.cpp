// name: hkpWorld::hkpWorld(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpWorld_getVtable, sets the vtables on the way to hkpWorld's)
// sub_140b5c420 -- hkpWorld finish-loading constructor hkpWorld(hkFinishLoadedObjectFlag) (flag unused): refcount
// header 0x1ffff, vptr 0x1419f4f58, empty arrays at +0x40/+0x50/+0x60 and +0x1a8..+0x278 (17 x 0x10), +0x78 = 0,
// u16 +0x11c = 0x8000, +0x114 = -15. Returns this.
#include "types/hkpWorld.h"
#include "global_names.h"

namespace {
// Struct_empty_array_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_empty_array_a0 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}
extern "C" char DAT_1419f4f58[];

static __forceinline void empty_array(char* a) {
    *(void**)a = 0;
    *(unsigned*)&((Struct_empty_array_a0*)a)->unk08 = 0;
    *(unsigned*)&((Struct_empty_array_a0*)a)->unk0C = 0x80000000;
}

extern "C" char* sub_140b5c420(hkpWorld* self, int f) {
    (void)f;
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(char**)self = hkpWorld_vftable;
    empty_array((char*)&self->activeSimulationIslands);
    empty_array((char*)&self->inactiveSimulationIslands);
    empty_array((char*)&self->dirtySimulationIslands);
    self->memoryWatchDog = 0;
    self->multiThreadCheck.markCount = 0x8000;
    self->multiThreadCheck.threadId = 0xfffffff1;
    for (int off = 0x1a8; off <= 0x278; off += 0x10) empty_array((char*)self + off);
    return (char*)self;
}
