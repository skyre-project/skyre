// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::CopyableCallable<<lambda_a3c4541099af4325677440eef8bea468> >::Move  // src: GUESS (confidence: high) (by vtable slot: slot 0x3 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable; 12 of 12 other sourced functions in this slot have the name)
// Makes a callable out of the object's target and the two arguments, and hands it to the caller.
#include "bnet_containers.h"

namespace {
struct CallableTarget {
    void* vtbl;                         // 00
    char target[1];                     // 08
};
}

extern "C" bnet::OwnedPointer* bnet_std_Functional_ctor_32ca0(bnet::OwnedPointer* out, void* target, void* argument, unsigned long long size);  // 141332ca0: bnet_std::Functional::Functional

extern "C" bnet::OwnedPointer* sub_14133b320(CallableTarget* self, bnet::OwnedPointer* out, void* argument, unsigned long long size) {
    bnet::OwnedPointer temporary;
    bnet::OwnedPointer* made = bnet_std_Functional_ctor_32ca0(&temporary, self->target, argument, size);
    *out = *made;
    made->object = nullptr;
    made->deleter = nullptr;
    if (temporary.deleter)
        temporary.deleter(temporary.object);
    return out;
}
