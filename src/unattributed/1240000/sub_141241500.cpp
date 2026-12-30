// name: InitBlendTransitionState  // src: GUESS (confidence: low) (stores six fields and a scaled global constant into self, returns self, constructor-like)
#include "global_names.h"  // global names

// Opaque_141241500_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141241500_extra;

// Opaque_141241500_last: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141241500_last;

// Opaque_141241500_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141241500_source;

// Opaque_141241500_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141241500_target;

namespace {
// Struct_141241500_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141241500_self {
    unsigned char _pad_0[0x20];
    void* source;                        // 20  src: GUESS (low)
    void* unk28;                        // 28
    void* unk30;                        // 30
    float weight;                        // 38  src: GUESS (low)
    float scaled;                        // 3C  src: GUESS (low)
    void* target;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141241500_self) == 0x48, "Struct_141241500_self layout");
}
extern "C" void BSScrapArray_ctor_436f0(void* p, unsigned int n);  // 1412436f0
extern "C" float DAT_1420d4bf8;

extern "C" void* sub_141241500(Struct_141241500_self* self /* src: GUESS (high) */, Opaque_141241500_target* target /* src: GUESS (low) */, Opaque_141241500_source* source /* src: GUESS (low) */, Opaque_141241500_extra* extra /* src: GUESS (low) */, Opaque_141241500_last* last /* src: GUESS (low) */, float weight /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    BSScrapArray_ctor_436f0(self, 0x20);  // src: GUESS (low)
    self->unk30 = last;
    self->source = source;
    self->weight = weight;
    self->unk28 = extra;
    float scaled = fMaxDistanceFromNavmeshMult_Pathfinding * scale;  // src: GUESS (medium) scale times global constant
    self->target = target;
    self->scaled = scaled;
    return self;  // src: GUESS (low)
}
