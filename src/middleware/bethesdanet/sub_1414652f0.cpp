// name: std::_Func_impl::_Copy  // src: GUESS (confidence: low) (allocates a callable with the same captured pointer, as an owned pointer)
// Returns a copy of the callable on the heap, as an owned pointer.
#include "bnet_callable.h"
#include "global_names.h"  // global names

extern "C" char DAT_141b1d8a8[];  // the callable's vtable
extern "C" void bnet_DeleteObject_5d000(void* callable) throw(...);  // 14145d000: deletes the copy
extern "C" void sub_14145cf70(bnet::PointerCallable* temporary) throw(...);  // deletes what is left of a temporary: nothing

extern "C" bnet::OwnedPointer* sub_1414652f0(const bnet::PointerCallable* self, bnet::OwnedPointer* result) noexcept {
    bnet::PointerCallable* copy = (bnet::PointerCallable*)g_bnet_ModDetails_dtor_pItem(sizeof(bnet::PointerCallable));
    copy->vtbl = DAT_141b1d8a8;
    copy->target = self->target;
    result->object = copy;
    result->deleter = bnet_DeleteObject_5d000;
    sub_14145cf70(nullptr);
    return result;
}
