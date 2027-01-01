// BSSystemFile -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSResource/BSSystemFile.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct Struct_140ec0590;  // classhdr: method type
struct BSSystemFile {
    SKD_METHOD unsigned* Construct_140ebfd70(const char* filePath /* src: GUESS (low) */, void* arg3__p, void* arg4__p, bool flag /* src: GUESS (medium) */, void* arg6__p); // sub_140ebfd70
    SKD_METHOD void* sub_140ec01e0(BSSystemFile* src /* src: GUESS (medium) source record */); // sub_140ec01e0
    static SKD_METHOD long long RenameFile(const char* lpExistingFileName, const char* lpNewFileName, char noReplace /* src: GUESS (medium) */); // sub_140ec02b0
    SKD_METHOD int DoGetSize(long long* out /* src: GUESS (medium) (file size result) */); // sub_140ec0710
    SKD_METHOD unsigned DoFlush();                      // sub_140ec0760
    SKD_METHOD int DoReadAsync(void* buf, unsigned size, size_t pos, void* req__p); // sub_140ec0790
    SKD_METHOD int DoWriteAsync(void* apvBuffer__p, unsigned auiBytes /* name src: FO4_PDB */, size_t auiPos /* name src: FO4_PDB */, void* arFunctor__p); // sub_140ec0840
    SKD_METHOD int DoGetInfo(void* out__p);             // sub_140ec08f0
    __declspec(noinline) void Destruct_140ebfdc0() noexcept;               // sub_140ebfdc0
    SKD_METHOD int DoTruncate(ptrdiff_t delta);         // sub_140ebfec0
    SKD_METHOD int DoRead(void* buf /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, Struct_140ec0590* out /* src: GUESS (medium) */); // sub_140ec0590
    SKD_METHOD int DoSeek(ptrdiff_t off /* src: GUESS (medium) */, unsigned whence /* src: GUESS (medium) */, int64_t* out /* src: GUESS (medium) */); // sub_140ec0670
    SKD_METHOD int DoSetEndOfFile();                    // sub_140ec06e0
    SKD_METHOD void Close();                            // sub_140ec0960

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t openFlags;                      // 00  // src: GUESS (confidence: medium) (the top bits say how the file was opened, the rest is the last error)
    unsigned char _pad_4[0x4];
    void* fileHandle;                        // 08  // src: FO4_PDB (confidence: medium) (BSSystemFile::hFile)
};
static_assert(offsetof(BSSystemFile, fileHandle) == 0x8, "BSSystemFile layout");
