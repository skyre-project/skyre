// BSAnimationGraphChannel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimationGraphChannel.h
#include "types/BSAnimationGraphChannel.h"
#include "global_names.h"  // global names
extern "C" char DAT_141802f70[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_14021f0c0  name: BSAnimationGraphChannel::~BSAnimationGraphChannel  // src: COMMONLIB (vtable slot 0x0: virtual ~BSAnimationGraphChannel())
// BSAnimationGraphChannel scalar deleting destructor: set vtable, base dtor on +0x10, optional delete(this,0x20).
BSAnimationGraphChannel* BSAnimationGraphChannel::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14021f0c0);
    *(void**)this = BSAnimationGraphChannel_vftable;
    BSFixedString_Release(&this->channelName);  // channelName sits at +0x10; releases the BSFixedString
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x20);
    return this;  // src: GUESS (low)
}
