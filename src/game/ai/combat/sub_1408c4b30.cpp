// name: CombatController::Save  // src: GUESS (confidence: low) (passes a stream to a member at this+8, then serializes the object pointer at *this; reads like a sav)
// sub_1408c4b30: calls sub_140736e90 on this+8, then tail-calls sub_140854fa0(stream, *this).
#include "types/BGSSaveGameBuffer.h"
struct BGSSaveGameBuffer;

namespace {
// Struct_1408c4b30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c4b30_self {
    void* combatObject;                        // 00  src: GUESS (medium)
    float timer;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408c4b30_self) == 0x10, "Struct_1408c4b30_self layout");
}
struct VObj;
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0

// Save order: sub-object at this+8 first (SaveGameVector2WithOffset), then the object reference at *this (SaveObjectReference).
extern "C" void sub_1408c4b30(Struct_1408c4b30_self* self, BGSSaveGameBuffer* stream) {
    AITimer_SaveGame(&self->timer, stream);
    CombatObject_Save(stream, self->combatObject);
}
