// name: bnet::NewSessionOperation  // src: GUESS (confidence: medium) (allocate 0x168-byte object via allocator pointer, then tail-call SessionOperation::SessionOperation(obj, a1, a2, a3))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141388fb0: allocate 0x168-byte object via allocator pointer, then tail-call sub_1413b36a0(obj, a1, a2, a3).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long SessionOperation_ctor_b36a0(void*, long long, long long, long long);  // 1413b36a0

extern "C" long long sub_141388fb0(long long operation /* src: GUESS (medium) */, long long context /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x168);
    return SessionOperation_ctor_b36a0(memory, operation, context, callback);
}
