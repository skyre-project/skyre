// name: GFxAmpMovieInstructionStats::ScriptBufferStats::Write  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.687; declared void GFxAmpMovieInstructionStats::ScriptBufferStats::Write(GFile &,unsigned long)const)
// sub_140e620d0: serialize header ints and count-prefixed 16-byte entry array via vtable write (+0x48)
#include "types/GFxAmpMovieInstructionStats__ScriptBufferStats.h"

namespace {
// Struct_140e620d0_InstructionTimesArray: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e620d0_InstructionTimesArray {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140e620d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e620d0_a1 {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140e620d0_a1) == 0x30, "Struct_140e620d0_a1 layout");
}
extern "C" long long sub_140e620d0(GFxAmpMovieInstructionStats__ScriptBufferStats* a1, char** a2);

typedef long long (*WriteFn)(void*, void*, unsigned long long);

extern "C" long long sub_140e620d0(GFxAmpMovieInstructionStats__ScriptBufferStats* a1, char** a2) {
    unsigned int v9;
    v9 = a1->SwdHandle;
    (*(WriteFn*)(*a2 + 0x48))(a2, &v9, 4);
    v9 = a1->BufferOffset;
    (*(WriteFn*)(*a2 + 0x48))(a2, &v9, 4);
    v9 = a1->BufferLength;
    (*(WriteFn*)(*a2 + 0x48))(a2, &v9, 4);
    v9 = *(unsigned int*)&((Struct_140e620d0_a1*)a1)->unk28;
    long long result = (*(WriteFn*)(*a2 + 0x48))(a2, &v9, 4);
    unsigned long long i = 0;
    if (((Struct_140e620d0_a1*)a1)->unk28) {
        unsigned long long off = 0;
        do {
            unsigned int e = *(unsigned int*)(*(char**)&a1->InstructionTimesArray + off);
            v9 = e;
            (*(WriteFn*)(*a2 + 0x48))(a2, &v9, 4);
            unsigned long long q = ((Struct_140e620d0_InstructionTimesArray*)((char*)(*(char**)&a1->InstructionTimesArray) + off))->unk08;
            result = (*(WriteFn*)(*a2 + 0x48))(a2, &q, 8);
            ++i;
            off += 0x10;
        } while (i < ((Struct_140e620d0_a1*)a1)->unk28);
    }
    return result;
}
