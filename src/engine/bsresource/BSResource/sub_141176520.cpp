// name: BSResource::EntryDB<ScaleformFile::DBTraits>::DoMergeLoadsFromTo  // src: FO4_PDB (?DoMergeLoadsFromTo@?$EntryDB@UDBTraits@ScaleformFile@@@BSResource@@EEAAXII@Z, matched by its vtable slot)
// sub_141176520: moves the requests for interface movies that wait in the queues of the next (from - to) rounds into the
// current one, so that they are loaded now.
#include "bs_resource_queue.h"

namespace {
struct Struct_141176520_database {  // the part of the EntryDB this function uses; src: SHAPE
    unsigned char _pad_0[0x130];
    resource::QueueRing loads;  // 130  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_141176520_database) == 0x1F8, "Struct_141176520_database layout");
}

extern "C" void sub_141176520(Struct_141176520_database* self, unsigned int from /* src: GUESS (high) */, unsigned int to /* src: GUESS (high) */) {
    resource::MergeLoads(self->loads, from, to);
}
