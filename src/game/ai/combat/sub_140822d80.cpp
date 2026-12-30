// name: ConstructElementRange  // src: GUESS (confidence: medium) (default-initializes 0xa8-byte elements from index `from`; called by ArrayResizeToCount's fill step)
// sub_140822d80: default-construct n 0xa8-byte elements of the array at *arr starting at index `from` (the fill step
// of the resize sub_140823170). Per element E: dword [E] = 0; five (x,y,z) triples at E+0x10/0x28/0x40/0x58/0x70 set to
// the constant DAT_14331c458/45c/460 (a runtime-initialised float triple), the qwords after the first four triples
// (E+0x20/0x38/0x50/0x68) and E+0x80 = 0, six floats E+0x88..0x9c = -FLT_MAX (0xff7fffff), dword E+0xa0 = 0.
// E+0x04..0x0f and E+0xa4 are not touched. Written from the retail asm (combat3, 2026-11-22).
#include "types/Struct_140822d80.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140822d80_elem_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140822d80_elem_2 {
    unsigned char _pad_0[0x10];
    unsigned char points[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk20[0x68];          // 20  src: SHAPE (embedded object: address only)
    unsigned char timeStamps[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140822d80_elem_2) == 0x90, "Struct_140822d80_elem_2 layout");
}

namespace {
// Struct_140822d80_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140822d80_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xA0];
};
static_assert(sizeof(Struct_140822d80_unk00_el) == 0xA8, "Struct_140822d80_unk00_el layout");
}

namespace {
// Struct_140822d80_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140822d80_elem {
    unsigned char _pad_0[0x80];
    unsigned long long unk80;  // 80
    unsigned char _pad_88[0x18];
    unsigned int unkA0;  // A0
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_140822d80_elem) == 0xA8, "Struct_140822d80_elem layout");
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" void sub_140822d80(Struct_140822d80* arr /* src: GUESS (medium) array base pointer */,
                              unsigned from /* src: GUESS (medium) first index to construct */,
                              unsigned n /* src: GUESS (medium) number of elements */) {
    Struct_140822d80_elem* elem = (Struct_140822d80_elem*)((Struct_140822d80_unk00_el*)arr->unk00)[(unsigned long long)from].unk00;  // src: GUESS (high) first element to construct
    for (u64 remaining = n; remaining != 0; --remaining, ++elem) {  // src: GUESS (high) loop count
        *(unsigned*)elem = 0;
        for (int idx = 0; idx < 5; ++idx) {  // src: GUESS (medium) triple index
            float* triple = (float*)((char*)((Struct_140822d80_elem_2*)elem)->points + idx * 0x18);  // src: GUESS (medium) current (x,y,z) triple
            triple[0] = NiPoint3_ZERO;
            triple[1] = g_HighProcessData_ctor_float;
            triple[2] = g_HighProcessData_ctor_float_2;
            if (idx < 4)
                *(unsigned long long*)((char*)((Struct_140822d80_elem_2*)elem)->unk20 + idx * 0x18) = 0;
        }
        for (int idx = 0; idx < 6; ++idx)  // src: GUESS (medium) six -FLT_MAX floats
            *(unsigned*)((char*)((Struct_140822d80_elem_2*)elem)->timeStamps + idx * 4) = 0xff7fffffu;
        elem->unk80 = 0;
        elem->unkA0 = 0;
    }
}
