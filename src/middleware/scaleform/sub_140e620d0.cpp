// name: GFxAmpMovieInstructionStats::ScriptBufferStats::Write  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.687; declared void GFxAmpMovieInstructionStats::ScriptBufferStats::Write(GFile &,unsigned long)const)
// sub_140e620d0: serialize header ints and count-prefixed 16-byte entry array via vtable write (+0x48)
#include "types/GFxAmpMovieInstructionStats__ScriptBufferStats.h"

namespace {
// Struct_140e620d0_InstructionTimesArray: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e620d0_InstructionTimesArray {
    unsigned char _pad_0[0x8];
    unsigned long long time;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e620d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e620d0_a1 {
    unsigned char _pad_0[0x28];
    unsigned long long instructionCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e620d0_a1) == 0x30, "Struct_140e620d0_a1 layout");
}
extern "C" long long sub_140e620d0(GFxAmpMovieInstructionStats__ScriptBufferStats* bufferStats, char** stream);

typedef long long (*WriteFn)(void*, void*, unsigned long long);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e620d0(GFxAmpMovieInstructionStats__ScriptBufferStats* bufferStats /* src: GUESS (medium) */, char** stream /* src: GUESS (medium) */) {
    unsigned int fieldValue;
    fieldValue = bufferStats->SwdHandle;
    (*(WriteFn*)(*stream + 0x48))(stream, &fieldValue, 4);
    fieldValue = bufferStats->BufferOffset;
    (*(WriteFn*)(*stream + 0x48))(stream, &fieldValue, 4);
    fieldValue = bufferStats->BufferLength;
    (*(WriteFn*)(*stream + 0x48))(stream, &fieldValue, 4);
    fieldValue = *(unsigned int*)&((Struct_140e620d0_a1*)bufferStats)->instructionCount;
    long long result = (*(WriteFn*)(*stream + 0x48))(stream, &fieldValue, 4);
    unsigned long long i = 0;
    if (((Struct_140e620d0_a1*)bufferStats)->instructionCount) {
        unsigned long long off = 0;
        do {
            unsigned int e = *(unsigned int*)(*(char**)&bufferStats->InstructionTimesArray + off);
            fieldValue = e;
            (*(WriteFn*)(*stream + 0x48))(stream, &fieldValue, 4);
            unsigned long long q = ((Struct_140e620d0_InstructionTimesArray*)((char*)(*(char**)&bufferStats->InstructionTimesArray) + off))->time;
            result = (*(WriteFn*)(*stream + 0x48))(stream, &q, 8);
            ++i;
            off += 0x10;
        } while (i < ((Struct_140e620d0_a1*)bufferStats)->instructionCount);
    }
    return result;
}
