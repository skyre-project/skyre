// name: BSTArray<OptWarpToMessage,BSScrapArrayAllocator>::ConstructDefaultItems  // src: GUESS (confidence: medium) (reads its data at +8, where the scrap allocator keeps it; 14079aad0 is the heap one)
// sub_14079aa40 -- reset `n` 0x40-byte records of the table at self+8 starting at `start`: each record
// gets its base sub-object constructed (sub_1411b65c0) and three float defaults at +0x30/+0x34/+0x38 plus a
// zero dword at +0x3c.
#include "types/Struct_1407992d0.h"
#include "global_names.h"  // global names

namespace {
// Struct_14079aa40_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14079aa40_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x38];
};
static_assert(sizeof(Struct_14079aa40_unk08_el) == 0x40, "Struct_14079aa40_unk08_el layout");
}

namespace {
// Struct_14079aa40_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14079aa40_record {
    unsigned char _pad_0[0x30];
    float pointX;                        // 30  src: GUESS (low)
    float pointY;                        // 34  src: GUESS (low)
    float pointZ;                        // 38  src: GUESS (low)
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_14079aa40_record) == 0x40, "Struct_14079aa40_record layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* BSPathingLocation_ctor_b65c0(void* rec);  // 1411b65c0

extern "C" void sub_14079aa40(Struct_1407992d0* self, unsigned int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count == 0) return;
    Struct_14079aa40_record* record = (Struct_14079aa40_record*)((Struct_14079aa40_unk08_el*)self->locations)[(unsigned long long)start].unk00;  // src: GUESS (medium)
    // construct base sub-object, then write the three float defaults and the zero dword
    do {
        BSPathingLocation_ctor_b65c0(record);
        record->pointX = NiPoint3_ZERO;
        record->pointY = g_HighProcessData_ctor_float;
        record->pointZ = g_HighProcessData_ctor_float_2;
        record->unk3C = 0;
        ++record;
        --count;
    } while (count != 0);
}
