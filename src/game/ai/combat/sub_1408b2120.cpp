// name: CombatController::Save  // src: GUESS (confidence: low) (writes two u32 fields via SaveDataEndian, then a sub-object at +0x18, then tail-calls another save w)
// sub_1408b2120: reads two u32 fields and a sub-object from a1 into stream a2, then tail-calls sub_1408732f0(a2, a1->qword8).
#include "types/BGSSaveGameBuffer.h"
struct BGSSaveGameBuffer;

namespace {
// Struct_1408b2120_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b2120_self {
    unsigned char _pad_0[0x8];
    long long thread;                    // 08  src: GUESS (low)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    unsigned char timer[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b2120_self) == 0x20, "Struct_1408b2120_self layout");
}
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" long long CombatBehaviorThread_Save(BGSSaveGameBuffer* stream, long long v);  // 1408732f0

extern "C" long long sub_1408b2120(Struct_1408b2120_self* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (high) */) {
    // Reads two u32 fields, then the sub-object at +0x18, then tail-calls with the qword at +0x8.
    stream->SaveDataEndian(&self->unk10, 4u);
    stream->SaveDataEndian(&self->unk14, 4u);
    AITimer_SaveGame(&self->timer, stream);
    return CombatBehaviorThread_Save(stream, self->thread);
}
