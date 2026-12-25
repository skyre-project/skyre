// name: CombatController::SaveGame  // src: GUESS (confidence: low) (writes 4-byte field at self+8 via SaveDataEndian; first calls a sub-save helper on self+4)
// sub_1408b2190: calls sub_14086ff60(a1+4, a2), then returns sub_140639f00(a2, a1+8, 4, 4, 0) result.
#include "types/BGSSaveGameBuffer.h"
struct BGSSaveGameBuffer;

namespace {
// Struct_1408b2190_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b2190_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b2190_self) == 0x10, "Struct_1408b2190_self layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void* sub_14086ff60(const void* p, BGSSaveGameBuffer* q);

extern "C" void* sub_1408b2190(Struct_1408b2190_self* self /* src: GUESS (medium) */, BGSSaveGameBuffer* buffer /* src: GUESS (medium) */) {
    // Save the sub-object at +4 first, then the 4-byte field at +8.
    sub_14086ff60(&self->unk04, buffer);
    return ((void* (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)((char*)buffer, &self->unk08, 4u, 4u, 0u);
}
