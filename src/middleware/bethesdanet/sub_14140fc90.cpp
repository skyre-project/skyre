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

extern "C" unsigned long long sub_14140fc90(long long* a1, long long a2, long long a3) {
    long long oldBegin = a1[0];
    long long insertOffset = a2 - oldBegin;
    long long oldSize = (a1[1] - oldBegin) >> 6;
    if (oldSize == 0x3FFFFFFFFFFFFFFLL)
        std_vector_Xlen_121c0();
    unsigned long long newSize = (unsigned long long)oldSize + 1;
    unsigned long long oldCapacity = (a1[2] - oldBegin) >> 6;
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
    long long v13 = (long long)((void* (*)(unsigned long long))g_bnet_ModDetails_dtor_pItem)(byteCount);
    unsigned long long alignedOffset = (unsigned long long)insertOffset & 0xFFFFFFFFFFFFFFC0ULL;
    long long blk = alignedOffset + v13;
    FixedString_FixedString_Move_7c310(blk, a3);
    long long curBlk = blk;
    try {
        long long s = a1[0];
        long long e = a1[1];
        if (a2 == e) {
            std_Uninitialized_move_0x40((char*)s, (char*)e, (char*)v13, (char*)a1, (char*)(blk + 0x40), (char*)v13);
        } else {
            std_Uninitialized_move_0x40((char*)s, (char*)a2, (char*)v13, (char*)a1, (char*)(blk + 0x40), (char*)v13);
            curBlk = v13;
            std_Uninitialized_move_0x40((char*)a2, (char*)e, (char*)(blk + 0x40), (char*)a1, (char*)(blk + 0x40), (char*)v13);
        }
    } catch (...) {
        sub_141411da0((char*)a1, curBlk, blk + 0x40);
        sub_1414122d0((char*)a1, (char*)v13);
        throw;
    }
    if (a1[0]) {
        std_Destroy_range_0x40_0f520((char*)a1[0], (char*)a1[1]);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)((char*)a1[0]);
        }
    }
    a1[0] = v13;
    a1[1] = v13 + (long long)(newSize << 6);
    a1[2] = (long long)byteCount + v13;
    return alignedOffset + (unsigned long long)a1[0];
}
