// name: GetFileTimeStamp  // src: GUESS (confidence: medium) (zeros the FILETIME out-param, resolves path via FindArchiveForPath, then tail-calls a file-time read)
// sub_140eb3c60: zero *out, resolve path via sub_140eb5600 (+0x64 on hit), tail-call sub_140ec41e0.
#include <windows.h>

namespace {
// Struct_140eb3c60_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb3c60_resolved {
    unsigned char _pad_0[0x64];
    unsigned char path[0x4];  // 64  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140eb3c60_resolved) == 0x68, "Struct_140eb3c60_resolved layout");
}

extern "C" char* ArchiveManager_GetArchiveForFile(void* path, unsigned int mask);  // 140eb5600
extern "C" char FileFinder_PlatformGetFileTime(const char* path, FILETIME* out);  // 140ec41e0

extern "C" char sub_140eb3c60(char* apFileName /* name src: FO4_PDB */, FILETIME* arFileTime /* name src: FO4_PDB */) {
    // Clear the 64-bit FILETIME before the lookup so a miss still yields zero.
    *(unsigned long long*)arFileTime = 0;
    Struct_140eb3c60_resolved* resolved = (Struct_140eb3c60_resolved*)ArchiveManager_GetArchiveForFile(apFileName, 0xFFFF);  // src: GUESS (medium)
    if (resolved)
        apFileName = (char*)&resolved->path;  // skip a fixed header on a hit
    return FileFinder_PlatformGetFileTime(apFileName, arFileTime);
}
