// name: BSTArray<SpectatorThreatInfo,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: FO4_PDB (BSTArray<SpectatorThreatInfo,BSTArrayHeapAllocator>::ConstructDefaultItems, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.03; callees same 0, other 0)
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407c2b70_recordBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407c2b70_recordBase_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_1407c2b70_fields: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c2b70_fields {
    unsigned char _pad_0[0x10];
    short unk10;  // 10
    unsigned char _pad_12[0x2];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407c2b70_fields) == 0x18, "Struct_1407c2b70_fields layout");
}
// sub_1407c2b70 -- default-initialise `count` consecutive 0x40-byte records starting at index `first`
// (zero ids/pointers, two triples of default floats DAT_14331c458/5c/460).

extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern "C" void sub_1407c2b70(s64* recordBase /* src: GUESS (medium) */, unsigned firstIndex /* src: GUESS (medium) */, unsigned count /* src: GUESS (high) */) {
    if (count != 0) {
        unsigned* rec = (unsigned*)&((Struct_1407c2b70_recordBase_el*)(*recordBase))[(unsigned long long)firstIndex];  // src: GUESS (medium) record cursor
        unsigned* fields = rec + 9;  // src: GUESS (medium) second cursor, 0x24 bytes into the record
        unsigned long long remaining = count;  // src: GUESS (high) loop counter
        do {
            *rec = 0;
            *(long long*)(fields - 8) = 0;
            *(long long*)(fields - 5) = 0;
            fields[-3] = 0;
            *(float*)&fields[-2] = NiPoint3_ZERO;
            *(float*)&fields[-1] = g_HighProcessData_ctor_float;
            *(float*)&fields[0] = g_HighProcessData_ctor_float_2;
            *(float*)&fields[1] = NiPoint3_ZERO;
            *(float*)&fields[2] = g_HighProcessData_ctor_float;
            *(float*)&fields[3] = g_HighProcessData_ctor_float_2;
            ((Struct_1407c2b70_fields*)fields)->unk10 = 0;
            *(long long*)((Struct_1407c2b70_fields*)fields)->unk14 = 0;
            rec = rec + 0x10;
            fields = fields + 0x10;
            remaining = remaining - 1;
        } while (remaining != 0);
    }
}
