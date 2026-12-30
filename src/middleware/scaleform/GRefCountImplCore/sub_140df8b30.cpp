// name: GFxLoadProcess::CommitFrameTags  // src: GUESS (confidence: high) (turns collected tags into a frame for the sprite or movie timeline, then the init action tags)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch on this+0x390: one vfunc call (slot 0x70) or two chained vfunc calls (slots 0x10, 0x18).
#include "types/Struct_140d7f5e0.h"

namespace {
// Struct_140df8b30_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df8b30_a1_2 {
    unsigned char _pad_0[0x398];
    void* tagContainer;  // 398  src: GUESS (low)
};
static_assert(sizeof(Struct_140df8b30_a1_2) == 0x3A0, "Struct_140df8b30_a1_2 layout");
}

namespace {
// Struct_140df8b30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df8b30_a1 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
    unsigned char _pad_40[0x350];
    int unk390;  // 390
    unsigned char _pad_394[0x4];
    void* unk398;  // 398
};
static_assert(sizeof(Struct_140df8b30_a1) == 0x3A0, "Struct_140df8b30_a1 layout");
}
extern "C" void* GFxLoadProcess_TakeTags(void* self, void* buf, void* key);  // 140df9850

extern "C" long long sub_140df8b30(Struct_140d7f5e0* object /* src: GUESS (low) */) {
    char buf[24];
    long long unk390 = object->unk390;
    if (unk390 == 1) {
        long long containerVtable = *(long long*)(((Struct_140df8b30_a1_2*)object)->tagContainer);
        void* frameTags = GFxLoadProcess_TakeTags(object, buf, &object->unk3B8);
        return (*(long long (**)(void*, void*))(containerVtable + 0x70))((((Struct_140df8b30_a1_2*)object)->tagContainer), frameTags);
    } else {
        char* unk38 = (char*)object->unk38;
        char* timelineVtable = *(char**)unk38;
        void* ownTags = GFxLoadProcess_TakeTags(object, buf, &((unsigned long long*)object)[(unk390 + 2 * (unk390 + 0x3a))]);
        (*(void (**)(void*, void*))(timelineVtable + 0x10))(unk38, ownTags);
        char* timeline = (char*)object->unk38;
        char* reloadedVtable = *(char**)timeline;
        void* initTags = GFxLoadProcess_TakeTags(object, buf, &object->unk3D0);
        return (*(long long (**)(void*, void*))(reloadedVtable + 0x18))(timeline, initTags);
    }
}
