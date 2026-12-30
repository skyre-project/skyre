// name: hkaAnnotationTrack::~hkaAnnotationTrack  // src: LE_MAP (??1hkaAnnotationTrack@@QAE@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bfb3b0: clear-and-free array (reverse element destroy, vcall free if heap-owned, tail dtor on self)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bfb3b0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bfb3b0_unk08_el {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bfb3b0_unk08_el) == 0x10, "Struct_140bfb3b0_unk08_el layout");
}

namespace {
// Struct_140bfb3b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkaAnnotationTrack at the same offsets
struct Struct_140bfb3b0_self {
    unsigned char _pad_0[0x8];
    Struct_140bfb3b0_unk08_el* annotations;   // 08
    int count;                          // 10  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bfb3b0_self) == 0x18, "Struct_140bfb3b0_self layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long hkStringPtr_dtor(void*);  // 140aa77d0

extern "C" long long sub_140bfb3b0(Struct_140bfb3b0_self* object /* src: GUESS (low) */, long long flags, long long unusedArg2 /* src: GUESS (low) */, long long unusedArg3 /* src: GUESS (low) */) {
    Struct_140bfb3b0_self* self = object;
    int remaining = self->count - 1;
    if (remaining >= 0) {
        char* p = (char*)(self->annotations)[remaining].unk08;
        do {
            hkStringPtr_dtor(p);
            p -= 0x10;
            --remaining;
        } while (remaining >= 0);
    }
    unsigned unk14 = self->capacityAndFlags;
    self->count = 0;
    if ((int)unk14 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->annotations, (unsigned)((unk14 & 0x3fffffff) << 4));
    self->annotations = 0;
    self->capacityAndFlags = 0x80000000u;
    return hkStringPtr_dtor(object);
}
