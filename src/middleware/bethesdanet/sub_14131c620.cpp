// name: bnet::Account::MakeSessionOperation  // src: GUESS (confidence: medium) (allocate 0x168-byte object, construct via SessionOperation::SessionOperation, store result and vtbl-like pointer at +0/+8, return this)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131c620: allocate 0x168-byte object, construct via sub_1413b36a0, store result and vtbl-like pointer at +0/+8, return this.
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* SessionOperation_ctor_b36a0(void*, void*, void*, void*);  // 1413b36a0
extern "C" void* bnet_DeleteTask_1d770(void* self);  // 14131d770

extern "C" void** sub_14131c620(void** out /* src: GUESS (medium) */, void* operation /* src: GUESS (medium) */, void* a3, void* callback /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x168);
    out[0] = SessionOperation_ctor_b36a0(memory, operation, a3, callback);
    out[1] = (void*)bnet_DeleteTask_1d770;
    return out;
}
