// name: deflateParams  // src: FO4_PDB (deflateParams, obj ?, Diaphora partial match (Local affinity, ratio 0.921), agrees with candidate rank 1)
// Table-driven state update on a(+0x28) record; conditionally flushes via sub_140a985b0 and returns its result or -2 on bad input.
#include "global_names.h"  // global names

namespace {
// Struct_140a99730_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a99730_self {
    unsigned char _pad_0[0xC];
    int totalIn;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    void* state;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a99730_self) == 0x30, "Struct_140a99730_self layout");
}
extern "C" int deflate(void* z, int flush);  // 140a985b0
extern "C" char DAT_1419b74b0[];

extern "C" int sub_140a99730(Struct_140a99730_self* self /* src: GUESS (high) */, int level /* src: GUESS (high) */, unsigned int strategy /* src: GUESS (medium) */) {
    unsigned int flushResult = 0;  // src: GUESS (medium)
    if (!self)
        return -2;
    int* record = (int*)self->state;  // src: GUESS (medium)
    if (!record)
        return -2;
    unsigned int index = 6;  // src: GUESS (medium)
    if (level != -1)
        index = level;
    // Table DAT_1419b74b0 has 16-byte entries, indexed 0..9.
    if (index > 9 || strategy > 4)
        return -2;
    if ((strategy != (unsigned int)record[0x2C] ||
         *(unsigned long long*)(str_Empty_10 + 16 * record[0x2B] + 8) !=
             *(unsigned long long*)(str_Empty_10 + 16 * (int)index + 8)) &&
        self->totalIn) {
        flushResult = deflate(self, 5);
    }
    if (record[0x2B] != (int)index) {
        record[0x2B] = index;
        record[0x2A] = *(unsigned short*)(str_Empty_10 + 16 * (int)index + 2);
        record[0x2D] = *(unsigned short*)(str_Empty_10 + 16 * (int)index + 0);
        record[0x2E] = *(unsigned short*)(str_Empty_10 + 16 * (int)index + 4);
        record[0x29] = *(unsigned short*)(str_Empty_10 + 16 * (int)index + 6);
    }
    record[0x2C] = strategy;
    return flushResult;
}
