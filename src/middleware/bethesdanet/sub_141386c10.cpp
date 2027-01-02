// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_WithSharedPtr_141386c10  // src: GUESS (confidence: medium) (drops the shared pointer it holds and by the flag frees the callable)
// sub_141386c10: shared-control-block release of a1->[0x18]; optional free of a1 (size 0x20) if (a2&1).
#include <intrin.h>
#include "types/std__Ref_count_base.h"

namespace {
// Struct_141386c10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386c10_a1 {
    unsigned char _pad_0[0x18];
    char* sharedControl;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141386c10_a1) == 0x20, "Struct_141386c10_a1 layout");
}

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141386c10(Struct_141386c10_a1* self, unsigned flags) {
    std__Ref_count_base* p = (std__Ref_count_base*)self->sharedControl;
    if (p) {
        if (_InterlockedExchangeAdd((volatile long*)&p->useCount, -1) == 1) {
            (*(void (**)(void*))(p->vtbl))(p);
            if (_InterlockedExchangeAdd((volatile long*)&p->weakCount, -1) == 1)
                (*(void (**)(void*))((char *)p->vtbl + 8))(p);
        }
    }
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    return self;
}
