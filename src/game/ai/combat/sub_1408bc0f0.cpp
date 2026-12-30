// name: CombatController::SaveState  // src: GUESS (confidence: low) (forwards sub-object at +8 and stream to helpers, then tail-calls with *self; serialization shape)
// sub_1408bc0f0: calls sub_140736e90(this+8, stream), then tail-returns sub_140854fa0(stream, *this).
// sub_140736e90 = SaveGameVector2WithOffset, sub_140854fa0 = SaveObjectReference (known names, comment only).
#include "types/BGSSaveGameBuffer.h"
struct BGSSaveGameBuffer;

namespace {
// Struct_1408bc0f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc0f0_self {
    void* combatObject;                        // 00  src: GUESS (medium)
    float timer;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408bc0f0_self) == 0x10, "Struct_1408bc0f0_self layout");
}
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0

extern "C" void* sub_1408bc0f0(Struct_1408bc0f0_self* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    // Forward the sub-object at +8 and the stream to the helper first.
    AITimer_SaveGame(&self->timer, stream);
    typedef void* (*Fn)(void*, void*);
    return ((Fn)CombatObject_Save)(stream, self->combatObject);
}
