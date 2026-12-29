// name: CallWithScopedLock  // src: GUESS (confidence: low) (builds a RAII guard from src, passes it to sub_1401edf80, then destroys it; a lock-like wrapper)
// sub_1401ed7b0: construct a guard from src, call sub_1401edf80 with it, then destroy the guard.
#include <windows.h>

extern "C" void* BSFixedString_ctor_b1040(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" unsigned int sub_1401edf80(void* node, void* p);

namespace {
struct Guard {  // src: GUESS (medium) (RAII wrapper whose dtor calls sub_140eb1100)
    char d[8];  // src: GUESS (low) (opaque 8-byte guard storage)
    explicit Guard(void* const* src /* src: GUESS (medium) */) { BSFixedString_ctor_b1040(this, (void*)src); }
    ~Guard() { ((void (*)(void*))&BSFixedString_Release)(this); }
};
}

extern "C" unsigned int sub_1401ed7b0(long long ctx /* src: GUESS (low) */, void* const* src /* src: GUESS (medium) */) {
    Guard guard(src);  // src: GUESS (medium) (scoped guard built from src)
    unsigned int result = sub_1401edf80((void*)ctx, &guard);  // src: GUESS (medium) (return value of the guarded call)
    return result;
}
