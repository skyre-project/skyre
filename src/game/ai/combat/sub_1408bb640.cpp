// name: SaveHandleAndObject  // src: GUESS (confidence: low) (writes a 4-byte value via SaveDataEndian, then passes the object to sub_140854fa0 on the same buffer)
#include "types/BGSSaveGameBuffer.h"
struct BGSSaveGameBuffer;
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0

// Copies a 4-byte value from the second slot of the pair, then passes the first slot's object on.
extern "C" void sub_1408bb640(long long* pair /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    stream->SaveDataEndian(pair + 1, 4u);
    CombatObject_Save(stream, (VObj*)*pair);
}
