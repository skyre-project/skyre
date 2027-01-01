// MasterFilePathingStreamWriteToBuffer -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/pathfinding/MasterFilePathingStreamWriteToBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MasterFilePathingStreamWriteToBuffer {
    SKD_METHOD unsigned int GetType();                  // sub_1404e4130
    SKD_METHOD char DoWrite(const void** stream /* src: GUESS (medium) */); // sub_1404e45b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* vtbl;                               // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* writeCursor;                        // 10  src: GUESS (medium)
};
static_assert(offsetof(MasterFilePathingStreamWriteToBuffer, writeCursor) == 0x10, "MasterFilePathingStreamWriteToBuffer layout");
