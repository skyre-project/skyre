// name: Archive::InvalidateOlderFilesByPath  // src: LE_MAP (?InvalidateOlderFilesByPath@Archive@@IAEIPBD0PAU_FILETIME@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ec4ae0 -- recursively scan a directory tree, registering files newer than `since` (and counting matches)
#include "types/Archive.h"
#include <windows.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* BSHash_ctor(void*, const char*, int);  // 140ec4230
extern "C" bool Archive_FindDirectory(void*, void*, void*, const char*);  // 140eb8380
extern "C" bool Archive_InvalidateFile_b8aa0(Archive*, long long, void*, int);  // 140eb8aa0
extern "C" char str_141a430a0[];
extern "C" char str_1418245e0[];
extern "C" int sub_140ec4ae0(Archive* registry /* src: GUESS (low) */, const char* rootDir /* src: GUESS (medium) */, const char* relDir /* src: GUESS (medium) */, FILETIME* since /* src: GUESS (medium) */) {
    int count = 0;  // src: GUESS (high)
    char path[0x104];  // src: GUESS (medium)
    WIN32_FIND_DATAA fd;  // src: GUESS (medium)
    long long relKey, parentKey, fileKey;  // src: GUESS (low)
    strcpy_s(path, 0x104, rootDir);
    strcat_s(path, 0x104, relDir);
    strcat_s(path, 0x104, str_Punctuation_copy5);
    HANDLE h = FindFirstFileA(path, &fd);  // src: GUESS (medium)
    if (h == INVALID_HANDLE_VALUE) return 0;
    char rel[0x104];  // src: GUESS (medium)
    strcpy_s(rel, 0x104, relDir);
    u64 len = 0xffffffffffffffffULL;  // src: GUESS (low)
    // find string length, then strip the trailing separator
    do { len = len + 1; } while (rel[len] != 0);
    if ((unsigned char)len > 1) rel[(unsigned char)len - 1] = 0;
    BSHash_ctor(&relKey, rel, 2);
    bool found = false;  // src: GUESS (medium)
    if (Archive_FindDirectory(registry, &relKey, &parentKey, 0)) found = true;
    do {
        // directories (not "." / "..") recurse; files are checked against `since`
        if ((fd.dwFileAttributes & 0x10) != 0 && fd.cFileName[0] != '.') {
            strcpy_s(path, 0x104, relDir);
            strcat_s(path, 0x104, fd.cFileName);
            strcat_s(path, 0x104, str_1418245e0);
            count += sub_140ec4ae0(registry, rootDir, path, since);
        } else if (found) {
            if (CompareFileTime(&fd.ftLastWriteTime, since) > 0) {
                BSHash_ctor(&fileKey, fd.cFileName, 0);
                if (Archive_InvalidateFile_b8aa0(registry, parentKey, &fileKey, 0)) count += 1;
            }
        }
    } while (FindNextFileA(h, &fd));
    FindClose(h);
    return count;
}
