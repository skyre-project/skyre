// name: bnet::MakeSessionOperation  // src: GUESS (confidence: medium) (Allocate 0x168-byte object, construct via SessionOperation::SessionOperation, store result + vtable into *a1, return a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocate 0x168-byte object, construct via sub_1413b36a0, store result + vtable into *a1, return a1.
#include "global_names.h"  // global names
extern "C" void* bnet_DeleteTask_1d770(void* a1);  // 14131d770
extern "C" void* SessionOperation_ctor_b36a0(void*, void*, void*, void*);  // 1413b36a0
extern "C" void* (*DAT_143356368)(unsigned);

extern "C" void** sub_141388f40(void** a1, void* operation /* src: GUESS (medium) */, void* a3, void* callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x168);
    a1[0] = SessionOperation_ctor_b36a0(memory, operation, a3, callback);
    a1[1] = (void*)bnet_DeleteTask_1d770;
    return a1;
}
