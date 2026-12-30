// name: std::vector<0x40>::_Emplace_reallocate_14140f590  // src: GUESS (confidence: high) (makes a larger block of 0x40-byte elements, places the new one and moves the old ones)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14140f590_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14140f590_v15 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x1F];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14140f590_v15) == 0x48, "Struct_14140f590_v15 layout");
}
extern "C" void std_Uninitialized_move_0x40(void* a, void* b, void* c, void* d);  // 141410330
extern "C" void std_vector_Xlen_121c0(void* a);  // 1414121c0
extern "C" void std_Destroy_range_0x40_0f520(void* a, void* b, void* c);  // 14140f520
extern "C" void sub_141411da0(void* a, unsigned long long b, unsigned long long c);
extern "C" void sub_1414122d0(char* a, char* b);
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_14140f590(long long* allocator /* src: GUESS (medium) */, long long place /* src: GUESS (medium) */) {
    long long oldBegin = allocator[0];
    long long insertOffset = place - oldBegin;
    long long oldSize = (allocator[1] - oldBegin) >> 6;
    if (oldSize == 0x3FFFFFFFFFFFFFFLL)
        std_vector_Xlen_121c0((void*)oldBegin);
    unsigned long long newSize = (unsigned long long)oldSize + 1;
    unsigned long long oldCapacity = (allocator[2] - oldBegin) >> 6;
    unsigned long long halfCapacity = oldCapacity >> 1;
    unsigned long long newCapacity;
    if (oldCapacity <= 0x3FFFFFFFFFFFFFFULL - halfCapacity) {
        newCapacity = halfCapacity + oldCapacity;
        if (newCapacity < newSize)
            newCapacity = newSize;
    } else {
        newCapacity = newSize;
    }
    unsigned long long elementCount = newCapacity;
    unsigned long long byteCount = newCapacity << 6;
    long long newBuffer = (long long)g_bnet_ModDetails_dtor_pItem(byteCount);
    long long copy = newBuffer;
    long long inserted = 0;
    long long afterNew = 0;
    unsigned long long alignedOffset = (unsigned long long)insertOffset & 0xFFFFFFFFFFFFFFC0ULL;
    try {
        copy = newBuffer;
        alignedOffset = (unsigned long long)insertOffset & 0xFFFFFFFFFFFFFFC0ULL;
        Struct_14140f590_v15* entry = (Struct_14140f590_v15*)((long long)alignedOffset + newBuffer);
        long long unk40 = (long long)&entry->unk40;
        afterNew = unk40;
        entry->unk00 = 0;
        entry->unk08 = 0;
        entry->unk10 = 0;
        entry->unk18 = 0;
        entry->unk20 = 0;
        entry->unk08 = *(long long*)((long long)alignedOffset + newBuffer);
        inserted = (long long)entry;
        long long oldEnd = allocator[1];
        long long reloadedBegin = allocator[0];
        if (place == oldEnd) {
            std_Uninitialized_move_0x40((void*)reloadedBegin, (void*)oldEnd, (void*)newBuffer, allocator);
        } else {
            std_Uninitialized_move_0x40((void*)reloadedBegin, (void*)place, (void*)newBuffer, allocator);
            inserted = copy;
            std_Uninitialized_move_0x40((void*)place, (void*)allocator[1], (void*)unk40, allocator);
        }
    } catch (...) {
        sub_141411da0(allocator, inserted, afterNew);
        sub_1414122d0((char*)allocator, (char*)elementCount);
        throw;
    }
    if (allocator[0]) {
        std_Destroy_range_0x40_0f520((void*)allocator[0], (void*)allocator[1], allocator);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)allocator[0]);
        }
    }
    allocator[0] = copy;
    allocator[1] = copy + (long long)(newSize << 6);
    allocator[2] = (long long)byteCount + copy;
    return alignedOffset + (unsigned long long)allocator[0];
}
