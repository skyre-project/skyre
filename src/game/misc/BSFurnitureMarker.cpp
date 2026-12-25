// BSFurnitureMarker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFurnitureMarker.h
#include "types/BSFurnitureMarker.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
struct NiStream;
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);
// 140edbfb0: ReadNiPoint3
typedef int (*StreamFn)(char*, char*, int, int*, int);
extern "C" void NiPoint3_SaveBinary(void* dst /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (medium) */);

// sub_140ff0c10  name: BSFurnitureMarker::LoadBinary  // src: LE_MAP (?LoadBinary@BSFurnitureMarker@@QAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
int BSFurnitureMarker::LoadBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(140ff0c10);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    ReadNiPoint3(dst, ctx);
    NiBinaryStream* stream = ctx->iStr;  // src: GUESS (low)
    int size = 4;  // src: GUESS (low)  -- count passed by pointer, reset before 2nd read
    int read1 = (((StreamFn)stream->_readFn))((char*)stream, dst + 0xC, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&stream->_absoluteCurrentPos += read1;
    stream = ctx->iStr;
    int read2 = (((StreamFn)stream->_readFn))((char*)stream, dst + 0x10, 4, &size, 1);  // src: GUESS (medium)
    *(int*)&stream->_absoluteCurrentPos += read2;
    return read2;  // src: GUESS (low)
}

// sub_140ff0ca0  name: BSFurnitureMarker::SaveBinary  // src: FO4_PDB (?SaveBinary@BSFurnitureMarker@@QEAAXAEAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 11.4)
// sub_140ff0ca0: calls sub_140edc070, then two indirect (obj+0x18) stream ops, accumulating results into obj+8.
int BSFurnitureMarker::SaveBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(140ff0ca0);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    NiPoint3_SaveBinary(dst, ctx);
    NiBinaryStream* stream = ctx->oStr;  // src: GUESS (medium) output stream from oStr
    int size = 4;  // src: GUESS (medium) in/out byte count for the stream op
    int written = (*(int (**)(char*, char*, int, int*, int))(&stream->_writeFn))((char*)stream, dst + 0xC, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    *(int*)&stream->_absoluteCurrentPos += written;  // accumulate total into stream+8
    NiBinaryStream* outStream = ctx->oStr;  // src: GUESS (medium) reloaded output stream
    int secondWritten = (*(int (**)(char*, char*, int, int*, int))(&outStream->_writeFn))((char*)outStream, dst + 0x10, 4, &size, 1);  // src: GUESS (low)
    *(int*)&outStream->_absoluteCurrentPos += secondWritten;
    return secondWritten;  // src: GUESS (low)
}
