// name: StandardizeModelPath  // src: FO4_PDB (StandardizeModelPath, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.885), agrees with candidate rank 1)
#include <string.h>
// Builds a destination path: "Trees"/"meshes\\" prefix by extension/prefix, or plain copy.
#include <stddef.h>
#include "skd_ints.h"
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, size_t);
extern "C" __declspec(dllimport) int strcpy_s(char*, size_t, const char*);
extern "C" __declspec(dllimport) int strcat_s(char*, size_t, const char*);

extern "C" int sub_140eb4380(const char* srcPath /* src: FO4_PDB */ /* src: GUESS (high) */, char* apStandardizedFileName /* name src: FO4_PDB */, unsigned int auiOutSize /* name src: FO4_PDB */) {
    size_t sizeInBytes = auiOutSize;  // src: GUESS (medium)
    u64 len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    do
        ++len;
    while (srcPath[len]);
    if (len > 3 && !_stricmp(&srcPath[len - 3], "spt")) {
        strcpy_s(apStandardizedFileName, sizeInBytes, "Trees");
        return strcat_s(apStandardizedFileName, sizeInBytes, srcPath);
    }
    if (_strnicmp(srcPath, "meshes\\", 7)) {
        strcpy_s(apStandardizedFileName, sizeInBytes, "meshes\\");
        return strcat_s(apStandardizedFileName, sizeInBytes, srcPath);
    }
    return strcpy_s(apStandardizedFileName, sizeInBytes, srcPath);
}
