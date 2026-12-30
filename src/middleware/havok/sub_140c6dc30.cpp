// name: `anonymous namespace'::Reader::Reader  // src: FO4_PDB (`anonymous namespace'::Reader::Reader, callerprop (fixpoint) sim 0.86)
// sub_140c6dc30: constructs an object at a1 (zeroes/inits its sub-arrays and fields, appends entries, stores a string-derived range result at +0x138), returns a1.
#include "types/hkStreamReader.h"
#include "types/hkDataWorld.h"
#include <windows.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c6dc30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6dc30_self {
    unsigned char _pad_0[0xB8];
    void* cont;                        // B8  src: GUESS (low)
    unsigned char objectList[0x10];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char strings[0x10];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int stringCount;                          // E0  src: GUESS (low)
    unsigned char _pad_E4[0x4];
    unsigned char stringMap[0x18];          // E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unk100;                       // 100
    int unk108;                         // 108
    int unk10C;                         // 10C
    unsigned char unk110[0x18];         // 110  src: SHAPE (embedded object: address only)
    void* unk128;                       // 128
    int unk130;                         // 130
    int unk134;                         // 134
    void* zeroString;                       // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_140c6dc30_self) == 0x140, "Struct_140c6dc30_self layout");
}

struct ArrData {
    void** data;
    int size;
    int cap;
};

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419bfc31[];
extern "C" char DAT_141a18eb8[];

struct hkXmlStreamParser;
struct hkStreamReader;
extern "C" void* hkXmlStreamParser_ctor(hkXmlStreamParser* self, hkStreamReader* reader);  // 140cc0c90
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" int hkString_strLen(const char* s);  // 140aa5a90
extern "C" void* Reader_getString(void* self, void* range);  // 140c6e3f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c6dc30(Struct_140c6dc30_self* parser /* src: GUESS (medium) */, hkStreamReader* sr /* src: FO4_PDB */ /* name src: FO4_PDB */, hkDataWorld* cont /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    Struct_140c6dc30_self* self = parser;
    hkXmlStreamParser_ctor((hkXmlStreamParser*)parser, sr);
    self->cont = cont;

    ArrData* A = (ArrData*)&self->objectList;
    A->cap = 0x80000000;
    A->data = 0;
    A->size = 0;

    ArrData* B = (ArrData*)&self->strings;
    B->data = 0;
    B->size = 0;
    B->cap = 0x80000000;

    self->stringCount = 0;
    hkCachedHashMap_ctor_b5560((void**)&self->stringMap);

    self->unk100 = 0;
    self->unk108 = 0;
    self->unk10C = 0x80000000;
    hkCachedHashMap_ctor_b5560((void**)&self->unk110);

    self->unk128 = 0;
    self->unk130 = 0;
    self->unk134 = 0x80000000;

    if (A->size == (A->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, A, 8);
    A->data[A->size++] = 0;

    if (B->size == (B->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, B, 8);
    B->data[B->size++] = str_Empty_21;

    if (B->size == (B->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, B, 8);
    B->data[B->size++] = 0;

    self->stringCount = 2;

    void* text[3];
    text[0] = str_0000;
    text[1] = str_0000 + (long long)hkString_strLen(str_0000);
    self->zeroString = Reader_getString(parser, text);
    return parser;
}
