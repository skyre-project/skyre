// FileFinder -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiSystem/FileFinder.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct Struct_140eb3600;  // classhdr: method type
struct FileFinder {
    __declspec(noinline) void Destruct_140eb2f00() noexcept;               // sub_140eb2f00
    static SKD_METHOD bool AccessFile(const char* path /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */); // sub_140eb3010
    static SKD_METHOD long long GetFile(const char* path /* src: GUESS (medium) */, unsigned mode /* src: GUESS (medium) */, unsigned requestSize /* src: GUESS (low) */, unsigned depth /* src: GUESS (low) */); // sub_140eb31f0
    static SKD_METHOD void* BuildFileList(char* Str, char* pattern /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, Struct_140eb3600* result /* src: GUESS (medium) */); // sub_140eb3600
    static SKD_METHOD unsigned long long* BuildSingleFileList(char* path /* src: GUESS (medium) */, char* dirPath /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, Struct_140eb3600* listHead /* src: GUESS (medium) */); // sub_140eb3730
    SKD_METHOD unsigned Exist(const char* path /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */, int depth /* src: GUESS (medium) */); // sub_140eb3a20
    SKD_METHOD unsigned long long _AddPath(const char* path /* src: GUESS (medium) */); // sub_140eb3b10
    static SKD_METHOD int CombineFileNames(const char* apBase /* name src: FO4_PDB */, const char* apAddition /* name src: FO4_PDB */, char* apOutput /* name src: FO4_PDB */); // sub_140eb3d00
    SKD_METHOD int LookForFile(char* filePath /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */, unsigned x /* src: GUESS (low) */); // sub_140eb3e80
    static SKD_METHOD unsigned int PlatformBuildFileList(const char* searchPattern /* src: GUESS (medium) */, const char* dirPath /* src: GUESS (medium) */, void* listHead__p); // sub_140ec3fb0
    static SKD_METHOD char PlatformFindSingleFile(const char* apSearchName /* name src: FO4_PDB */); // sub_140ec41a0
    static SKD_METHOD bool BuildFileArray(const char* path /* src: GUESS (medium) */, clib::BSTArray<void>* outArray /* src: GUESS (medium) */); // sub_140eb3330
    SKD_METHOD unsigned SearchCWD(unsigned flags);      // sub_140ec3f70
    SKD_METHOD bool SearchAlternateSubdirectories(unsigned flags); // sub_140ec3f90
    static __declspec(noinline) void DeleteFileNameList(void* list__p); // sub_140eb3930

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* paths;                             // 00  // src: FO4_PDB (confidence: high) FileFinder::PathA (array of path prefixes tried in LookForFile in both games)
    unsigned char _pad_8[0x8];
    uint32_t searchPrefixCount;              // 10  // src: GUESS (confidence: high) (number of prefixes tried in LookForFile)
};
static_assert(offsetof(FileFinder, searchPrefixCount) == 0x10, "FileFinder layout");
