// name: bnet::Callback<bnet::impl::FixedString<2048,1,1,bnet::impl::StdAllocator<char> >,bnet::HttpResponseInfo>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of bnet::BaseCallback; 59 of 59 other sourced functions in this slot have the name)
// Deleting-dtor style wrapper: run base dtor sub_1412d1870(this); if (flag & 1) sub_1415a743c(this, 0xce0); return this.
#include "types/Callback.h"
extern "C" void bnet_Callback_dtor_d1870(void* p);  // 1412d1870
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" Callback* sub_1412d1fc0(Callback* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Callback_dtor_d1870(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0xce0u);
    return self;  // src: GUESS (low)
}
