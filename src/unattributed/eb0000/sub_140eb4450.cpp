// name: StandardizeDataPath  // src: LE_MAP (?StandardizeDataPath@@YAXPBDPADI@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (folded key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
#include <string.h>
#include "skd_ints.h"

// Opaque_140eb4450_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb4450_dest;
// sub_140eb4450: strip optional "X:" drive prefix and leading "data\" then strcpy_s into dest
extern "C" __declspec(dllimport) int _strnicmp(const char* a, const char* b, size_t n);
extern "C" __declspec(dllimport) int strcpy_s(char* d, size_t n, const char* s);

extern "C" int sub_140eb4450(char* apFileName /* name src: FO4_PDB */, Opaque_140eb4450_dest* apStandardizedFileName /* name src: FO4_PDB */, unsigned int auiOutSize /* name src: FO4_PDB */) {
    size_t bufferSize = auiOutSize;  // src: GUESS (medium)
    char* relativePath = apFileName;  // src: GUESS (medium)
    u64 pathLength = -1;  // src: GUESS (high)
    do
        ++pathLength;
    while (apFileName[pathLength]);
    // skip a "X:" drive prefix when the string is long enough to hold one
    if (pathLength > 3 && apFileName[1] == 0x3A)
        relativePath = apFileName + 3;
    // skip a leading "data\" directory component
    if (!_strnicmp(relativePath, "data\\", 5))
        relativePath += 5;
    return strcpy_s((char*)apStandardizedFileName, bufferSize, relativePath);
}
