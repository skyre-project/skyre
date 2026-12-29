// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (a callable with an object and another function, copied to the heap)
// Makes a copy of a callable that holds an object and another function.
#include "bs_game_types.h"
#include "std_function_ops.h"
#include "global_names.h"

struct Capture {
    void* object;                       // 00
    stdfn::Function inner;              // 08
};
struct Callable {
    const void* vtbl;                   // 00
    Capture capture;                    // 08
};
static_assert(offsetof(Callable, capture) == 8 && sizeof(Callable) == 0x50, "Callable layout");
extern "C" char DAT_141aefba8[];  // vtable
extern "C" void MemoryManager_SizedDeallocate(void* block, size_t bytes);  // 14010ed20: operator delete

extern "C" Callable* sub_1413344d0(const Capture* capture) {
    Callable* copy = (Callable*)GameAllocate(sizeof(Callable));
    try {
        copy->vtbl = std_Func_impl_no_alloc_lambda_272eb9f99de14b04e8a95a64d1179f9a_void_BSPlatform_BNetResult_unsigned_int64_BSTAr;
        copy->capture.object = capture->object;
        copy->capture.inner.CopyConstruct(&capture->inner);
    } catch (...) {
        MemoryManager_SizedDeallocate(copy, sizeof(Callable));
        throw;
    }
    return copy;
}
