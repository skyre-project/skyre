// name: BSBoneSwitchGenerator::BSBoneSwitchGenerator(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by BSBoneSwitchGenerator_getVtable, sets the vtables on the way to BSBoneSwitchGenerator's)
#include "global_names.h"  // global names

namespace {
// Struct_140bb3060_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb3060_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long entries;           // 18  src: GUESS (low)
    unsigned int count;                 // 20  src: GUESS (low)
    unsigned int capacityAndFlags;                 // 24  src: GUESS (low)
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
    unsigned long long unk30;           // 30
    unsigned char name[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned short unk40;               // 40
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_140bb3060_a1) == 0x48, "Struct_140bb3060_a1 layout");
}
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a03348[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" char* sub_140bb3060(Struct_140bb3060_a1* self /* src: GUESS (high) */) {
    self->capacityAndFlags = 0x80000000;
    self->entries = 0;
    self->count = 0;
    self->unk28 = 0;
    self->vtbl = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->unk30 |= 1ULL;
    self->unk40 = 0xFFFF;
    self->vtbl = BSBoneSwitchGenerator_vftable;
    return (char*)self;
}
