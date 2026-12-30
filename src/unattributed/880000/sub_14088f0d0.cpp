// name: ObjectFields::Save  // src: GUESS (confidence: low) (writes obj pointer, then 12-byte and 4-byte fields via SaveDataEndian; no owning class visible)
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include <stdint.h>
struct BGSSaveGameBuffer;

namespace {
// Struct_14088f0d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088f0d0_self {
    void* combatObject;                        // 00  src: GUESS (medium)
    unsigned char position[0xC];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14088f0d0_self) == 0x18, "Struct_14088f0d0_self layout");
}

struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
extern "C" void* BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned flag, unsigned extra);  // 140639f00

// Serializes object fields: obj ptr at +0, 12 bytes at +8, 4 bytes at +0x14; returns last write result.
// sub_140639f00 is BGSSaveGameBuffer::SaveDataEndian (known name, comment only).
extern "C" void* sub_14088f0d0(Struct_14088f0d0_self* self, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    CombatObject_Save(stream, self->combatObject);
    BGSSaveGameBuffer_SaveDataEndian(stream, &self->position, 0xC, 4, 0);
    return BGSSaveGameBuffer_SaveDataEndian(stream, &self->unk14, 4, 4, 0);
}
