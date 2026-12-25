// FreeListPool64: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FreeListPool64.h
#include "types/FreeListPool64.h"
extern "C" unsigned long long* sub_141174cc0(unsigned long long* self);
extern "C" void __cdecl EmptyFunction_75410(void* self);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
// 1415a7fc4
namespace {
struct Slot {
    unsigned long long q[2];
};

struct Pool {
    Slot slots[64];                     // +0x000
    Slot* freeList[64];                 // +0x400
    unsigned freeCount;                 // +0x600
};
}

// sub_141174910  name: FreeListPool64::FreeListPool64  // src: GUESS (confidence: medium) (constructor builds 64 slots via array-ctor iterator, then fills free-slot stack and sets freeCount t)
// sub_141174910: constructor of a fixed 64-slot pool: 64 16-byte slots at +0x000 built by the
// eh vector constructor iterator, then a free-slot pointer stack at +0x400 with count 64 at +0x600.
void* FreeListPool64::Construct_141174910() {
    SKD_FN(141174910);
    Pool* self = (Pool*)this;
    EHVectorConstructorIterator(self->slots, 0x10, 0x40, reinterpret_cast<void(__cdecl*)(void*)>(sub_141174cc0), EmptyFunction_75410);
    self->freeCount = 0x40;
    self->freeList[0] = &self->slots[0];
    self->freeList[1] = &self->slots[1];
    self->freeList[2] = &self->slots[2];
    self->freeList[3] = &self->slots[3];
    self->freeList[4] = &self->slots[4];
    self->freeList[5] = &self->slots[5];
    self->freeList[6] = &self->slots[6];
    self->freeList[7] = &self->slots[7];
    self->freeList[8] = &self->slots[8];
    self->freeList[9] = &self->slots[9];
    self->freeList[10] = &self->slots[10];
    self->freeList[11] = &self->slots[11];
    self->freeList[12] = &self->slots[12];
    self->freeList[13] = &self->slots[13];
    self->freeList[14] = &self->slots[14];
    self->freeList[15] = &self->slots[15];
    self->freeList[16] = &self->slots[16];
    self->freeList[17] = &self->slots[17];
    self->freeList[18] = &self->slots[18];
    self->freeList[19] = &self->slots[19];
    self->freeList[20] = &self->slots[20];
    self->freeList[21] = &self->slots[21];
    self->freeList[22] = &self->slots[22];
    self->freeList[23] = &self->slots[23];
    self->freeList[24] = &self->slots[24];
    self->freeList[25] = &self->slots[25];
    self->freeList[26] = &self->slots[26];
    self->freeList[27] = &self->slots[27];
    self->freeList[28] = &self->slots[28];
    self->freeList[29] = &self->slots[29];
    self->freeList[30] = &self->slots[30];
    self->freeList[31] = &self->slots[31];
    self->freeList[32] = &self->slots[32];
    self->freeList[33] = &self->slots[33];
    self->freeList[34] = &self->slots[34];
    self->freeList[35] = &self->slots[35];
    self->freeList[36] = &self->slots[36];
    self->freeList[37] = &self->slots[37];
    self->freeList[38] = &self->slots[38];
    self->freeList[39] = &self->slots[39];
    self->freeList[40] = &self->slots[40];
    self->freeList[41] = &self->slots[41];
    self->freeList[42] = &self->slots[42];
    self->freeList[43] = &self->slots[43];
    self->freeList[44] = &self->slots[44];
    self->freeList[45] = &self->slots[45];
    self->freeList[46] = &self->slots[46];
    self->freeList[47] = &self->slots[47];
    self->freeList[48] = &self->slots[48];
    self->freeList[49] = &self->slots[49];
    self->freeList[50] = &self->slots[50];
    self->freeList[51] = &self->slots[51];
    self->freeList[52] = &self->slots[52];
    self->freeList[53] = &self->slots[53];
    self->freeList[54] = &self->slots[54];
    self->freeList[55] = &self->slots[55];
    self->freeList[56] = &self->slots[56];
    self->freeList[57] = &self->slots[57];
    self->freeList[58] = &self->slots[58];
    self->freeList[59] = &self->slots[59];
    self->freeList[60] = &self->slots[60];
    self->freeList[61] = &self->slots[61];
    self->freeList[62] = &self->slots[62];
    self->freeList[63] = &self->slots[63];
    return self;
}
