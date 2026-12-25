// name: std::_Med3_unchecked  // src: GUESS (confidence: high) (the declaration comment in sub_141266490.cpp; sorts three elements with a predicate, the median-of-three step of std::sort)
// sub_141266190: orders *first, *middle, *last with the predicate so that the middle one is the median; elements are
// ref-counted handle pairs which the predicate receives by value (copied, count raised; the predicate releases them).
#include <intrin.h>
#include <cstddef>

namespace {
// Struct_141266190_control: the counted block a handle points to; src: SHAPE (only the count is used)
struct Struct_141266190_control {
    void* vtbl;                         // 00
    volatile long refCount;             // 08  // src: GUESS (confidence: high) (lock inc when the handle is copied)
};
static_assert(offsetof(Struct_141266190_control, refCount) == 0x8, "Struct_141266190_control layout");

// Struct_141266190_handle: one sorted element, an object pointer plus its control block; src: SHAPE (shared_ptr-like pair)
struct Struct_141266190_handle {
    void* object;                       // 00  // src: GUESS (confidence: medium) (pointer half of the pair)
    Struct_141266190_control* control;  // 08  // src: GUESS (confidence: high) (ref-counted half)
};
static_assert(sizeof(Struct_141266190_handle) == 0x10, "Struct_141266190_handle layout");

// copies a handle into a by-value argument slot, raising the count
static __forceinline void CopyHandle(Struct_141266190_handle* out, Struct_141266190_handle* src) {
    if (src->control)
        _InterlockedIncrement(&src->control->refCount);
    out->control = src->control;
    out->object = src->object;
}

static __forceinline void SwapHandles(Struct_141266190_handle* a, Struct_141266190_handle* b) {
    void* object = a->object;
    a->object = b->object;
    b->object = object;
    Struct_141266190_control* control = a->control;
    a->control = b->control;
    b->control = control;
}
}  // namespace

extern "C" bool CompareByNumber18_6fd00(void* less, void** left, void** right);  // 14126fd00

// calls the predicate with by-value copies of both elements
static __forceinline bool Less(char* less, Struct_141266190_handle* left, Struct_141266190_handle* right) {
    Struct_141266190_handle rightCopy;
    Struct_141266190_handle leftCopy;
    CopyHandle(&rightCopy, right);
    CopyHandle(&leftCopy, left);
    return CompareByNumber18_6fd00(less, (void**)&leftCopy, (void**)&rightCopy);
}

extern "C" void sub_141266190(Struct_141266190_handle* first /* src: GUESS (high) */, Struct_141266190_handle* middle /* src: GUESS (high) */,
                              Struct_141266190_handle* last /* src: GUESS (high) */, char less /* src: GUESS (high) */) {
    if (Less(&less, middle, first))
        SwapHandles(middle, first);
    if (Less(&less, last, middle)) {
        SwapHandles(last, middle);
        if (Less(&less, middle, first))
            SwapHandles(middle, first);
    }
}
