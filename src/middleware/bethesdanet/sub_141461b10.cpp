#include "global_names.h"
// name: bnet::LockedReference::~LockedReference  // src: GUESS (confidence: medium) (sets derived vtable, calls base dtor LockedReference::Reset, restores base vtable, returns it)
// sub_141461b10: sets derived vtable, calls base dtor sub_141465ce0, restores base vtable, returns it.
extern "C" void sub_141465ce0(void*);
extern "C" char DAT_141b1cc50[];
extern "C" char DAT_141b1cc40[];

extern "C" void* sub_141461b10(void** self /* src: GUESS (high) */) {
    try {
        *self = bnet_AsyncOperationHost_vftable;
        sub_141465ce0(self);
    } catch (...) {
        throw;
    }
    *self = bnet_AsyncOperationHost_Base_vftable;
    return bnet_AsyncOperationHost_Base_vftable;
}
