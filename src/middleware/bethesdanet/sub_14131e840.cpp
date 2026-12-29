// name: bnet::Account::NewSessionOperation  // src: GUESS (confidence: medium) (allocate 0x168 bytes via the global allocator, then tail-call SessionOperation::SessionOperation(alloc, a1, a2, a3))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131e840: allocate 0x168 bytes via the global allocator, then tail-call sub_1413b36a0(alloc, a1, a2, a3).
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* SessionOperation_ctor_b36a0(void* a, void* b, void* c, void* d);  // 1413b36a0

extern "C" void* sub_14131e840(void* operation /* src: GUESS (medium) */, void* a2, void* callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x168);
    return SessionOperation_ctor_b36a0(memory, operation, a2, callback);
}
