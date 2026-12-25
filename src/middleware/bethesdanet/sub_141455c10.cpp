// name: std::vector<0x5618>::_Reallocate  // src: GUESS (confidence: high) (relocate 0x5618-byte element array into new allocation, then tail-call std::vector::_Change_array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141455c10: relocate 0x5618-byte element array into new allocation, then tail-call sub_1414555f0
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(long long);
extern "C" void unknown_move_constructor(void*, void*);  // 141452890
extern "C" long long std_vector_Change_array_555f0(void*, void*, long long, long long);  // 1414555f0

extern "C" long long sub_141455c10(long long* object /* src: GUESS (low) */, long long a2) {
    long long v4 = (object[1] - object[0]) / 0x5618;
    long long v6 = (long long)g_bnet_ModDetails_dtor_pItem(0x5618 * a2);
    long long oldEnd = object[1];
    long long position = object[0];
    if (position != oldEnd) {
        long long sourceOffset = v6 - position;
        do {
            unknown_move_constructor((void*)(sourceOffset + position), (void*)position);
            position += 0x5618;
        } while (position != oldEnd);
    }
    return std_vector_Change_array_555f0(object, (void*)v6, v4, a2);
}
