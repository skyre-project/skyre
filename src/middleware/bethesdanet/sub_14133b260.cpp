// name: bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::CopyableCallable<<lambda_83c0c6d7897936d7f5f63d2879161653> >::Move  // src: GUESS (confidence: high) (by vtable slot: slot 0x3 of bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,void __cdecl(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>,bnet::HttpResponseInfo> && __ptr64)>::ICopyableCallable; 12 of 12 other sourced functions in this slot have the name)
// Returns a new functional that holds a copy of the callable inside this one.
#include "bnet_support.h"

namespace {

struct Callable {
    void* vtable;                       // 00
    char target[1];                     // 08  the function object itself
};

struct TemporaryFunctional : bnet::OwnedPointer {
    __forceinline ~TemporaryFunctional() {
        if (deleter)
            deleter(object);
    }
};

}  // namespace

// bnet_std::Functional's constructor: uses the buffer if the callable fits into it, else the heap
extern "C" bnet::OwnedPointer* bnet_std_Functional_ctor_32b20(bnet::OwnedPointer* self, void* target, void* buffer, size_t room);  // 141332b20

extern "C" bnet::OwnedPointer* sub_14133b260(Callable* self, bnet::OwnedPointer* result, void* buffer, size_t room) {
    TemporaryFunctional temporary;
    bnet::OwnedPointer* source = bnet_std_Functional_ctor_32b20(&temporary, self->target, buffer, room);
    *result = *source;
    source->object = nullptr;
    source->deleter = nullptr;
    return result;
}
