// name: AIProcess::StartDeferredKill  // src: FO4_PDB (order: between 140727ae0 and 140728620; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 74, here 73)
// sub_1407285a0: updates flags and state on sub-object at +0x8
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420b7140;

namespace {
struct SubObj {
    char pad0[0x2D4];
    float unk2D4;
    char pad2D8[0x20];
    uint32_t unk2F8;
    char pad2FC[0x36];
    uint8_t unk332;
};

struct Obj {
    void* unk0;
    SubObj* sub;
};
}  // namespace

extern "C" void sub_1407285a0(Obj* object /* src: GUESS (low) */, uint8_t deathFlags /* src: GUESS (medium) */) {
    SubObj* sub = object->sub;
    if (sub) {
        if (sub->unk2F8 == 0) {
            sub->unk2F8 = 1;
        }
        object->sub->unk332 |= deathFlags;
        SubObj* sub2 = object->sub;
        if (sub2 && sub2->unk2F8 > 0) {
            sub2->unk2D4 = fBetaDeferredKillTimer_General;
        }
    }
}
