// BSScript__ByteCode__PackedInstructionStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ByteCode__PackedInstructionStream.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript__ByteCode__PackedInstructionStream.cpp.
#include "types/BSScript__ByteCode__PackedInstructionStream.h"
#include "types/BSScriptBytecodeCursor.h"
#include "skd_ints.h"
extern "C" char BSScript_ByteCode_PackedInstructionStream_ScanInstruction(BSScriptBytecodeCursor*, long long*, void*, long long);
extern "C" long long BSScript_ByteCode_Argument_SkipBitStream(void* table /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, unsigned int size /* src: GUESS (low) */);

// sub_1414a3350  name: BSScript::ByteCode::PackedInstructionStream::GetInstructionNumberForOffset  // src: FO4_PDB (BSScript::ByteCode::PackedInstructionStream::GetInstructionNumberForOffset, callgraph sim 0.83)
// sub_1414a3350: walks a stepped cursor via sub_1414a37d0 (ReadBitStreamRecord) until offset >= a2; returns step count if it lands exactly on a2, else -1.
long long BSScript__ByteCode__PackedInstructionStream::GetInstructionNumberForOffset(unsigned int targetOffset /* src: GUESS (medium) */) {
    SKD_FN(1414a3350);
    BSScriptBytecodeCursor* self /* src: GUESS (medium) */ = (BSScriptBytecodeCursor*)this;
    long long startCursor = (long long)self->data;  // src: GUESS (medium)
    unsigned int stepCount = 0;  // src: GUESS (high)
    long long cursorPair[2];  // src: GUESS (medium) [0]=index, [1]=offset
    int curIndex = startCursor;  // src: GUESS (medium)
    cursorPair[0] = startCursor;
    long long curOffset = 0;  // src: GUESS (medium)
    cursorPair[1] = 0;
    char stepOk = 1;  // src: GUESS (medium)
    while ((unsigned int)((int)curOffset + 8 * (curIndex - (int)startCursor)) < targetOffset) {
        ++stepCount;
        stepOk = BSScript_ByteCode_PackedInstructionStream_ScanInstruction(self, cursorPair, (void*)&BSScript_ByteCode_Argument_SkipBitStream, curOffset);
        if (!stepOk)
            return 0xFFFFFFFFLL;
        curOffset = cursorPair[1];
        curIndex = cursorPair[0];
    }
    if (!stepOk)
        return 0xFFFFFFFFLL;
    s64 stepsTaken = stepCount;  // src: GUESS (medium)
    // Cursor must land exactly on the target offset, otherwise report failure.
    if ((unsigned int)((int)curOffset + 8 * (curIndex - (int)startCursor)) != targetOffset)
        return 0xFFFFFFFFLL;
    return stepsTaken;  // src: GUESS (low)
}
