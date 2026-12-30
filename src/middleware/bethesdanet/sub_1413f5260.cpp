// name: std::vector<0xAC78>::_Emplace_reallocate  // src: GUESS (confidence: high) (Grow-and-relocate for a vector of 0xAC78-byte elements (a1 = {begin, end, cap}); returns new begin + old-size offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// Grow-and-relocate for a vector of 0xAC78-byte elements (a1 = {begin, end, cap}); returns new begin + old-size offset.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413f5260_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f5260_v12 {
    unsigned char _pad_0[0xAC78];
    unsigned char unkAC78[0x8];  // AC78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f5260_v12) == 0xAC80, "Struct_1413f5260_v12 layout");
}

extern "C" void std_Uninitialized_move(char* a, char* b, char* c, void* d);  // 1413f8540
extern "C" void std_allocator_construct_0xAC78(void* a, char* b);  // 1413f9000
extern "C" void std_Destroy_range_0xAC78(char* a, char* b, void* c);  // 1413f42c0
extern "C" void std_vector_Xlen_041e0(long long a);  // 1414041e0
extern "C" void sub_1414028a0(void* a, char* b, char* c);
extern "C" void sub_141404650(char* a, char* b);
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1413f5260(__int64* object /* src: GUESS (low) */, __int64 place /* src: GUESS (medium) */) {
    const unsigned long long MAXC = 0x17BFCD886B3E1ULL;
    __int64 oldBegin = object[0];
    __int64 insertIndex = (place - oldBegin) / 0xAC78LL;
    __int64 usedBytes = object[1] - oldBegin;
    if (usedBytes / 0xAC78LL == 0x17BFCD886B3E1LL)
        std_vector_Xlen_041e0(usedBytes);
    unsigned long long newSize = (unsigned long long)(usedBytes / 0xAC78LL) + 1;
    unsigned long long oldCapacity = (object[2] - oldBegin) / 0xAC78LL;
    unsigned long long newCapacity;
    if (oldCapacity <= MAXC - (oldCapacity >> 1)) {
        newCapacity = oldCapacity + (oldCapacity >> 1);
        if (newCapacity < newSize)
            newCapacity = newSize;
    } else {
        newCapacity = newSize;
    }
    unsigned long long elementCount = newCapacity;
    unsigned long long byteCount = 0xAC78ULL * newCapacity;
    char* newBuffer = (char*)g_bnet_ModDetails_dtor_pItem(byteCount);
    __int64 insertOffset = 0xAC78LL * insertIndex;
    Struct_1413f5260_v12* newElement = (Struct_1413f5260_v12*)(newBuffer + insertOffset);
    std_allocator_construct_0xAC78(object, (char*)newElement);
    char* inserted;
    try {
        inserted = (char*)newElement;
        __int64 oldEnd = object[1];
        __int64 oldStart = object[0];
        if (place == oldEnd) {
            std_Uninitialized_move((char*)oldStart, (char*)oldEnd, newBuffer, object);
        } else {
            std_Uninitialized_move((char*)oldStart, (char*)place, newBuffer, object);
            inserted = newBuffer;
            std_Uninitialized_move((char*)place, (char*)object[1], (char*)&newElement->unkAC78, object);
        }
    } catch (...) {
        sub_1414028a0(object, inserted, (char*)&newElement->unkAC78);
        sub_141404650((char*)object, newBuffer);
        throw;
    }
    if (object[0]) {
        std_Destroy_range_0xAC78((char*)object[0], (char*)object[1], object);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)object[0]);
        }
    }
    object[0] = (__int64)newBuffer;
    object[1] = (__int64)(newBuffer + 0xAC78ULL * newSize);
    object[2] = (__int64)(newBuffer + byteCount);
    return insertOffset + object[0];
}
