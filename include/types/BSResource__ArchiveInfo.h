// BSResource__ArchiveInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSResource__ArchiveInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSResource__ArchiveInfo {
    SKD_METHOD char* ArchiveInfo(void* stream__p);      // sub_140ec8f90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    uint32_t folderCount;                    // 10  // src: GUESS (confidence: medium) (header word: number of 0x18-byte folder records read and looped over)
    unsigned char _pad_14[0x4];
    uint32_t folderNamesLength;              // 18  // src: GUESS (confidence: medium) (header word: offset of file names past folder names in the name block)
    uint32_t fileNamesLength;                // 1C  // src: GUESS (confidence: medium) (header word: byte count of the final read into the file name area)
    unsigned char _pad_20[0x8];
    void* folderRecords;                     // 28  // src: GUESS (confidence: medium) (0x18-byte records read from the archive, each given a count and a file record pointer)
    void* scrapHeap;                         // 30  // src: GUESS (confidence: high) (set from GetThreadScrapHeap and used as the heap for both allocations)
    void* directoryBuffer;                   // 38  // src: GUESS (confidence: medium) (holds the one block allocated for folder names, file names and file records)
    uint32_t fileCount;                      // 40  // src: GUESS (confidence: medium) (sum of the per-folder record counts added up after the file records are read)
    unsigned char _pad_44[0x4];
    void* folderNames;                       // 48  // src: GUESS (confidence: medium) (start of the block where the length-prefixed folder names are read one by one)
    void* fileNames;                         // 50  // src: GUESS (confidence: medium) (points past the folder names; the last read of file name length bytes goes here)
};
static_assert(offsetof(BSResource__ArchiveInfo, fileNames) == 0x50, "BSResource__ArchiveInfo layout");
