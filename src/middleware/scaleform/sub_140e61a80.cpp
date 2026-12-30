// name: GFxMovieStats::Write  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.800, 4 matched callees agree; declared void GFxMovieStats::Write(GFile &,unsigned long)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFile.h"
#include "types/GFxMovieStats.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140e61a80_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e61a80_i {
    unsigned char _pad_0[0x18];
    int markerNumber;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140e61a80_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e61a80_unk20 {
    unsigned char _pad_0[0x8];
    unsigned long long instructionTime;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e61a80_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e61a80_a1_2 {
    unsigned char _pad_0[0x48];
    unsigned long long markerCount;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e61a80_a1_2) == 0x50, "Struct_140e61a80_a1_2 layout");
}

namespace {
// Struct_140e61a80_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e61a80_v10 {
    unsigned char _pad_0[0x10];
    char* bufferStats;                        // 10  src: GUESS (medium)
    int bufferCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e61a80_v10) == 0x20, "Struct_140e61a80_v10 layout");
}

namespace {
// Struct_140e61a80_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e61a80_v12 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    char* instructionTimes;                        // 20  src: GUESS (medium)
    unsigned long long instructionCount;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e61a80_v12) == 0x30, "Struct_140e61a80_v12 layout");
}

namespace {
// Struct_140e61a80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e61a80_a1 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    unsigned char _pad_1C[0xC];
    int unk28;                          // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    void* unk40;                        // 40
    unsigned long long unk48;           // 48
    unsigned char _pad_50[0x8];
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
    void* unk70;                        // 70
};
static_assert(sizeof(Struct_140e61a80_a1) == 0x78, "Struct_140e61a80_a1 layout");
}

extern "C" unsigned long long writeString(char* stream, unsigned long long* taggedPtr);  // 140e626f0
extern "C" unsigned long long GFxAmpMovieFunctionStats_Write(char* self, char* stream, unsigned version);  // 140e60d00
extern "C" unsigned long long MovieSourceLineStats_Write(char* self, char* file, unsigned version);  // 140e61e80
extern "C" unsigned long long GFxAmpFunctionTreeStats_Write(char* stats, char* text, unsigned version);  // 140e60440

namespace {
union Val {
    int i;
    float f;
};
__forceinline void W(char* s, void* p, unsigned n) {
    (*(void (**)(void*, void*, unsigned))(*(char**)s + 0x48))(s, p, n);
}
}

// Serializes a versioned record: header words, optional sub-blocks gated on version, then sub-serializers.
extern "C" unsigned long long sub_140e61a80(GFxMovieStats* self, GFile* text, unsigned version) {
    Val v;
    unsigned long long instructionTime;
    unsigned long long i;
    unsigned long long j;
    unsigned long long k;
    Struct_140e61a80_v10* instructionStats;
    Struct_140e61a80_v12* functionStats;

    v.i = self->ViewHandle;
    W((char*)text, &v, 4);
    v.i = self->MinFrame;
    W((char*)text, &v, 4);
    v.i = self->MaxFrame;
    W((char*)text, &v, 4);

    if (version >= 4) {
        writeString((char*)text, (unsigned long long*)&self->ViewName);
        v.i = self->Version;
        W((char*)text, &v, 4);
        v.f = self->Width;
        W((char*)text, &v, 4);
        v.f = self->Height;
        W((char*)text, &v, 4);
        v.f = self->FrameRate;
        W((char*)text, &v, 4);
        v.i = self->FrameCount;
        W((char*)text, &v, 4);
    }

    if (version >= 6) {
        v.i = *(int*)&(((Struct_140e61a80_a1_2*)self)->markerCount);
        W((char*)text, &v, 4);
        for (i = 0; i < (((Struct_140e61a80_a1_2*)self)->markerCount); ++i) {
            if (version >= 0xB)
                writeString((char*)text, (unsigned long long*)(((char**)(*(void**)&self->Markers))[i] + 0x10));
            v.i = ((Struct_140e61a80_i*)(((char**)(*(void**)&self->Markers))[i]))->markerNumber;
            W((char*)text, &v, 4);
        }
    }

    instructionStats = (Struct_140e61a80_v10*)self->InstructionStats;
    v.i = instructionStats->bufferCount;
    W((char*)text, &v, 4);
    for (j = 0; j < *(unsigned long long*)&instructionStats->bufferCount; ++j) {
        functionStats = (Struct_140e61a80_v12*)((char**)instructionStats->bufferStats)[j];
        v.i = functionStats->unk10;
        W((char*)text, &v, 4);
        v.i = functionStats->unk14;
        W((char*)text, &v, 4);
        v.i = functionStats->unk18;
        W((char*)text, &v, 4);
        v.i = *(int*)&functionStats->instructionCount;
        W((char*)text, &v, 4);
        k = 0;
        if (functionStats->instructionCount) {
            unsigned long long off = 0;
            do {
                v.i = *(int*)(functionStats->instructionTimes + off);
                W((char*)text, &v, 4);
                instructionTime = ((Struct_140e61a80_unk20*)((char*)functionStats->instructionTimes + off))->instructionTime;
                W((char*)text, &instructionTime, 8);
                ++k;
                off += 0x10;
            } while (k < functionStats->instructionCount);
        }
    }

    GFxAmpMovieFunctionStats_Write((char*)self->FunctionStats, (char*)text, version);
    unsigned long long result = MovieSourceLineStats_Write((char*)self->SourceLineStats, (char*)text, version);
    if (version >= 0x19)
        return GFxAmpFunctionTreeStats_Write((char*)self->FunctionTreeStats, (char*)text, version);
    return result;
}
