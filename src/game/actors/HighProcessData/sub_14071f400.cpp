// name: EraseRefcountedElementAt  // src: GUESS (confidence: low) (Erases a 16-byte refcounted element by index via shift helper, releases its control block, and retur)
// Erase element at index from refcounted 16-byte-element vector; write result pointer to a2.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14071f400_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071f400_data {
    unsigned char _pad_0[0x8];
    void* ctl;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14071f400_data) == 0x10, "Struct_14071f400_data layout");
}

namespace {
// Struct_14071f400_elemRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071f400_elemRef {
    void* current;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071f400_elemRef) == 0x8, "Struct_14071f400_elemRef layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct Ctl {
    void** vt;
    volatile long rc;
};
struct Vec {
    char* data;
    char pad[8];
    int count;
};
}

extern "C" void* sub_14071f400(Vec* vec /* src: GUESS (medium) */, Struct_14071f400_elemRef* outPtr /* src: GUESS (medium) */, Struct_14071f400_elemRef* elemRef /* src: GUESS (low) */) {
    try {
        Struct_14071f400_data* data = (Struct_14071f400_data*)vec->data;  // src: GUESS (high)
        unsigned int index = ((long long)elemRef->current - (long long)data) >> 4;  // src: GUESS (medium) element index from pointer
        unsigned long long resultIndex;  // src: GUESS (medium)
        int remaining;  // src: GUESS (medium) new count / 0 when emptied
        if (vec->count == 1) {
            remaining = 1;
            if (data) {
                Ctl* ctl = (Ctl*)data->ctl;  // src: GUESS (medium) refcounted control block
                if (ctl && _InterlockedExchangeAdd(&ctl->rc, -1) == 1)
                    ((NiRefObject*)ctl)->DeleteThis();
                vec->count = 0;
                remaining = 0;
            }
            resultIndex = index;
        } else {
            resultIndex = index;
            Ctl* ctl = *(Ctl**)(vec->data + (unsigned long long)index * 16 + 8);  // src: GUESS (medium) element's control block
            if (ctl && _InterlockedExchangeAdd(&ctl->rc, -1) == 1)
                ((NiRefObject*)ctl)->DeleteThis();
            BSTArrayBase_MoveItems(&vec->count, vec->data, index, (int)index + 1,
                                   vec->count - (int)index - 1, 0x10);  // src: GUESS (confidence: medium) (read off the code: member Vec)
            remaining = --vec->count;
        }
        if (remaining == 0)
            outPtr->current = 0;
        else
            outPtr->current = vec->data + 16 * resultIndex;
    } catch (...) {
        throw;
    }
    return outPtr;  // src: GUESS (low)
}
