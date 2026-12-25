// name: FindTexturePathOffset  // src: FO4_PDB (order: between 140eb3e80 and 140eb4380; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 128, here 129)
#include <string.h>
#include <stdint.h>
#include <stddef.h>
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, size_t);
extern "C" unsigned int sub_140eb4250(char* path /* src: GUESS (medium) */, char skipTextures /* src: GUESS (medium) */) {
    char* afterDrive = path + 3;  // src: GUESS (medium) (skip "X:" drive prefix)
    int startAddr = (int)(uintptr_t)path;  // src: GUESS (medium) (base for returned offset)
    if (path[1] != 0x3A)
        afterDrive = path;
    char* cursor = afterDrive + 1;  // src: GUESS (medium) (skip leading backslash)
    if (*afterDrive != 0x5C)
        cursor = afterDrive;
    if (!_strnicmp(cursor, "data\\", 5))
        cursor += 5;
    if (skipTextures && !_strnicmp(cursor, "textures\\", 9))
        cursor += 9;
    return (unsigned int)((int)(uintptr_t)cursor - startAddr);
}
