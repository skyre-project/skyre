// name: std::vector<0x5618>::_Reallocate  // src: GUESS (confidence: high) (relocate 0x5618-byte element array into new allocation, then tail-call std::vector::_Change_array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141455c10: relocate 0x5618-byte element array into new allocation, then tail-call sub_1414555f0
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(long long);
extern "C" void unknown_move_constructor(void*, void*);  // 141452890
extern "C" long long std_vector_Change_array_555f0(void*, void*, long long, long long);  // 1414555f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141455c10(long long* object /* src: GUESS (low) */, long long capacity /* src: GUESS (medium) */) {
    long long size = (object[1] - object[0]) / 0x5618;
    long long items = (long long)g_bnet_ModDetails_dtor_pItem(0x5618 * capacity);
    long long oldEnd = object[1];
    long long position = object[0];
    if (position != oldEnd) {
        long long sourceOffset = items - position;
        do {
            unknown_move_constructor((void*)(sourceOffset + position), (void*)position);
            position += 0x5618;
        } while (position != oldEnd);
    }
    return std_vector_Change_array_555f0(object, (void*)items, size, capacity);
}
