// name: GTessellator::setStyleFlag  // src: GUESS (confidence: low) (makes the byte array larger, filled with 1, and stores a byte for a style)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8e180: grow byte buffer (self+0x40 data, +0x48 size, +0x50 cap) with 1-fill and set byte at idx
#include "types/GMemoryHeap.h"
#include "types/GTessellator.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char* sub_140e8e180(GTessellator* self, unsigned int idx, unsigned char val) {
    unsigned long long unk48 = self->VisibleStyles_Size;
    unsigned long long savedIdx = idx;
    unsigned char savedVal = val;
    unsigned char curVal = val;
    if (savedIdx >= unk48) {
        unsigned long long oldSize = unk48;
        if (savedIdx >= self->VisibleStyles_Capacity) {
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
            for (i = 0; innerIndex < self->VisibleStyles_Size; ++innerIndex) {
                ++i;
                tempBuf[innerIndex] = *(unsigned char*)((unsigned char*)self->VisibleStyles + innerIndex);
            }
            unsigned long long neededSize = (unsigned int)(idx + 1);
            if (neededSize > self->VisibleStyles_Capacity) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->VisibleStyles);
                statId = 0x85;
                self->VisibleStyles_Capacity = neededSize + 0x20;
                self->VisibleStyles = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, &self->VisibleStyles, neededSize + 0x20, &statId);
            }
            self->VisibleStyles_Size = 0;
            if (i) {
                do {
                    unsigned long long c = self->VisibleStyles_Size;
                    unsigned char* d = (unsigned char*)self->VisibleStyles;
                    self->VisibleStyles_Size = c + 1;
                    d[c] = tempBuf[index++];
                } while (index < i);
            }
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, tempBuf);
            oldSize = self->VisibleStyles_Size;
            curVal = savedVal;
        }
        if (oldSize <= savedIdx) {
            unsigned long long n = savedIdx - oldSize + 1;
            do {
                unsigned long long c = self->VisibleStyles_Size;
                unsigned char* d = (unsigned char*)self->VisibleStyles;
                self->VisibleStyles_Size = c + 1;
                d[c] = 1;
                --n;
            } while (n);
        }
    }
    unsigned char* result = (unsigned char*)self->VisibleStyles;
    result[savedIdx] = curVal;
    if (!unk48) {
        if ((unsigned int)savedIdx) {
            result = (unsigned char*)self->VisibleStyles;
            *result = 0;
        }
    }
    return result;
}
