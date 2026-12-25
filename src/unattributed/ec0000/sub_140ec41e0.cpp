// name: FileFinder::PlatformGetFileTime  // src: FO4_PDB (FileFinder::PlatformGetFileTime, exact hash of the masked bytes, unique on both sides)
// BSResource: fetch last-write FILETIME of a file via FindFirstFileA; false if not found.
#include <windows.h>

extern "C" char sub_140ec41e0(const char* apFileName /* name src: FO4_PDB */, FILETIME* arFileTime /* name src: FO4_PDB */) {
    WIN32_FIND_DATAA fd;  // src: GUESS (medium)
    HANDLE h = FindFirstFileA(apFileName, &fd);  // src: GUESS (medium)
    if (h == INVALID_HANDLE_VALUE)
        return 0;
    *arFileTime = fd.ftLastWriteTime;
    FindClose(h);
    return 1;
}
