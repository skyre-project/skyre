// name: saveFileHeader  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.680))
// sub_140c768d0: build packet header and invoke vfunc +0x18
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c768d0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c768d0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char writeObject[0x8];  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140c768d0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c768d0_a3 {
    unsigned char _pad_0[0x10];
    char* versionName;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c768d0_a3) == 0x18, "Struct_140c768d0_a3 layout");
}

extern "C" void hkString_strNcpy(char* a, char* b, char* c);  // 140aa5a70
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" void hkRelocationInfo_dtor(char* self);  // 140b32080
extern "C" void sub_140c59210(char* a, char* b);
extern "C" char DAT_143260fa0[];

namespace {
struct Packet {
    uint32_t magic0;
    uint32_t magic1;
    uint32_t type;
    uint32_t ver;
    char field_10[4];
    int32_t param4;
    char pad_18[0x10];
    char name[0x10];
    int32_t field_38;
    char field_3c[4];
};

struct ArrGroup {
    uint64_t d0;
    uint32_t s0;
    uint32_t c0;
    uint64_t d1;
    uint32_t s1;
    uint32_t c1;
    uint64_t d2;
    uint32_t s2;
    uint32_t c2;
    uint64_t d3;
    uint32_t s3;
    uint32_t c3;
    uint64_t end;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c768d0(void* writer /* src: GUESS (low) */, void* a2, Struct_140c768d0_a3* sectionHdr /* src: GUESS (low) */, int32_t sectionParam /* src: GUESS (low) */) {
    Packet pkt;
    hkString_memSet((char*)&pkt, (char*)(uintptr_t)0xFFFFFFFFu, (char*)(uintptr_t)0x40u);
    int32_t typeId = ((int32_t*)sectionHdr)[0];
    pkt.magic0 = 0x57E0E057u;
    pkt.magic1 = 0x10C0C010u;
    pkt.name[0] = 0;
    pkt.field_38 = 0;
    pkt.type = typeId;
    pkt.ver = 8;
    hkString_memCpy(pkt.field_10, (char*)((int32_t*)sectionHdr + 1), (char*)(uintptr_t)4u);
    pkt.param4 = sectionParam;
    hkString_memSet(pkt.field_3c, (char*)(uintptr_t)0xFFFFFFFFu, (char*)(uintptr_t)4u);
    char* str = sectionHdr->versionName;
    if (str)
        hkString_strNcpy(pkt.name, str, (char*)(uintptr_t)0x10u);
    else
        sub_140c59210(pkt.name, (char*)(uintptr_t)0x10u);

    ArrGroup grp;
    grp.d0 = 0;
    grp.s0 = 0;
    grp.c0 = 0x80000000u;
    grp.d1 = 0;
    grp.s1 = 0;
    grp.c1 = 0x80000000u;
    grp.d2 = 0;
    grp.s2 = 0;
    grp.c2 = 0x80000000u;
    grp.d3 = 0;
    grp.s3 = 0;
    grp.c3 = 0x80000000u;
    grp.end = 0;

    typedef void(__fastcall * VFunc)(void*, void*, Packet*, void*, ArrGroup*);
    VFunc fn = *(VFunc*)&((Struct_140c768d0_a1*)(*(char**)writer))->writeObject[0];
    fn(writer, a2, &pkt, hkPackfileHeaderClass, &grp);
    hkRelocationInfo_dtor((char*)&grp);
}
