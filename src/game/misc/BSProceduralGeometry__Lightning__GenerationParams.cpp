// BSProceduralGeometry__Lightning__GenerationParams: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSProceduralGeometry__Lightning__GenerationParams.h
#include "types/BSProceduralGeometry__Lightning__GenerationParams.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"

// sub_141005760  name: BSProceduralGeometry::Lightning::GenerationParams::SaveBinary  // src: LE_MAP (?SaveBinary@GenerationParams@Lightning@BSProceduralGeometry@@QAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141005760: three vtable-dispatched 2-byte-stride calls on a2->0x2A0, accumulating counts into obj+8.
int BSProceduralGeometry__Lightning__GenerationParams::SaveBinary(NiStream* niStream /* src: GUESS (medium) */) {
    SKD_FN(141005760);
    char* buffer /* src: GUESS (medium) */ = (char*)this;
    NiBinaryStream* stream0 = niStream->oStr;  // src: GUESS (medium) oStr at 0x2A0 is the binary stream
    int size0 = 2;  // src: GUESS (low) in/out length passed by pointer
    int count0 = (*(int (**)(void*, char*, int, int*, int))(&stream0->_writeFn))(stream0, buffer, 2, &size0, 1);  // src: GUESS (medium) transferred count
    size0 = 2;
    *(int*)&stream0->_absoluteCurrentPos += count0;
    NiBinaryStream* stream1 = niStream->oStr;  // src: GUESS (medium) oStr at 0x2A0 is the binary stream
    int count1 = (*(int (**)(void*, char*, int, int*, int))(&stream1->_writeFn))(stream1, buffer + 2, 2, &size0, 1);  // src: GUESS (medium) transferred count
    size0 = 2;
    *(int*)&stream1->_absoluteCurrentPos += count1;
    NiBinaryStream* stream2 = niStream->oStr;  // src: GUESS (medium) oStr at 0x2A0 is the binary stream
    int result = (*(int (**)(void*, char*, int, int*, int))(&stream2->_writeFn))(stream2, buffer + 4, 2, &size0, 1);  // src: GUESS (medium) transferred count
    *(int*)&stream2->_absoluteCurrentPos += result;
    return result;
}

// sub_141005820  name: BSProceduralGeometry::Lightning::GenerationParams::LoadBinary  // src: LE_MAP (?LoadBinary@GenerationParams@Lightning@BSProceduralGeometry@@QAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141005820: three 2-byte virtual sub-calls on a2->obj, accumulating results into obj+8
int BSProceduralGeometry__Lightning__GenerationParams::LoadBinary(NiStream* niStream /* src: GUESS (medium) */) {
    SKD_FN(141005820);
    char* buffer /* src: GUESS (medium) */ = (char*)this;
    NiBinaryStream* stream = niStream->iStr;  // src: GUESS (medium)
    int size = 2;  // src: GUESS (low)
    // stream vtable slot at +0x10 is a read call; NiBinaryStream layout is not shown
    int firstReadBytes = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, buffer, 2, &size, 1);  // src: GUESS (low)
    size = 2;
    *(int*)&stream->_absoluteCurrentPos += firstReadBytes;
    stream = niStream->iStr;
    int secondReadBytes = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, buffer + 2, 2, &size, 1);  // src: GUESS (low)
    size = 2;
    *(int*)&stream->_absoluteCurrentPos += secondReadBytes;
    stream = niStream->iStr;
    int r = (((int (*)(void*, void*, int, int*, int))stream->_readFn))(stream, buffer + 4, 2, &size, 1);  // src: GUESS (low)
    *(int*)&stream->_absoluteCurrentPos += r;
    return r;
}
