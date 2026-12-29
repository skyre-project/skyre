// name: std::_Med3_unchecked  // src: GUESS (confidence: high) (the declaration in sub_141278840.cpp; the median-of-three step of std::sort over shared pointers)
// sub_1412786c0: sorts three shared-pointer slots (first, middle, last) in place with the given comparator.
// The comparator gets its two arguments as counted copies.
#include <intrin.h>
#include <cstddef>

namespace {
// Struct_1412786c0_control: the reference-count block of a shared pointer; src: SHAPE (unk<offset>)
struct Struct_1412786c0_control {
    void* unk0;                         // 00
    volatile long uses;                 // 08  // src: GUESS (confidence: high) (locked increment when the pointer is copied)
};
static_assert(offsetof(Struct_1412786c0_control, uses) == 0x8, "Struct_1412786c0_control layout");

// Struct_1412786c0_pointer: a shared pointer, object then control block; src: SHAPE (unk<offset>)
struct Struct_1412786c0_pointer {
    void* object;                       // 00  // src: GUESS (confidence: high) (std::shared_ptr layout)
    Struct_1412786c0_control* control;  // 08  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_1412786c0_pointer) == 0x10, "Struct_1412786c0_pointer layout");

// Struct_1412786c0_less: the empty comparator object passed by value; src: SHAPE
struct Struct_1412786c0_less {
    unsigned char unk0;  // 00
};
static_assert(sizeof(Struct_1412786c0_less) == 0x1, "Struct_1412786c0_less layout");
}

extern "C" bool CompareByNumber18_7a680(void* a1, void** left, void** right);  // 14127a680

namespace {
// A counted copy of a shared pointer, as made for a by-value argument.
static __forceinline Struct_1412786c0_pointer CopyPointer(const Struct_1412786c0_pointer* source) {
    if (source->control)
        _InterlockedIncrement(&source->control->uses);
    Struct_1412786c0_pointer copy;
    copy.object = source->object;
    copy.control = source->control;
    return copy;
}

// less(*right, *left), with the comparator taking counted copies.
static __forceinline bool Less(Struct_1412786c0_less* less, Struct_1412786c0_pointer* right, Struct_1412786c0_pointer* left) {
    Struct_1412786c0_pointer leftCopy = CopyPointer(left);
    Struct_1412786c0_pointer rightCopy = CopyPointer(right);
    return CompareByNumber18_7a680(less, (void**)&rightCopy, (void**)&leftCopy);
}

static __forceinline void SwapPointers(Struct_1412786c0_pointer* a, Struct_1412786c0_pointer* b) {
    void* object = b->object;
    b->object = a->object;
    a->object = object;
    Struct_1412786c0_control* control = b->control;
    b->control = a->control;
    a->control = control;
}
}

extern "C" void sub_1412786c0(Struct_1412786c0_pointer* first /* src: GUESS (high) */, Struct_1412786c0_pointer* middle /* src: GUESS (high) */,
                              Struct_1412786c0_pointer* last /* src: GUESS (high) */, Struct_1412786c0_less less /* src: GUESS (high) */) {
    if (Less(&less, middle, first))
        SwapPointers(first, middle);
    if (!Less(&less, last, middle))
        return;
    SwapPointers(middle, last);
    if (Less(&less, middle, first))
        SwapPointers(first, middle);
}
