// name: bnet::Mods::NewContentLookupResponse  // src: GUESS (confidence: low) (allocates 0x48 bytes and clears them: two empty lists)
// sub_141356930: cloned from sub_141355260 (same instruction shape; address references re-pointed by shapeclone.py)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141356930_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141356930_p_2 {
    unsigned char _pad_0[0x21];
    unsigned char unk21[0x8];           // 21  src: SHAPE (embedded object: address only)
    unsigned char unk29[0x8];           // 29  src: SHAPE (embedded object: address only)
    unsigned char unk31[0x8];           // 31  src: SHAPE (embedded object: address only)
    unsigned char unk39[0x8];           // 39  src: SHAPE (embedded object: address only)
    unsigned char unk41[0x4];           // 41  src: SHAPE (embedded object: address only)
    unsigned char unk45[0x3];           // 45  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141356930_p_2) == 0x48, "Struct_141356930_p_2 layout");
}

namespace {
// Struct_141356930_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141356930_p {
    unsigned long long begin;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
    unsigned long long count;           // 18  src: GUESS (low)
    unsigned char inlineBuffer;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x26];
    unsigned char unk47;  // 47
};
static_assert(sizeof(Struct_141356930_p) == 0x48, "Struct_141356930_p layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* sub_141356930() {
    Struct_141356930_p* p = (Struct_141356930_p*)g_bnet_ModDetails_dtor_pItem(0x48);
    *(uint64_t*)((Struct_141356930_p_2*)p)->unk21 = 0;
    *(uint64_t*)((Struct_141356930_p_2*)p)->unk29 = 0;
    *(uint64_t*)((Struct_141356930_p_2*)p)->unk31 = 0;
    *(uint64_t*)((Struct_141356930_p_2*)p)->unk39 = 0;
    *(uint32_t*)((Struct_141356930_p_2*)p)->unk41 = 0;
    *(uint16_t*)((Struct_141356930_p_2*)p)->unk45 = 0;
    p->unk47 = 0;
    p->begin = 0;
    p->end = 0;
    p->capacityEnd = 0;
    p->count = 0;
    p->inlineBuffer = 0;
    uint64_t t = *(volatile uint64_t*)&p->begin;
    p->end = t;
    return p;
}
