// name: hkpEntity::deactivate  // src: GUESS (confidence: high) (counterpart of activate with the world's lock counters; bhkRigidBody::SetActivefalse calls it)
// sub_140b4b0c0 -- (when the object at +0x130 has a nonzero mode in byte +0x32 bits 2..3) refresh it: if flag bits in byte +0x31
// are set, temporarily zero the world field +0x124, clear/set flag bits and run sub_140b608c0; then reset each child's two
// float limits to FLT_MAX-ish (0x7f7fffee) and finish with sub_140b61da0.
#include "types/hkpSimulationIsland.h"
#include "types/Struct_140b4b0c0.h"

namespace {
// Struct_140b4b0c0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4b0c0_unk10 {
    unsigned char _pad_0[0x124];
    unsigned int lockCount;  // 124  src: GUESS (low)
};
static_assert(sizeof(Struct_140b4b0c0_unk10) == 0x128, "Struct_140b4b0c0_unk10 layout");
}

namespace {
// Struct_140b4b0c0_unk130: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4b0c0_unk130 {
    unsigned char _pad_0[0x31];
    unsigned char activationFlags;  // 31  src: GUESS (low)
};
static_assert(sizeof(Struct_140b4b0c0_unk130) == 0x32, "Struct_140b4b0c0_unk130 layout");
}

namespace {
// Struct_140b4b0c0_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4b0c0_a {
    unsigned char _pad_0[0x31];
    unsigned char activationFlags;                // 31  src: GUESS (low)
    unsigned char activeState;                // 32  src: GUESS (low)
    unsigned char _pad_33[0x2D];
    void* entities;                        // 60  src: GUESS (medium)
    int entityCount;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b4b0c0_a) == 0x70, "Struct_140b4b0c0_a layout");
}

namespace {
// Struct_140b4b0c0_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4b0c0_o {
    unsigned char _pad_0[0x25C];
    unsigned int unk25C;  // 25C
    unsigned char _pad_260[0xC];
    unsigned int unk26C;  // 26C
};
static_assert(sizeof(Struct_140b4b0c0_o) == 0x270, "Struct_140b4b0c0_o layout");
}
extern "C" void hkpWorldOperationUtil_updateIslandActiveState(void*, void*);  // 140b608c0
extern "C" void hkpWorldOperationUtil_markIslandInactive(void*, hkpSimulationIsland*);  // 140b61da0
extern "C" void sub_140b4b0c0(Struct_140b4b0c0* self) {
    Struct_140b4b0c0_a* a = (Struct_140b4b0c0_a*)self->simulationIsland;
    if (a != 0 && ((a->activeState >> 2) & 3) != 0) {
        int i = 0;
        if ((a->activationFlags & 0xc) != 0 || (a->activationFlags & 3) != 0) {
            unsigned saved = ((Struct_140b4b0c0_unk10*)self->world)->lockCount;
            ((Struct_140b4b0c0_unk10*)self->world)->lockCount = 0;
            ((Struct_140b4b0c0_unk130*)self->simulationIsland)->activationFlags &= 0xf3;
            ((Struct_140b4b0c0_unk130*)self->simulationIsland)->activationFlags = (((Struct_140b4b0c0_unk130*)self->simulationIsland)->activationFlags & 0xfd) | 1;
            hkpWorldOperationUtil_updateIslandActiveState(self->world, self->simulationIsland);
            ((Struct_140b4b0c0_unk10*)self->world)->lockCount = saved;
        }
        hkpSimulationIsland* b = (hkpSimulationIsland*)self->simulationIsland;
        if (b->entities.unk08 > 0) {
            long long* pp = (long long*)b->entities.unk00;
            do {
                Struct_140b4b0c0_o* o = (Struct_140b4b0c0_o*)*pp;
                pp = pp + 1;
                i = i + 1;
                o->unk25C = 0x7f7fffee;
                o->unk26C = 0x7f7fffee;
            } while (i < b->entities.unk08);
        }
        hkpWorldOperationUtil_markIslandInactive(self->world, b);
    }
}
