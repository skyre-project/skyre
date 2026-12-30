// name: CombatBehaviorFallbackSelector<WeightedRandomChildSelector>::LoadGame  // src: FO4_PDB (CombatBehaviorFallbackSelector<WeightedRandomChildSelector>::LoadGame, Diaphora partial match (Local affinity, ratio 0.803), agrees with candidate rank 1)
// Serializes field at +4 via helper, then streams 4 bytes from +8 (elem size 4, count 4).
struct BGSLoadGameBuffer;

namespace {
// Struct_1408b1880_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b1880_self {
    unsigned char _pad_0[0x4];
    unsigned char childSelector[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char currentChild[0x8];    // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatBehaviorFallbackSelector<WeightedRandomChildSelector>::uiCurrentChild)
};
static_assert(sizeof(Struct_1408b1880_self) == 0x10, "Struct_1408b1880_self layout");
}
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer*, void*, unsigned int, int);  // 140637e70
extern "C" void WeightedRandomChildSelector_LoadGame(void* a, void* b);  // 14086ff90

// Known callee sub_140637e70 is BGSLoadGameBuffer::LoadDataEndian (comment only).
extern "C" void sub_1408b1880(Struct_1408b1880_self* self /* src: GUESS (medium) */, char* apLoadGameBuffer /* name src: FO4_PDB */) {
    WeightedRandomChildSelector_LoadGame(&self->childSelector, apLoadGameBuffer);
    ((void (*)(char*, void*, unsigned, unsigned))BGSLoadGameBuffer_LoadDataEndian)(apLoadGameBuffer, &self->currentChild, 4u, 4u);
}
