// name: Heap_RemoveMatchingEntry  // src: GUESS (confidence: low) (scans 16-byte heap for key match, swaps with last, sifts down by int key)
// Heap remove-by-match (16-byte elements): find matching entry, swap with last, sift down.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140bea990_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bea990_data_el {
    int priority;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_140bea990_data_el) == 0x10, "Struct_140bea990_data_el layout");
}

namespace {
// Struct_140bea990_childPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bea990_childPtr {
    int priority;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140bea990_childPtr) == 0x8, "Struct_140bea990_childPtr layout");
}

namespace {
// Struct_140bea990_match_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140bea990_match::unk00; class not known)
struct Struct_140bea990_match_unk00 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140bea990_match_unk00) == 0xC, "Struct_140bea990_match_unk00 layout");
}

namespace {
// Struct_140bea990_match: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bea990_match {
    Struct_140bea990_match_unk00* key;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bea990_match) == 0x8, "Struct_140bea990_match layout");
}

namespace {
// Struct_140bea990_holePtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bea990_holePtr {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140bea990_holePtr) == 0x10, "Struct_140bea990_holePtr layout");
}

extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);  // 140ce0f40
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" unsigned char sub_140bea990(clib::BSTArray<void>* heap /* src: GUESS (low) */, Struct_140bea990_match* match /* src: GUESS (low) */) {
    unsigned count = heap->size;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    unsigned long long byteOff;  // src: GUESS (medium)
    unsigned last;  // src: GUESS (medium)
    unsigned hole;  // src: GUESS (medium)
    unsigned newCount;  // src: GUESS (medium)
    __m128i savedVec;  // src: GUESS (medium)
    unsigned long long savedKey;  // src: GUESS (medium)
    unsigned child;  // src: GUESS (medium)
    Struct_140bea990_childPtr* childPtr;  // src: GUESS (medium)
    Struct_140bea990_holePtr* holePtr;  // src: GUESS (medium)
    char* dstPtr;  // src: GUESS (medium)
    u64* srcPtr;  // src: GUESS (medium)
    char swapBuf[40];  // src: GUESS (medium)
    for (; index < count; ++index) {
        byteOff = 16ull * index;
        if (*(int*)((char*)heap->data + byteOff + 0xC) == match->key->unk08 &&
            *(unsigned long long*)((char*)heap->data + byteOff + 4) == *(unsigned long long*)match->key) {
            last = count - 1;
            if (index == last) {
                heap->size = last;
                goto LABEL_25;
            }
            MemSwapViaTemp((char*)heap->data + byteOff, &((Struct_140bea990_data_el*)heap->data)[last].priority, swapBuf, 16);
            hole = index;
            newCount = heap->size - 1;
            heap->size = newCount;
            if (index < (newCount >> 1)) {
                srcPtr = (u64*)((char*)heap->data + byteOff);
                if (srcPtr) {
                    savedVec = _mm_loadu_si128((__m128i*)srcPtr);
                    savedKey = *srcPtr;
                } else {
                    savedKey = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                    newCount = heap->size;
                    savedVec = _mm_setzero_si128();
                }
                if (index < (newCount >> 1)) {
                    while (1) {
                        child = 2 * hole + 1;
                        if (child < newCount - 1 &&
                            ((Struct_140bea990_data_el*)heap->data)[2 * hole + 1].priority <
                                ((Struct_140bea990_data_el*)heap->data)[2 * hole + 2].priority) {
                            child = 2 * hole + 2;
                        }
                        childPtr = (Struct_140bea990_childPtr*)(&((Struct_140bea990_data_el*)heap->data)[child].priority);
                        if (childPtr->priority < (int)savedKey) goto LABEL_21;
                        holePtr = &((Struct_140bea990_holePtr*)heap->data)[hole];
                        if (!holePtr) goto LABEL_19;
                        if (!childPtr) break;
                        *(__m128i*)holePtr = *(__m128i*)childPtr;
                    LABEL_20:
                        newCount = heap->size;
                        hole = child;
                        if (child >= (newCount >> 1)) goto LABEL_21;
                    }
                    holePtr->unk00 = 0;
                    holePtr->unk08 = 0;
                LABEL_19:
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                    goto LABEL_20;
                LABEL_21:
                    if (hole != index) {
                        dstPtr = (char*)&((Struct_140bea990_data_el*)heap->data)[hole].priority;
                        if (dstPtr) {
                            *(__m128i*)dstPtr = savedVec;
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                    }
                }
            }
        LABEL_25:
            index = heap->size;
            result = 1;
            count = index;
        }
    }
    return result;
}
