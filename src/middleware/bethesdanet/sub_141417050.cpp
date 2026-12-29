// name: std::vector<bnet::TransferEntry>::_Reallocate  // src: GUESS (confidence: high) (Vector grow: allocate newcap*0xB0 bytes, relocate 0xB0-byte elements, tail-call finalize)
// locals: src: GUESS (confidence: medium) (named from their use)
// Vector grow: allocate newcap*0xB0 bytes, relocate 0xB0-byte elements, tail-call finalize.
#include "global_names.h"  // global names
extern "C" void bnet_TransferEntry_TransferEntry_Move(void* dst, void* src);  // 141416050
extern "C" long long std_vector_Change_array_16f50(long long* vec, void* newbuf, long long count, long long newcap);  // 141416f50
extern "C" void* (*DAT_143356368)(unsigned long long);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141417050(long long* object /* src: GUESS (low) */, long long capacity /* src: GUESS (medium) */) {
    long long size = (object[1] - object[0]) / 0xB0;
    long long records = (long long)(*g_bnet_ModDetails_dtor_pItem)(0xB0 * capacity);
    long long oldEnd = object[1];
    long long position = object[0];
    if (position != oldEnd) {
        long long sourceOffset = records - position;
        do {
            bnet_TransferEntry_TransferEntry_Move((void*)(sourceOffset + position), (void*)position);
            position += 0xB0;
        } while (position != oldEnd);
    }
    return std_vector_Change_array_16f50(object, (void*)records, size, capacity);
}
