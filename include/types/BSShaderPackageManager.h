// BSShaderPackageManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsgraphics/BSShaderPackageManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSShaderPackageManager {
    SKD_METHOD __int64 LoadAllPackages(const char* dirName /* src: GUESS (medium) */, int index /* src: GUESS (medium) */, __int64 loadFlags /* src: GUESS (low) */, __int64 loadState /* src: GUESS (low) */, const char* suffix /* src: GUESS (medium) */); // sub_141562690
    SKD_METHOD unsigned int LoadPackage(const char* path /* src: GUESS (medium) */, char* ctx /* src: GUESS (low) */, char* ctx2 /* src: GUESS (low) */); // sub_141562920
    SKD_METHOD void LoadShaderFile(const char* shaderDir /* src: GUESS (medium) */, const char* shaderName /* src: GUESS (medium) */, int variant /* src: GUESS (medium) */, __int64 loadFlags /* src: GUESS (low) */, __int64 loadState /* src: GUESS (low) */); // sub_1415628c0

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    int32_t lock;                             // 04  std::int32_t  // src: GUESS (confidence: medium) (spin lock taken by compare and swap)
    void* loadedShaderTail;                   // 08  // src: GUESS (confidence: medium) (points at the last link of the loaded shader list)
    uint64_t loadedShaderHead;                // 10  std::uint64_t  // src: GUESS (confidence: medium) (start of the shader list that is emptied and destroyed)
    void* requestTail;                        // 18  // src: GUESS (confidence: medium) (last node, new nodes are linked behind it)
    uint64_t requestHead;                     // 20  std::uint64_t  // src: GUESS (confidence: medium) (start of the list the new nodes are appended to)
    void* unk28;                              // 28
};
static_assert(offsetof(BSShaderPackageManager, lock) == 0x04, "BSShaderPackageManager layout");
static_assert(offsetof(BSShaderPackageManager, loadedShaderTail) == 0x08, "BSShaderPackageManager layout");
static_assert(offsetof(BSShaderPackageManager, loadedShaderHead) == 0x10, "BSShaderPackageManager layout");
static_assert(offsetof(BSShaderPackageManager, requestTail) == 0x18, "BSShaderPackageManager layout");
static_assert(offsetof(BSShaderPackageManager, requestHead) == 0x20, "BSShaderPackageManager layout");
static_assert(offsetof(BSShaderPackageManager, unk28) == 0x28, "BSShaderPackageManager layout");
