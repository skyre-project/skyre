// name: DestroySmartPtrRange  // src: GUESS (confidence: medium) (loops over count elements calling each destructor, which decrements a refcount and deletes on zero)
// sub_140eba7e0: destructs a range of smart-pointer elements (refcount at +0x188, DeleteThis vfunc +8 on subobject +0x180)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
struct RefSub {
    void** vtbl;
    volatile long refCount;
};

struct Elem {
    char* ptr;
    __forceinline ~Elem() noexcept {
        if (ptr) {
            RefSub* sub = (RefSub*)(ptr + 0x180);
            if (_InterlockedExchangeAdd(&sub->refCount, -1) == 1) {
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}  // namespace

extern "C" void sub_140eba7e0(Elem** base, unsigned int start, unsigned int count) {
    if (count) {
        Elem* p = *base + start;
        u64 n = count;
        do {
            p->~Elem();
            ++p;
            --n;
        } while (n);
    }
}
