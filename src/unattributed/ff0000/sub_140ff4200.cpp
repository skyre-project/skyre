// name: ReadRecordPairFromStream  // src: GUESS (confidence: low) (calls a helper on dst, then reads 2 items at dst+0xC via a stream vtable +0x18 and accumulates the b)
// sub_140ff4200: calls sub_140edc070(a1, a2), then dispatches through obj=[a2+0x2a0] fn-ptr at +0x18 and accumulates the result into obj->+8.
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
struct NiStream;
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);  // 140edc070

extern "C" int sub_140ff4200(char* dst /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (medium) */) {
    int inOutCount;  // src: GUESS (low)
    NiPoint3_SaveBinary(dst, ctx);
    // oStr is the output stream; its vtable is dispatched below
    NiBinaryStream* stream = ctx->oStr;  // src: GUESS (medium) oStr target, vtable-dispatched
    inOutCount = 2;
    int dispatchResult = ((int (*)(void*, char*, int, int*, int))(stream->_writeFn))(stream, dst + 0xC, 2, &inOutCount, 1);  // src: GUESS (medium)
    *(int*)&stream->_absoluteCurrentPos += dispatchResult;
    return dispatchResult;  // src: GUESS (low)
}
