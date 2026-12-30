// name: bnet::Mods::NewMinimalContentResponse  // src: GUESS (confidence: low) (allocates 0x58 bytes and clears them)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141357f20_r_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141357f20_r_2 {
    unsigned char _pad_0[0x21];
    unsigned char unk21[0x8];           // 21  src: SHAPE (embedded object: address only)
    unsigned char unk29[0x8];           // 29  src: SHAPE (embedded object: address only)
    unsigned char unk31[0x8];           // 31  src: SHAPE (embedded object: address only)
    unsigned char unk39[0x8];           // 39  src: SHAPE (embedded object: address only)
    unsigned char unk41[0x8];           // 41  src: SHAPE (embedded object: address only)
    unsigned char unk49[0x8];           // 49  src: SHAPE (embedded object: address only)
    unsigned char unk51[0x4];           // 51  src: SHAPE (embedded object: address only)
    unsigned char unk55[0x3];           // 55  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141357f20_r_2) == 0x58, "Struct_141357f20_r_2 layout");
}

namespace {
// Struct_141357f20_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141357f20_r {
    unsigned long long begin;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
    unsigned long long count;           // 18  src: GUESS (low)
    unsigned char inlineBuffer;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x27];
    unsigned long long unk48;           // 48
    unsigned short unk50;               // 50
    unsigned char _pad_52[0x5];
    unsigned char unk57;  // 57
};
static_assert(sizeof(Struct_141357f20_r) == 0x58, "Struct_141357f20_r layout");
}
extern "C" void* DAT_143356368;
extern "C" void* sub_141357f20(void);
extern "C" void* sub_141357f20(void) {
    Struct_141357f20_r* r = (Struct_141357f20_r*)((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x58);
    *(uint64_t*)((Struct_141357f20_r_2*)r)->unk21 = 0;
    *(uint64_t*)((Struct_141357f20_r_2*)r)->unk29 = 0;
    *(uint64_t*)((Struct_141357f20_r_2*)r)->unk31 = 0;
    *(uint64_t*)((Struct_141357f20_r_2*)r)->unk39 = 0;
    *(uint64_t*)((Struct_141357f20_r_2*)r)->unk41 = 0;
    *(uint64_t*)((Struct_141357f20_r_2*)r)->unk49 = 0;
    *(uint32_t*)((Struct_141357f20_r_2*)r)->unk51 = 0;
    *(uint16_t*)((Struct_141357f20_r_2*)r)->unk55 = 0;
    r->unk57 = 0;
    r->begin = 0;
    r->end = 0;
    r->capacityEnd = 0;
    r->count = 0;
    r->inlineBuffer = 0;
    r->end = r->begin;
    r->unk48 = 0;
    r->unk50 = 0;
    return r;
}
