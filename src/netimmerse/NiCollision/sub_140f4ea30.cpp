// name: NiCollision_ProcessPointPair  // src: GUESS (confidence: low) (calls the same helper on obj and obj+0xC, a 12-byte stride like a NiPoint3 pair)
// sub_140f4ea30: calls sub_140edbfb0 (ReadNiPoint3) on the object at +0 and then on the sub-object at +0xC (tail call).
#include "types/Struct_140ff4150.h"
#include "types/NiStream.h"
struct NiStream;
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);  // 140edbfb0

extern "C" void sub_140f4ea30(Struct_140ff4150* obj /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (medium) */) {
    ReadNiPoint3(obj, ctx);
    ReadNiPoint3(&obj->unk0C, ctx);  // second call on the sub-object at +0xC
}
