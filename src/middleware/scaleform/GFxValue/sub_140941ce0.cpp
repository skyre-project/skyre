// name: InventoryListUtils::TheBestFunctor::TheBestFunctor  // src: LE_MAP (matched by reading the code, confidence: high: sets up the slots with the player's current values to compare with)
// sub_140941ce0: init block at a1 (calls sub_1409413c0, zeroes qwords, copies 4 dwords from global+0x1f8 table, memsets +0xC8 for 0x100 bytes)
#include "global_names.h"  // global names

namespace {
// Struct_140941ce0_unk1F8: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140941ce0_unk1F8 {
    unsigned char _pad_0[0x12C];
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    unsigned int unk138;  // 138
    unsigned char _pad_13C[0x14];
    unsigned int unk150;  // 150
};
}

namespace {
// Struct_140941ce0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140941ce0_DAT_143230778 {
    unsigned char _pad_0[0x1F8];
    char* skillData;  // 1F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140941ce0_DAT_143230778) == 0x200, "Struct_140941ce0_DAT_143230778 layout");
}

namespace {
// Struct_140941ce0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140941ce0_p {
    unsigned char _pad_0[0xB0];
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned char unkC8[0x100];         // C8  src: SHAPE (embedded object: address only)
    unsigned long long unk1C8;          // 1C8
    unsigned int unk1D0;                // 1D0
    unsigned int unk1D4;                // 1D4
    unsigned int unk1D8;                // 1D8
    unsigned int unk1DC;                // 1DC
};
static_assert(sizeof(Struct_140941ce0_p) == 0x1E0, "Struct_140941ce0_p layout");
}
extern "C" void InventoryListUtils_ItemChangeComparator_ctor(void* p);  // 1409413c0
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" char* DAT_143230778;

extern "C" void* sub_140941ce0(Struct_140941ce0_p* comparator /* src: GUESS (high) */) {
    Struct_140941ce0_p* p = comparator;
    InventoryListUtils_ItemChangeComparator_ctor(comparator);
    p->unkB0 = 0;
    p->unkB8 = 0;
    p->unkC0 = 0;
    p->unk1C8 = 0;
    p->unk1D0 = *(unsigned*)&((Struct_140941ce0_unk1F8*)(((Struct_140941ce0_DAT_143230778*)g_pPlayer)->skillData))->unk12C;
    p->unk1D4 = *(unsigned*)&((Struct_140941ce0_unk1F8*)(((Struct_140941ce0_DAT_143230778*)g_pPlayer)->skillData))->unk130;
    p->unk1D8 = *(unsigned*)&((Struct_140941ce0_unk1F8*)(((Struct_140941ce0_DAT_143230778*)g_pPlayer)->skillData))->unk150;
    p->unk1DC = *(unsigned*)&((Struct_140941ce0_unk1F8*)(((Struct_140941ce0_DAT_143230778*)g_pPlayer)->skillData))->unk138;
    crt_memset(&p->unkC8, 0, 0x100);
    return comparator;
}
