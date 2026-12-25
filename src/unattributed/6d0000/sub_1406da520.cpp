// name: ReleaseRefPair  // src: GUESS (confidence: low) (decrements refcounts on refs[1] and refs[0] via interlocked decrement, frees inner object at zero)
// Releases two refcounted sub-objects (a1[1] first, then a1[0] via scope guard).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1406da520_refs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406da520_refs {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1406da520_refs) == 0x10, "Struct_1406da520_refs layout");
}

namespace {
__forceinline void rel_ref(char* obj /* src: GUESS (medium) */) {
    if (obj) {
        char* sub = obj + 0x20;  // src: GUESS (medium) inner refcounted object
        if ((_InterlockedDecrement((volatile long*)(obj + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)sub)->DeleteThis();
    }
}
struct RelGuard {
    char* held;  // src: GUESS (medium) object released on scope exit
    ~RelGuard() { rel_ref(held); }
};
}

extern "C" void sub_1406da520(Struct_1406da520_refs* refs /* src: GUESS (medium) */) {
    RelGuard guard{(char*)refs->unk00};  // src: GUESS (medium) released last
    rel_ref((char*)refs->unk08);
}
