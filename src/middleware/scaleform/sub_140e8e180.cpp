// name: GTessellator::setStyleFlag  // src: GUESS (confidence: low) (makes the byte array larger, filled with 1, and stores a byte for a style)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8e180: grow byte buffer (self+0x40 data, +0x48 size, +0x50 cap) with 1-fill and set byte at idx
#include "types/GMemoryHeap.h"
#include "types/Struct_140e8db10.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char* sub_140e8e180(Struct_140e8db10* self, unsigned int idx, unsigned char val) {
    unsigned long long unk48 = self->styleFlagCount;
    unsigned long long savedIdx = idx;
    unsigned char savedVal = val;
    unsigned char curVal = val;
    if (savedIdx >= unk48) {
        unsigned long long oldSize = unk48;
        if (savedIdx >= self->styleFlagCapacity) {
            unsigned long long index = 0;
            unsigned long long i = 0;
            unsigned char* tempBuf = 0;
            int statId;
            if (unk48) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, nullptr);
                statId = 0x85;
                tempBuf = (unsigned char*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, unk48, &statId);
            }
            unsigned long long innerIndex = 0;
            for (i = 0; innerIndex < self->styleFlagCount; ++innerIndex) {
                ++i;
                tempBuf[innerIndex] = *(unsigned char*)((unsigned char*)self->styleFlags + innerIndex);
            }
            unsigned long long neededSize = (unsigned int)(idx + 1);
            if (neededSize > self->styleFlagCapacity) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->styleFlags);
                statId = 0x85;
                self->styleFlagCapacity = neededSize + 0x20;
                self->styleFlags = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, &self->styleFlags, neededSize + 0x20, &statId);
            }
            self->styleFlagCount = 0;
            if (i) {
                do {
                    unsigned long long c = self->styleFlagCount;
                    unsigned char* d = (unsigned char*)self->styleFlags;
                    self->styleFlagCount = c + 1;
                    d[c] = tempBuf[index++];
                } while (index < i);
            }
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tempBuf);
            oldSize = self->styleFlagCount;
            curVal = savedVal;
        }
        if (oldSize <= savedIdx) {
            unsigned long long n = savedIdx - oldSize + 1;
            do {
                unsigned long long c = self->styleFlagCount;
                unsigned char* d = (unsigned char*)self->styleFlags;
                self->styleFlagCount = c + 1;
                d[c] = 1;
                --n;
            } while (n);
        }
    }
    unsigned char* result = (unsigned char*)self->styleFlags;
    result[savedIdx] = curVal;
    if (!unk48) {
        if ((unsigned int)savedIdx) {
            result = (unsigned char*)self->styleFlags;
            *result = 0;
        }
    }
    return result;
}
