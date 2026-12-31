// name: std::_Func_impl::_Copy  // src: GUESS (confidence: low) (allocates a callable with the same captured pointer, as an owned pointer)
// Returns a copy of the callable on the heap, as an owned pointer.
#include "bnet_callable.h"
#include "global_names.h"  // global names

extern "C" char DAT_141b1d878[];  // the callable's vtable
extern "C" void bnet_DeleteObject_5d000(void* callable) throw(...);  // 14145d000: deletes the copy
extern "C" void sub_14145cfa0(bnet::PointerCallable* temporary) throw(...);  // deletes what is left of a temporary: nothing

extern "C" bnet::OwnedPointer* sub_141465350(const bnet::PointerCallable* self, bnet::OwnedPointer* result) noexcept {
    bnet::PointerCallable* copy = (bnet::PointerCallable*)g_bnet_ModDetails_dtor_pItem(sizeof(bnet::PointerCallable));
    copy->vtbl = bnet_std_Functional_IsFrameHeaderComplete_vftable;
    copy->target = self->target;
    result->object = copy;
    result->deleter = bnet_DeleteObject_5d000;
    sub_14145cfa0(nullptr);
    return result;
}
