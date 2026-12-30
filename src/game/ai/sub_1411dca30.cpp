// name: ProcessRecordRange  // src: GUESS (confidence: low) (loops count times over 0x48-byte records from self+8 at firstIndex, calling one callee per record)
// sub_1411dca30: for a3 records of 0x48 bytes starting at index a2 in *(a1+8), call sub_141203c50 on each.
#include "types/Struct_1411dca30.h"
#include "skd_ints.h"

namespace {
// Struct_1411dca30_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411dca30_unk08_el {
    unsigned char node[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_1411dca30_unk08_el) == 0x48, "Struct_1411dca30_unk08_el layout");
}
extern "C" void* BSPathingNode_ctor(void* p);  // 141203c50

extern "C" void sub_1411dca30(Struct_1411dca30* self /* src: GUESS (medium) */, unsigned firstIndex /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (high)
        char* record = (char*)((Struct_1411dca30_unk08_el*)self->nodes)[firstIndex].node;  // src: GUESS (medium)
        do {
            // each record is 0x48 bytes; the callee processes one record
            BSPathingNode_ctor(record);
            record += 0x48;
            --remaining;
        } while (remaining);
    }
}
