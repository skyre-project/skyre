// name: ReleaseRefHandlePair  // src: GUESS (confidence: low) (decrements two refcounts at +0x28 and calls a vtable slot on the +0x20 sub-object when they reach ze)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1401da330: release two refcounted handles (a1[1] then a1[0]); vfunc[1] on +0x20 when count&0x3ff==0.
#include <windows.h>

namespace {
// Struct_1401da330_handles: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401da330_handles {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1401da330_handles) == 0x10, "Struct_1401da330_handles layout");
}

namespace {
__forceinline static void rc_release(void** slot /* src: GUESS (high) */) {
    char* obj = (char*)*slot;  // src: GUESS (medium)
    if (obj) {
        volatile long* refCount = (volatile long*)(obj + 0x28);  // src: GUESS (medium)
        long prevCount = _InterlockedExchangeAdd(refCount, -1);  // src: GUESS (medium)
        // Fire the release vfunc only when the low 10 bits hit zero.
        if ((((unsigned)(prevCount - 1)) & 0x3FF) == 0) {
            void* subObj = obj + 0x20;  // src: GUESS (medium)
            ((NiRefObject*)subObj)->DeleteThis();
        }
    }
}

}  // namespace
extern "C" void sub_1401da330(Struct_1401da330_handles* handles /* src: GUESS (high) */) {
    rc_release(&handles->unk08);
    rc_release(&handles->unk00);
}
