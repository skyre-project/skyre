// BSSystemMonitorMessageTargetInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSystemMonitorMessageTargetInfo.h
#include "types/BSSystemMonitorMessageTargetInfo.h"
#include <stddef.h>
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t n, const char* src);

// sub_141597870  name: BSSystemMonitorMessageTargetInfo::BSSystemMonitorMessageTargetInfo  // src: FO4_PDB (??0BSSystemMonitorMessageTargetInfo@@QEAA@PEBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 4.2 above the next one)
unsigned int* BSSystemMonitorMessageTargetInfo::Construct_141597870(const char* name /* src: GUESS (medium) */) {
    SKD_FN(141597870);
    unsigned int* self /* src: GUESS (medium) */ = (unsigned int*)this;
    self[1] = 0x2C;
    self[2] = 1;
    self[0] = 1;
    char* buffer = (char*)(self + 3);  // src: GUESS (medium) fixed 0x20-byte string field after three dwords
    *buffer = 0;
    if (name)
        strcpy_s(buffer, 0x20, name);
    return self;  // src: GUESS (low)
}
