// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements global object's refcount at +8, on zero calls vtbl[0] then weak-count release at +0xC and)
// 2026-11-16 fix: the virtual calls written `(*(R (**)(A))obj->vtbl[N])(..)` / `(*(R (**)(A))(*(void***)obj)[N])(..)` cast the
// slot VALUE to a pointer-to-function-pointer and dereferenced it once more (call [[vtbl+8N]]); now &slot.
// retail +0x28: mov rax,[rbx]; call [rax]   +0x3a: mov rax,[rbx]; call [rax+8].
#include "msvc_shared_ptr.h"
#include "public_slots.h"
#include "types/std__Ref_count_base.h"
#include <intrin.h>

extern "C" void* DAT_143358fb0;

extern "C" void sub_1417b8f80() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143358fb0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
