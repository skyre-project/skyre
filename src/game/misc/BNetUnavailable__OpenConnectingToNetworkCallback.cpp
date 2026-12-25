// BNetUnavailable__OpenConnectingToNetworkCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BNetUnavailable__OpenConnectingToNetworkCallback.h
#include "types/BNetUnavailable__OpenConnectingToNetworkCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14095e6a0  name: BNetUnavailable::OpenConnectingToNetworkCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting dtor: set vptr; if (flags&1) sized-free(this,16); return this
BNetUnavailable__OpenConnectingToNetworkCallback* BNetUnavailable__OpenConnectingToNetworkCallback::Destruct_14095e6a0(char flags) {
    SKD_FN(14095e6a0);
    *(char**)this = IMessageBoxCallback_vftable;
    // flags bit 0 is the delete-this request; the object is 16 bytes
    if (flags & 1) operator_delete_sized(this, 0x10);
    return this;
}
