// name: MovementControllerActiveSetDescription::AddAgent  // src: LE_MAP (matched by reading the code, confidence: high: agent type, state name and buffer appended to the agent array of set descriptions)
// sub_1407a15e0: build temporary entry (flags=8) and register at +0x110
#include <stdint.h>

namespace {
// Struct_1407a15e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a15e0_self {
    unsigned char _pad_0[0x110];
    unsigned int entries;  // 110  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a15e0_self) == 0x114, "Struct_1407a15e0_self layout");
}

// Opaque_1407a15e0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407a15e0_extra;

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned int BSTArray_Add_a20d0(void* array, void* elem);  // 1407a20d0

namespace {
struct StrHolder {
    void* data;
    __forceinline StrHolder(void* const* src /* src: GUESS (medium) */) {
        BSFixedString_ctor_b1040(&data, (void*)src);
    }
    __forceinline ~StrHolder() {
        BSFixedString_Release(&data);
    }
};

struct Entry {
    StrHolder s1;
    StrHolder s2;
    void* ptr;
    int flags;

    __forceinline Entry(void* const* first /* src: GUESS (low) */,
                        void* const* second /* src: GUESS (low) */,
                        void* extra /* src: GUESS (low) */)
        : s1(first), s2(second), ptr(extra), flags(8) {}
};
}  // namespace

extern "C" void sub_1407a15e0(Struct_1407a15e0_self* self /* src: GUESS (medium) */,
                              void* const* first /* src: GUESS (low) */,
                              void* const* second /* src: GUESS (low) */,
                              Opaque_1407a15e0_extra* extra /* src: GUESS (low) */) {
    // Entry is a temporary; its string holders are released when it goes out of scope.
    Entry e(first, second, (void*)extra);
    BSTArray_Add_a20d0(&self->entries, &e.s1.data);
}
