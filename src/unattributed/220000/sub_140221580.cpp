// name: PointerTable::SetSlot  // src: GUESS (confidence: medium) (grows table, sets slot to *value, keeps live-entry count)
#include "types/_nested.h"
#include "skd_ints.h"

// Opaque_140221580_newArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140221580_newArr;

extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(const char* a);  // 140eaca30

// Sets slot 'slot' of a 16-bit-indexed pointer table at 'table' to *value, resizing as needed; returns the slot index.
extern "C" unsigned int sub_140221580(clib::NiTArray<void>* table /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    unsigned int slotIndex = slot;  // src: GUESS (medium)
    unsigned short oldCount = table->capacity;  // src: GUESS (medium)
    if (slot >= oldCount) {
        int baseOffset = table->growthSize;  // src: GUESS (medium)
        unsigned int newCount = slot + baseOffset;  // src: GUESS (medium)
        if (newCount != oldCount) {
            unsigned short capLimit = table->freeIdx;  // src: GUESS (medium)
            unsigned short newCap;  // src: GUESS (medium)
            if (newCount >= capLimit) {
                newCap = newCount;
            } else {
                unsigned short idx = newCount;  // src: GUESS (low)
                if ((unsigned short)newCount < capLimit) {
                    // clear live entries being truncated
                    do {
                        unsigned long long* entries = (unsigned long long*)table->data;  // src: GUESS (medium)
                        if (entries[idx]) {
                            entries[idx] = 0;
                            --table->size;
                        }
                        ++idx;
                    } while (idx < table->freeIdx);
                }
                table->freeIdx = newCount;
                newCap = newCount;
            }
            unsigned long long* oldArr = (unsigned long long*)table->data;  // src: GUESS (medium)
            table->capacity = newCap;
            if (newCount) {
                Opaque_140221580_newArr* newArr = (Opaque_140221580_newArr*)crt_NiMalloc(8LL * newCap);  // src: GUESS (medium)
                unsigned short n = table->freeIdx;  // src: GUESS (low)
                unsigned short j = 0;  // src: GUESS (low)
                table->data = newArr;
                if (n) {
                    // copy the preserved prefix into the new array
                    do {
                        unsigned int i = j++;
                        ((unsigned long long*)table->data)[i] = oldArr[i];
                    } while (j < table->freeIdx);
                    n = table->freeIdx;
                }
                // zero the newly added tail
                for (; n < table->capacity;) {
                    unsigned int idx2 = n++;  // src: GUESS (low)
                    ((unsigned long long*)table->data)[idx2] = 0;
                }
            } else {
                table->data = nullptr;
            }
            crt_NiFree((char*)oldArr);
        }
    }
    if (slotIndex < table->freeIdx) {
        unsigned long long oldEntry = ((unsigned long long*)table->data)[slotIndex];  // src: GUESS (medium)
        if (*value) {
            if (!oldEntry)
                ++table->size;
        } else if (oldEntry) {
            --table->size;
        }
    } else {
        table->freeIdx = slotIndex + 1;
        if (*value)
            ++table->size;
    }
    ((unsigned long long*)table->data)[slotIndex] = *value;
    return slotIndex;  // src: GUESS (low)
}
