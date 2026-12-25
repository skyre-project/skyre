// name: BSDecalPlacementVectorExtraData::DATA_PER_NODE::DATA_PER_NODE  // src: GUESS (confidence: low) (zeroes two sets of eight vectors after a 16-bit number; sub_141001490 makes one)
// An empty record: no node, and eight pairs of zero vectors.
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" clib::NiPoint3 DAT_14331c458;  // NiPoint3::ZERO

namespace {
struct Struct_141001390_record {  // src: SHAPE
    unsigned short node;  // 00  src: GUESS (low)
    unsigned short pad02;
    clib::NiPoint3 first[8];            // 04
    clib::NiPoint3 second[8];           // 64
};
static_assert(sizeof(Struct_141001390_record) == 0xC4, "record layout");
}

extern "C" Struct_141001390_record* sub_141001390(Struct_141001390_record* self) {
    self->node = 0;
    for (clib::NiPoint3& vector : self->first) vector = {0.0f, 0.0f, 0.0f};
    for (clib::NiPoint3& vector : self->second) vector = {0.0f, 0.0f, 0.0f};
    for (int i = 0; i < 8; ++i) {
        self->first[i] = NiPoint3_ZERO;
        self->second[i] = NiPoint3_ZERO;
    }
    return self;
}
