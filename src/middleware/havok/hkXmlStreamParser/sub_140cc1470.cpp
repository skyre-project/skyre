// name: hkXmlStreamParser::_pushLexeme  // src: FO4_PDB (hkXmlStreamParser::_pushLexeme, grow rv6 G1)
// sub_140cc1470: append an (int,int) record to the ArrData at this+0xa0, growing it when full; returns the second value.
#include "global_names.h"  // global names

namespace {
// Struct_140cc1470_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc1470_ptr {
    int headOffset;                          // 00  src: GUESS (medium)
    unsigned int tailOffset;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc1470_ptr) == 0x8, "Struct_140cc1470_ptr layout");
}

namespace {
// Struct_140cc1470_h: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc1470_h {
    Struct_140cc1470_ptr* entries;        // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    int entryCapacity;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc1470_h) == 0x10, "Struct_140cc1470_h layout");
}

namespace {
// Struct_140cc1470_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc1470_p {
    unsigned char _pad_0[0x68];
    int bufferBase;                          // 68  src: GUESS (low)
    int head;                          // 6C  src: GUESS (low)
    int limit;                          // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
    int tail;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x24];
    unsigned char marks[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc1470_p) == 0xA8, "Struct_140cc1470_p layout");
}
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, struct ArrData* d, int elemSize);  // 140aa3780

extern "C" unsigned __int64 sub_140cc1470(Struct_140cc1470_p* self) {
    Struct_140cc1470_p* p = self;
    Struct_140cc1470_h* h = (Struct_140cc1470_h*)&p->marks;
    if (h->index == (h->entryCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (struct ArrData*)h, 8);
    long long idx = h->index;
    Struct_140cc1470_ptr* ptr = &h->entries[idx];
    h->index = idx + 1;
    ptr->headOffset = p->head - p->bufferBase;
    unsigned r = p->limit - p->tail - p->bufferBase;
    ptr->tailOffset = r;
    return r;
}
