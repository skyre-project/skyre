// BSFurnitureMarker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFurnitureMarker.h
#include "types/BSFurnitureMarker.h"
#include "ni_stream_binary.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
struct NiStream;
extern "C" void ReadNiPoint3(void* dst, NiStream* ctx);
// 140edbfb0: ReadNiPoint3
typedef int (*StreamFn)(char*, char*, int, int*, int);
extern "C" void NiPoint3_SaveBinary(void* dst /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (medium) */);

// sub_140ff0c10  name: BSFurnitureMarker::LoadBinary  // src: LE_MAP (?LoadBinary@BSFurnitureMarker@@QAEXAAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BSFurnitureMarker::LoadBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(140ff0c10);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    ReadNiPoint3(dst, ctx);
    NiStreamLoadBinary(*ctx, (unsigned int*)(dst + 0xC), 1);  // src: GUESS (medium)
    NiStreamLoadBinary(*ctx, (unsigned int*)(dst + 0x10), 1);
}

// sub_140ff0ca0  name: BSFurnitureMarker::SaveBinary  // src: FO4_PDB (?SaveBinary@BSFurnitureMarker@@QEAAXAEAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 11.4)
// sub_140ff0ca0: calls sub_140edc070, then two indirect (obj+0x18) stream ops, accumulating results into obj+8.
void BSFurnitureMarker::SaveBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(140ff0ca0);
    char* dst /* src: GUESS (medium) */ = (char*)this;
    NiPoint3_SaveBinary(dst, ctx);
    NiStreamSaveBinary(*ctx, (const unsigned int*)(dst + 0xC), 1);  // src: GUESS (low)
    NiStreamSaveBinary(*ctx, (const unsigned int*)(dst + 0x10), 1);
}
