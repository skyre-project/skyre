// name: std::vector<0x40>::_Emplace_reallocate_14140fc90  // src: GUESS (confidence: high) (deque<64-byte block> reallocate-and-relocate (grow map, move elements, free old map))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14140fc90: deque<64-byte block> reallocate-and-relocate (grow map, move elements, free old map)
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void std_vector_Xlen_121c0();  // 1414121c0
extern "C" void std_Uninitialized_move_0x40(char* a, char* b, char* c, char* d, char* e, char* f);  // 141410330
extern "C" void std_Destroy_range_0x40_0f520(char* a, char* b);  // 14140f520
extern "C" __int64 FixedString_FixedString_Move_7c310(__int64 a, __int64 b);  // 14137c310
extern "C" void sub_141411da0(char* a, long long b, long long c);
extern "C" void sub_1414122d0(char* a, char* b);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_14140fc90(long long* allocator /* src: GUESS (medium) */, long long place /* src: GUESS (medium) */, long long entry /* src: GUESS (medium) */) {
    long long oldBegin = allocator[0];
    long long insertOffset = place - oldBegin;
    long long oldSize = (allocator[1] - oldBegin) >> 6;
    if (oldSize == 0x3FFFFFFFFFFFFFFLL)
        std_vector_Xlen_121c0();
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
    unsigned long long byteCount = newCapacity << 6;
    long long newBuffer = (long long)((void* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(byteCount);
    unsigned long long alignedOffset = (unsigned long long)insertOffset & 0xFFFFFFFFFFFFFFC0ULL;
    long long blk = alignedOffset + newBuffer;
    FixedString_FixedString_Move_7c310(blk, entry);
    long long curBlk = blk;
    try {
        long long s = allocator[0];
        long long e = allocator[1];
        if (place == e) {
            std_Uninitialized_move_0x40((char*)s, (char*)e, (char*)newBuffer, (char*)allocator, (char*)(blk + 0x40), (char*)newBuffer);
        } else {
            std_Uninitialized_move_0x40((char*)s, (char*)place, (char*)newBuffer, (char*)allocator, (char*)(blk + 0x40), (char*)newBuffer);
            curBlk = newBuffer;
            std_Uninitialized_move_0x40((char*)place, (char*)e, (char*)(blk + 0x40), (char*)allocator, (char*)(blk + 0x40), (char*)newBuffer);
        }
    } catch (...) {
        sub_141411da0((char*)allocator, curBlk, blk + 0x40);
        sub_1414122d0((char*)allocator, (char*)newBuffer);
        throw;
    }
    if (allocator[0]) {
        std_Destroy_range_0x40_0f520((char*)allocator[0], (char*)allocator[1]);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)((char*)allocator[0]);
        }
    }
    allocator[0] = newBuffer;
    allocator[1] = newBuffer + (long long)(newSize << 6);
    allocator[2] = (long long)byteCount + newBuffer;
    return alignedOffset + (unsigned long long)allocator[0];
}
