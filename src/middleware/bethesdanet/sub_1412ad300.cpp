// name: bnet::Callback<bnet::UniquePtr<bnet::impl::FixedVector<bnet::Legal::Document,5,1,1,bnet::impl::StdAllocator<bnet::Legal::Document> > >,bnet::HttpResponseInfo>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of bnet::BaseCallback; 59 of 59 other sourced functions in this slot have the name)
// Destroys a callback and frees it if flag 1 is set. Class (RTTI):
// bnet::Callback<bnet::UniquePtr<bnet::impl::FixedVector<bnet::Legal::Document,5,1,1,StdAllocator<bnet::Legal::Document> >
// >,bnet::HttpResponseInfo>.
#include "bnet_callback.h"

extern "C" void operator_delete_sized(void* block, size_t size);  // 1415a743c: operator delete

using Callback = bnet::Callback<bnet::OwnedPointer>;

extern "C" Callback* sub_1412ad300(Callback* self, unsigned int flags) noexcept {
    self->params.answer.Reset();
    self->callable.Reset();
    if (flags & 1)
        operator_delete_sized(self, sizeof(Callback));
    return self;
}
