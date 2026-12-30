// name: GetFileTimestampFromArchive  // src: GUESS (confidence: medium) (zeroes FILETIME out, resolves path via FindArchiveForPath, then delegates to a FILETIME-filling help)
// Zeroes *out, resolves path via sub_140eb5600 (+0x64 offset when found), then tail-calls sub_140ec41e0.
#include <windows.h>

namespace {
// Struct_140eb3cb0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb3cb0_found {
    unsigned char _pad_0[0x64];
    unsigned char path[0x4];  // 64  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140eb3cb0_found) == 0x68, "Struct_140eb3cb0_found layout");
}

extern "C" char* ArchiveManager_GetArchiveForFile(void* path, unsigned int mask);  // 140eb5600
extern "C" char FileFinder_PlatformGetFileTime(const char* path, FILETIME* out);  // 140ec41e0

extern "C" char sub_140eb3cb0(char* apFileName /* name src: FO4_PDB */, FILETIME* arFileTime /* name src: FO4_PDB */, unsigned aiArchiveType /* name src: FO4_PDB */) {
    *(unsigned long long*)arFileTime = 0;
    char* resolvedPath = apFileName;  // src: GUESS (medium)
    Struct_140eb3cb0_found* found = (Struct_140eb3cb0_found*)ArchiveManager_GetArchiveForFile(apFileName, aiArchiveType);  // src: GUESS (medium)
    if (found)
        resolvedPath = (char*)&found->path;
    return FileFinder_PlatformGetFileTime(resolvedPath, arFileTime);
}
