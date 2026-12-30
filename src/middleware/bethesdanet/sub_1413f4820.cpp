// name: std::vector<0x60>::_Emplace_reallocate_1413f4820  // src: GUESS (confidence: high) (vector<0x60-byte elem> emplace/insert-at-position with reallocation)
// sub_1413f4820: vector<0x60-byte elem> emplace/insert-at-position with reallocation.
#include "global_names.h"  // global names

namespace {
// Struct_1413f4820_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f4820_slot {
    unsigned long long begin;           // 00  src: GUESS (low)
    unsigned long long end;           // 08  src: GUESS (low)
    unsigned long long capacityEnd;           // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (low)
    unsigned char inlineText;                // 20  src: GUESS (low)
    unsigned char _pad_21[0x3F];
    unsigned char nextSlot[0x8];  // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413f4820_slot) == 0x68, "Struct_1413f4820_slot layout");
}
extern "C" void std_Destroy_range_7bde0(void* first, void* last, void* alloc);  // 14137bde0
extern "C" void std_Uninitialized_move_0x60(void* first, void* last, void* dest, void* alloc);  // 1413f8190
extern "C" void std_vector_Xlen_041a0(void);  // 1414041a0
extern "C" void std_Destroy_range_0x60_85400(void* a, void* b, void* c);  // 141285400
extern "C" void sub_1414045b0(char* a, char* b);
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413f4820(char** extra /* src: GUESS (medium) */, char* place /* src: GUESS (low) */) {
    char* oldBegin = extra[0];
    long long idx = (place - oldBegin) / 0x60;
    long long n = (extra[1] - oldBegin) / 0x60;
    if (n == 0x2AAAAAAAAAAAAAALL)
        std_vector_Xlen_041a0();
    unsigned long long newSize = (unsigned long long)n + 1;
    unsigned long long cap = (extra[2] - oldBegin) / 0x60;
    unsigned long long grow;
    if (cap <= 0x2AAAAAAAAAAAAAALL - (cap >> 1)) {
        grow = cap + (cap >> 1);
        if (grow < newSize)
            grow = newSize;
    } else {
        grow = newSize;
    }
    unsigned long long newCap = grow;
    char* buf = (char*)g_bnet_ModDetails_dtor_pItem(0x60 * newCap);
    char* newBuffer = buf;
    long long insertOffset = 0x60 * idx;
    char* afterNew;
    char* inserted;
    try {
        Struct_1413f4820_slot* slot = (Struct_1413f4820_slot*)(buf + insertOffset);
        afterNew = (char*)&slot->nextSlot;
        slot->begin = 0;
        slot->end = 0;
        slot->capacityEnd = 0;
        slot->length = 0;
        slot->inlineText = 0;
        slot->end = *(unsigned long long*)(buf + insertOffset);
        inserted = buf + insertOffset;
        char* end = extra[1];
        char* begin = extra[0];
        if (place == end) {
            std_Uninitialized_move_0x60(begin, end, buf, extra);
        } else {
            std_Uninitialized_move_0x60(begin, place, buf, extra);
            inserted = newBuffer;
            std_Uninitialized_move_0x60(place, extra[1], afterNew, extra);
        }
    } catch (...) {
        std_Destroy_range_0x60_85400(extra, inserted, afterNew);
        sub_1414045b0((char*)extra, (char*)newCap);
        throw;
    }
    if (extra[0]) {
        std_Destroy_range_7bde0(extra[0], extra[1], extra);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(extra[0]);
        }
    }
    extra[0] = newBuffer;
    extra[1] = newBuffer + 0x60 * newSize;
    extra[2] = newBuffer + 0x60 * newCap;
    return extra[0] + insertOffset;
}
