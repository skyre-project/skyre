// name: `anonymous namespace'::CreateFolderAndParents  // src: LE_MAP (?CreateFolderAndParents@?A0xbf3ca3b4@@YA_NPBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Recursive directory-walk helper: trims trailing slash, checks dir, splits parent and recurses.
#include <stddef.h>
#include "types/Struct_14060a920.h"

extern "C" __declspec(dllimport) int strcpy_s(char*, size_t, const char*);
extern "C" __declspec(dllimport) int _splitpath_s(const char*, char*, size_t, char*, size_t, char*, size_t, char*, size_t);
extern "C" __declspec(dllimport) int _makepath_s(char*, size_t, const char*, const char*, const char*, const char*);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" unsigned int BSSystemDir_MakeDir(const void* path /* src: GUESS (low) */);  // 140ec0d80
extern "C" char sub_140ffaa40(const char* path /* src: GUESS (medium) */);

typedef int (*FnPathCheck)(void*);

extern "C" char sub_140ffaa40(const char* path /* src: GUESS (medium) */) {
    char Destination[272];  // src: GUESS (medium) (copy of input path, trimmed)
    char Dir[272];  // src: GUESS (medium) (directory part from _splitpath_s)
    char Drive[272];  // src: GUESS (medium) (drive part from _splitpath_s)
    char Source[260];  // src: GUESS (medium) (rebuilt parent path)
    size_t dirLen;  // src: GUESS (medium) (index of terminator in Dir)
    size_t pathLen;  // src: GUESS (medium) (strlen of input path)
    char lastChar;  // src: GUESS (high) (last char of trimmed path)
    char result;  // src: GUESS (medium) (recursive call result)

    strcpy_s(Destination, 0x104, path);
    dirLen = -1;
    pathLen = -1;
    while (path[++pathLen] != 0) {
    }
    lastChar = Destination[pathLen - 1];
    // Trim a trailing '/' or '\\'.
    if (lastChar == 0x2F || lastChar == 0x5C)
        Destination[pathLen - 1] = 0;
    if (!((FnPathCheck)BSSystemDir_MakeDir)(Destination))
        return 1;
    crt_memset(Dir, 0, 0x104);
    crt_memset(Drive, 0, 0x104);
    _splitpath_s(Destination, Drive, 0x104, Dir, 0x104, nullptr, 0, nullptr, 0);
    do {
        ++dirLen;
    } while (Dir[dirLen]);
    // Nothing left to walk once the directory part is empty.
    if (!dirLen)
        return 1;
    _makepath_s(Source, 0x104, Drive, Dir, nullptr, nullptr);
    result = sub_140ffaa40(Source);
    if (result)
        return ((FnPathCheck)BSSystemDir_MakeDir)(Destination) == 0;
    return result;
}
