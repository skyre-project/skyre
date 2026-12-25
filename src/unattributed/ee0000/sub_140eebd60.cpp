// name: NiTArray<unsigned short,NiTMallocInterface<unsigned short> >::SetSize  // src: LE_MAP (?SetSize@?$NiTArray@GV?$NiTMallocInterface@G@@@@QAEXI@Z, best candidate within its source file (tools: small pool), confidence: low: score 11.2, 8.4 above the next one)
// sub_140eebd60: resize/compact 16-bit slot array (+0x8 data, +0x10 cap, +0x12 size, +0x14 nonzero count, +0x16 offset) and store *value at index.
#include "types/_nested.h"
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" unsigned int sub_140eebd60(clib::NiTArray<void>* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned short* value /* src: GUESS (medium) */) {
    unsigned int slot = index;  // src: GUESS (low)
    unsigned int cap = self->capacity;  // src: GUESS (medium)
    if (index >= cap) {
        unsigned int newSize = index + self->growthSize;  // src: GUESS (medium)
        if (newSize != cap) {
            unsigned int size = self->freeIdx;  // src: GUESS (medium)
            unsigned short newCap;  // src: GUESS (medium)
            if (newSize >= size) {
                newCap = newSize;
            } else {
                // shrinking: clear nonzero entries past the new size
                unsigned short clearIdx = newSize;  // src: GUESS (low)
                if ((unsigned short)newSize < (unsigned short)size) {
                    do {
                        char* slots = (char*)self->data;  // src: GUESS (low)
                        if (*(unsigned short*)(slots + 2 * clearIdx)) {
                            *(unsigned short*)(slots + 2 * clearIdx) = 0;
                            --self->size;
                        }
                        ++clearIdx;
                    } while (clearIdx < self->freeIdx);
                }
                self->freeIdx = newSize;
                newCap = newSize;
            }
            char* oldSlots = (char*)self->data;  // src: GUESS (medium)
            self->capacity = newCap;
            if (newSize) {
                char* newSlots = (char*)crt_NiMalloc(2LL * newCap);  // src: GUESS (medium)
                unsigned short fillStart = self->freeIdx;  // src: GUESS (low)
                unsigned short copyIdx = 0;  // src: GUESS (low)
                self->data = newSlots;
                if (fillStart) {
                    // copy the existing live slots into the new array
                    do {
                        unsigned int i = copyIdx++;  // src: GUESS (low)
                        *(unsigned short*)((char*)self->data + 2 * i) = *(unsigned short*)(oldSlots + 2 * i);
                    } while (copyIdx < self->freeIdx);
                    fillStart = self->freeIdx;
                }
                // zero the remainder of the new capacity
                for (; fillStart < self->capacity;) {
                    unsigned int fillIdx = fillStart++;  // src: GUESS (low)
                    *(unsigned short*)((char*)self->data + 2 * fillIdx) = 0;
                }
            } else {
                self->data = nullptr;
            }
            crt_NiFree(oldSlots);
        }
    }
    if (slot < self->freeIdx) {
        char* slots = (char*)self->data;  // src: GUESS (low)
        unsigned short oldVal = *(unsigned short*)(slots + 2 * slot);  // src: GUESS (medium)
        // keep the nonzero count in sync with the zero/nonzero transition
        if (*value) {
            if (!oldVal)
                ++self->size;
        } else if (oldVal) {
            --self->size;
        }
        *(unsigned short*)((char*)self->data + 2 * slot) = *value;
    } else {
        self->freeIdx = slot + 1;
        if (*value)
            ++self->size;
        *(unsigned short*)((char*)self->data + 2 * slot) = *value;
    }
    return slot;  // src: GUESS (low)
}
