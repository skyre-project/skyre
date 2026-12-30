// name: BSTArray<BSPathingGoal,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: FO4_PDB (BSTArray<BSPathingGoal,BSTArrayHeapAllocator>::ConstructDefaultItems, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 0.97; callees same 0, other 0)
#include "global_names.h"  // global names

namespace {
// Struct_1404f6940_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f6940_rec_2 {
    unsigned char _pad_0[0x10];
    unsigned char location[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f6940_rec_2) == 0x18, "Struct_1404f6940_rec_2 layout");
}

namespace {
// Struct_1404f6940_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f6940_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_1404f6940_unk00_el) == 0x50, "Struct_1404f6940_unk00_el layout");
}

namespace {
// Struct_1404f6940_rec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1404f6940_rec {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned int distance;                 // 0C  src: GUESS (low)
    unsigned char _pad_10[0x2B];
    unsigned char unk3B;  // 3B
    unsigned char _pad_3C[0x4];
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1404f6940_rec) == 0x50, "Struct_1404f6940_rec layout");
}

namespace {
// Struct_1404f6940_recordArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f6940_recordArray {
    Struct_1404f6940_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f6940_recordArray) == 0x8, "Struct_1404f6940_recordArray layout");
}

extern "C" void* BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// Initialise a3 records (stride 0x50) starting at index a2 of the array at *a1.
extern "C" void sub_1404f6940(Struct_1404f6940_recordArray* recordArray /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        unsigned int remaining = count;  // src: GUESS (medium)
        Struct_1404f6940_rec* rec = (Struct_1404f6940_rec*)(recordArray->entries)[startIndex].unk00;  // src: GUESS (medium)
        do {
            rec->x = NiPoint3_ZERO;
            rec->y = g_HighProcessData_ctor_float;
            rec->z = g_HighProcessData_ctor_float_2;
            // 0x7F7FFFFF is FLT_MAX bit pattern, used as an "unset" sentinel
            rec->distance = 0x7F7FFFFFu;
            BSPathingLocation_ctor_b65c0(((Struct_1404f6940_rec_2*)rec)->location);
            rec->unk40 = 0x7F7FFFFFu;
            rec->unk44 = 0x7F7FFFFFu;
            rec->unk48 = 0x7F7FFFFFu;
            rec->unk3B = 0;
            ++rec;
        } while (--remaining);
    }
}
