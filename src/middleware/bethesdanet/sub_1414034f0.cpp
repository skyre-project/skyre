// name: std::vector::_Reallocate_1414034f0  // src: GUESS (confidence: high) (allocates room for the new number of 0x60-byte elements, moves them and frees the old block)
// locals: src: GUESS (confidence: medium) (named from their use)
// Grows a 0x60-byte-element array (begin/end/cap at +0/+8/+0x10) to n new slots; move-constructs old elements into the new buffer.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char* ReturnArgument_02c50(char* a);  // 141402c50
extern "C" void sub_1414046b0(char* a, char* b);
extern "C" void UninitializedMove(char* b, char* e, char* d, void* al);  // 1413f8850
extern "C" void std_Destroy_range_0x60_f43f0(char* b, char* e, void* self);  // 1413f43f0
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

struct VecHdr {
    char* begin;
    char* end;
    char* cap;
};

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char* sub_1414034f0(VecHdr* self, long long n) {
    long long usedCount = (self->end - self->begin) / 0x60;
    long long byteCount = n * 0x60;
    char* newBuffer = (char*)g_bnet_ModDetails_dtor_pItem(byteCount);
    char* begin = newBuffer;
    try {
        UninitializedMove(self->begin, self->end, newBuffer, self);  // retail r9 = self
    } catch (...) {
        char* oldAllocator = ReturnArgument_02c50((char*)self);
        sub_1414046b0(oldAllocator, newBuffer);
        throw;
    }
    if (self->begin) {
        std_Destroy_range_0x60_f43f0(self->begin, self->end, self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(self->begin);
        }
    }
    self->begin = begin;
    self->end = begin + 0x60 * usedCount;
    self->cap = begin + byteCount;
    return begin + byteCount;
}
