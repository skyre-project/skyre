// name: bnet_std::Functional::CopyableCallable::Copy_141339850  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "types/std__Ref_count_base.h"

namespace {
// Struct_141339850_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141339850_a1 {
    unsigned char _pad_0[0x8];
    void* target;                        // 08  src: GUESS (medium)
    char* ctrl;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141339850_a1) == 0x18, "Struct_141339850_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_328c0(void* tmp, void* src, void* buffer, unsigned long long room);  // 1413328c0

namespace {
struct SnapTmp {
    void* a;
    void (*b)(void*);
};
}

// Copies a shared-pointer-like handle at a1 into a2 via helper sub_1413328c0, then releases the temp control block.
extern "C" void** sub_141339850(Struct_141339850_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    std__Ref_count_base* ctrl = (std__Ref_count_base*)self->ctrl;
    if (ctrl) {
        _InterlockedIncrement((volatile long*)&ctrl->useCount);
        ctrl = (std__Ref_count_base*)self->ctrl;
    }
    void* src[2];
    src[0] = self->target;
    src[1] = ctrl;

    SnapTmp tmp;
    void** functional = (void**)bnet_std_Functional_ctor_328c0(&tmp, src, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    if (tmp.b)
        tmp.b(tmp.a);
    tmp.a = 0;
    ctrl = (std__Ref_count_base*)src[1];
    if (ctrl) {
        if (_InterlockedExchangeAdd((volatile long*)&ctrl->useCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)ctrl + 0))(ctrl);
            if (_InterlockedExchangeAdd((volatile long*)&ctrl->weakCount, -1) == 1)
                (*(void (**)(void*))(*(char**)ctrl + 8))(ctrl);
        }
    }
    return out;
}
