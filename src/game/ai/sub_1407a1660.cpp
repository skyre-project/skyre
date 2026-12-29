// name: MovementControllerActiveSetDescription::AddArbiter  // src: LE_MAP (matched by reading the code, confidence: high: arbiter type, state name and buffer appended to the arbiter array of set descriptions)
// sub_1407a1660: build temporary entry (flags=0x100) and register at base
#include <stdint.h>

// Opaque_1407a1660_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407a1660_extra;

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned int BSTArray_Add_a2010(void* base /* src: GUESS (medium) */, void* entry /* src: GUESS (medium) */);  // 1407a2010

namespace {
struct StrHolder {
    void* data;
    __forceinline StrHolder(void* const* src) {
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

    __forceinline Entry(void* const* src1 /* src: GUESS (low) */, void* const* src2 /* src: GUESS (low) */, void* extra /* src: GUESS (low) */)
        : s1(src1), s2(src2), ptr(extra), flags(0x100) {}
};
}  // namespace

// Entry is a stack temporary: its string holders are released when this returns.
extern "C" void sub_1407a1660(unsigned* base /* src: GUESS (medium) */, void* const* str1Src /* src: GUESS (low) */, void* const* str2Src /* src: GUESS (low) */, Opaque_1407a1660_extra* extra /* src: GUESS (low) */) {
    Entry e(str1Src, str2Src, (void*)extra);  // src: GUESS (medium) (stack temporary passed to base)
    BSTArray_Add_a2010(base, &e);
}
