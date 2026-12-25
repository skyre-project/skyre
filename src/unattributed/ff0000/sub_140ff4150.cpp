// name: AnimInteractionMark::LoadBinary  // src: LE_MAP (?LoadBinary@AnimInteractionMark@@QAEXAAVNiStream@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 3.3 above the next one)
#include "types/Struct_140ff4150.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
struct NiStream;
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);  // 140edbfb0

extern "C" unsigned int sub_140ff4150(Struct_140ff4150* dst /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (medium) */) {
    ReadNiPoint3(dst, ctx);
    NiBinaryStream* streamObj = ctx->iStr;  // src: GUESS (medium) iStr's object, called through its vtable
    int count = 2;  // src: GUESS (low) in/out count for the read call
    *(int*)&streamObj->_absoluteCurrentPos += (*(int (**)(void*, void*, unsigned int, int*, int))(&streamObj->_readFn))(streamObj, &dst->unk0C, 2, &count, 1);
    unsigned short flags = dst->unk0C;  // src: GUESS (medium) 16-bit field read from the stream
    unsigned int outValue = flags;  // src: GUESS (medium) value returned unchanged unless the high bit is set
    if ((flags & 0x8000) != 0) {
        // high bit marks a signed angle in 1/1000 radians; normalise it into [0, 2pi)
        float angle = (float)(short)flags * 0.001f;  // src: GUESS (medium)
        while (angle < 0.0f)
            angle = angle + 6.2831855f;
        while (angle >= 6.2831855f)
            angle = angle + -6.2831855f;
        outValue = (unsigned int)(int)(angle * 1000.0f);
        dst->unk0C = outValue;
    }
    return outValue;  // src: GUESS (low)
}
