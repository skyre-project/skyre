// name: ReleaseRefCountedPair  // src: GUESS (confidence: medium) (decrements refcounts at ctrl+8 for two pointers, calls vtable slot 1 delete on last release)
// 2026-11-16 fix: the virtual calls written `(*(R (**)(A))obj->vtbl[N])(..)` / `(*(R (**)(A))(*(void***)obj)[N])(..)` cast the
// slot VALUE to a pointer-to-function-pointer and dereferenced it once more (call [[vtbl+8N]]); now &slot.
// retail +0x31 / +0x4a: mov rax,[rcx]; call [rax+8].
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "types/NiRefObject.h"

extern "C" __int64 sub_140882200(volatile signed __int32** counted_pair /* src: GUESS (medium) */) {
    s64 ret = 0;  // src: GUESS (medium) (holds the release result of the second block)
    try {
        volatile signed __int32* second_ctrl = counted_pair[1];  // src: GUESS (medium) (ref-count block at pair+8)
        if (second_ctrl) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)(second_ctrl + 2), 0xFFFFFFFF);
            if ((int)ret == 1)
                ret = ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)second_ctrl)->DeleteThis)(second_ctrl);
        }
        volatile signed __int32* first_ctrl = *counted_pair;  // src: GUESS (medium) (ref-count block at pair+0)
        if (first_ctrl) {
            if (_InterlockedExchangeAdd((volatile long*)(first_ctrl + 2), 0xFFFFFFFF) == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)first_ctrl)->DeleteThis)(first_ctrl);
        }
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}
