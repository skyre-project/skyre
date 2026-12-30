// name: GFxMeshCacheManager_StrokerState_Reset  // src: GUESS (confidence: low) (clears a block of tables and counters to their start values)
// sub_140e68780: reset a Scaleform render-state block: flag dword 0 + four 1-bytes at +4, cleared tables
// (+0x10..+0x1a0, +0x1c0..+0x1f8, +0x208..+0x360; +0x200 is left alone), mask 0x3FFFFFFF at +0x1A8 and an empty
// bounds rect (+1e30, +1e30, -1e30, -1e30) at +0x1B0.

namespace {
// Struct_140e68780_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e68780_a1 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x19F];
    unsigned long long unk1A8;          // 1A8
    unsigned int minX;                // 1B0  src: GUESS (medium)
    unsigned int minY;                // 1B4  src: GUESS (medium)
    unsigned int maxX;                // 1B8  src: GUESS (medium)
    unsigned int maxY;                // 1BC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e68780_a1) == 0x1C0, "Struct_140e68780_a1 layout");
}
extern "C" char* sub_140e68780(Struct_140e68780_a1* resetTarget /* src: GUESS (low) */) {
    resetTarget->unk04 = 0x1010101;
    resetTarget->unk00 = 0;
    resetTarget->unk08 = 0;
    for (int o = 0x10; o <= 0x1a0; o += 8)
        *(unsigned long long*)((char*)resetTarget + o) = 0;
    resetTarget->unk1A8 = 0x3fffffff;
    resetTarget->minX = 0x7149f2ca;
    resetTarget->minY = 0x7149f2ca;
    resetTarget->maxX = 0xf149f2ca;
    resetTarget->maxY = 0xf149f2ca;
    for (int o = 0x1c0; o <= 0x1f8; o += 8)
        *(unsigned long long*)((char*)resetTarget + o) = 0;
    for (int o = 0x208; o <= 0x360; o += 8)
        *(unsigned long long*)((char*)resetTarget + o) = 0;
    return (char*)resetTarget;
}
