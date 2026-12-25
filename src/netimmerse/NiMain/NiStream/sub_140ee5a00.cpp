// name: NiStream::SetFilePath  // src: FO4_PDB (NiStream::SetFilePath, tufill sim 0.92)
#include "types/NiStream.h"

extern "C" bool ReturnFalse_ad760();  // 140ead760
extern "C" __declspec(dllimport) int strncpy_s(char* dst, size_t dstSize, const char* src, size_t count);

extern "C" char sub_140ee5a00(NiStream* self /* src: GUESS (high) */, const char* pcFilePath /* name src: FO4_PDB */) {
    char uninitRet;  // src: GUESS (low) -- placeholder return slot, value never set
    if (pcFilePath && *pcFilePath) {
        // copy the path into the stream's filePath buffer, leaving room for the terminator
        strncpy_s(self->filePath, 0x104, pcFilePath, 0x103);
        return ReturnFalse_ad760();
    }
    self->filePath[0] = 0;
    return uninitRet;  // src: GUESS (low)
}
