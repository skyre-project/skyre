// name: BSTSparsePtrArray::SetAt  // src: GUESS (confidence: medium) (grows or shrinks the table, stores a u64 at index, tracks non-null count at +0x14)
// Sparse u64 pointer-table resize/update: grows or shrinks the table at a1, stores *a3 at index a2, maintains non-null count at +0x14.
#include "types/_nested.h"
#include "skd_ints.h"

// Opaque_140318540_oldArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140318540_oldArr;

extern "C" void crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(char* a);  // 140eaca30

extern "C" unsigned int sub_140318540(clib::NiTArray<void>* table /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, u64* valuePtr /* src: GUESS (medium) */) {
    typedef void* (*alloc_fn)(long long);
    unsigned int origIndex = index;  // src: GUESS (medium)
    unsigned short capacity = table->capacity;  // src: GUESS (medium)
    if (index >= capacity) {
        unsigned int newCount = index + table->growthSize;  // src: GUESS (medium)
        if (newCount != capacity) {
            unsigned short newCapacity;  // src: GUESS (medium)
            unsigned short oldSize = table->freeIdx;  // src: GUESS (medium)
            if (newCount >= oldSize) {
                newCapacity = newCount;
            } else {
                unsigned short clearIdx = newCount;  // src: GUESS (low)
                if (clearIdx < (unsigned short)oldSize) {
                    do {
                        char* arr = (char*)table->data;  // src: GUESS (medium)
                        if (((unsigned long long*)arr)[clearIdx]) {
                            ((unsigned long long*)arr)[clearIdx] = 0;
                            --table->size;
                        }
                        ++clearIdx;
                    } while (clearIdx < table->freeIdx);
                }
                table->freeIdx = newCount;
                newCapacity = newCount;
            }
            Opaque_140318540_oldArr* oldArr = (Opaque_140318540_oldArr*)*(char**)&table->data;  // src: GUESS (medium)
            table->capacity = newCapacity;
            if (newCount) {
                table->data = ((alloc_fn)crt_NiMalloc)(8LL * newCapacity);
                unsigned short copyIdx = 0;  // src: GUESS (medium)
                if (copyIdx < table->freeIdx) {
                    do {
                        unsigned short srcIdx = copyIdx++;  // src: GUESS (medium)
                        ((unsigned long long*)*(char**)&table->data)[srcIdx] = ((unsigned long long*)oldArr)[srcIdx];
                    } while (copyIdx < table->freeIdx);
                }
                unsigned short fillIdx = table->freeIdx;  // src: GUESS (medium)
                for (; fillIdx < table->capacity; fillIdx++)
                    ((unsigned long long*)*(char**)&table->data)[fillIdx] = 0;
            } else {
                table->data = nullptr;
            }
            crt_NiFree((char*)oldArr);
        }
    }
    if (origIndex < table->freeIdx) {
        char* arr = (char*)table->data;  // src: GUESS (medium)
        unsigned long long cur = ((unsigned long long*)arr)[origIndex];  // src: GUESS (medium)
        if (*valuePtr) {
            if (!cur)
                ++table->size;
        } else if (cur) {
            --table->size;
        }
        ((unsigned long long*)arr)[origIndex] = *valuePtr;
    } else {
        table->freeIdx = origIndex + 1;
        if (*valuePtr)
            ++table->size;
        ((unsigned long long*)*(char**)&table->data)[origIndex] = *valuePtr;
    }
    return origIndex;  // src: GUESS (low)
}
