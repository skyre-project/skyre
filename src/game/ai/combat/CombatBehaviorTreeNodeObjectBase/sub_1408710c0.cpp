// name: CombatBehaviorTreeNodeObjectBase::Save  // src: GUESS (confidence: medium) (writes two 4-byte fields via SaveDataEndian, then tail-calls a sub-serializer on self+2 with the sam)
// sub_1408710c0: copies two 4-byte fields from a1 via sub_140639f00 (stack arg 0), then tail-calls sub_140736e90(a1+2, a2).
// Pointer arithmetic stays on float* (4-byte stride); the object type is not applied here.
#include "types/BGSSaveGameBuffer.h"
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" void AITimer_SaveGame(void* self, BGSSaveGameBuffer* stream);  // 140736e90

extern "C" void* sub_1408710c0(float* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    // Known name: BGSSaveGameBuffer::SaveDataEndian (called through a cast to the 4-arg form).
    typedef void (*Copy4)(void*, const void*, unsigned, unsigned);
    ((Copy4)BGSSaveGameBuffer_SaveDataEndian)(stream, self, 4u, 0u);
    ((Copy4)BGSSaveGameBuffer_SaveDataEndian)(stream, self + 1, 4u, 0u);
    // Known name: SaveGameVector2WithOffset; the tail call returns its result unchanged.
    return ((void* (*)(float*, void*))AITimer_SaveGame)(self + 2, stream);
}
