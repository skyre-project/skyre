// name: ReadRecordPairFromStream  // src: GUESS (confidence: low) (calls a helper on dst, then reads 2 items at dst+0xC via a stream vtable +0x18 and accumulates the b)
// sub_140ff4200: calls sub_140edc070(a1, a2), then dispatches through obj=[a2+0x2a0] fn-ptr at +0x18 and accumulates the result into obj->+8.
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
struct NiStream;
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);  // 140edc070

extern "C" void sub_140ff4200(char* dst /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (medium) */) {
    int inOutCount;  // src: GUESS (low)
    NiPoint3_SaveBinary(dst, ctx);
    // oStr is the output stream; its vtable is dispatched below
    inOutCount = 2;
    NiStreamSaveBinary(*ctx, (const unsigned short*)(dst + 0xC), 1);
}
