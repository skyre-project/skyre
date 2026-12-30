// name: hkXmlStreamParser::_pushLexeme  // src: FO4_PDB (hkXmlStreamParser::_pushLexeme, grow rv6 G1)
// sub_140cc1470: append an (int,int) record to the ArrData at this+0xa0, growing it when full; returns the second value.
#include "global_names.h"  // global names

namespace {
// Struct_140cc1470_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc1470_ptr {
    int unk00;                          // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_140cc1470_ptr) == 0x8, "Struct_140cc1470_ptr layout");
}

namespace {
// Struct_140cc1470_h: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc1470_h {
    Struct_140cc1470_ptr* unk00;        // 00
    int index;                          // 08  src: GUESS (low)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140cc1470_h) == 0x10, "Struct_140cc1470_h layout");
}

namespace {
// Struct_140cc1470_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc1470_p {
    unsigned char _pad_0[0x68];
    int unk68;                          // 68
    int unk6C;                          // 6C
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
    int unk78;  // 78
    unsigned char _pad_7C[0x24];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cc1470_p) == 0xA8, "Struct_140cc1470_p layout");
}
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, struct ArrData* d, int elemSize);  // 140aa3780

extern "C" unsigned __int64 sub_140cc1470(Struct_140cc1470_p* self) {
    Struct_140cc1470_p* p = self;
    Struct_140cc1470_h* h = (Struct_140cc1470_h*)&p->unkA0;
    if (h->index == (h->unk0C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (struct ArrData*)h, 8);
    long long idx = h->index;
    Struct_140cc1470_ptr* ptr = &h->unk00[idx];
    h->index = idx + 1;
    ptr->unk00 = p->unk6C - p->unk68;
    unsigned r = p->unk70 - p->unk78 - p->unk68;
    ptr->unk04 = r;
    return r;
}
