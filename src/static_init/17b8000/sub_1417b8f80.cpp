// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements global object's refcount at +8, on zero calls vtbl[0] then weak-count release at +0xC and)
// 2026-11-16 fix: the virtual calls written `(*(R (**)(A))obj->vtbl[N])(..)` / `(*(R (**)(A))(*(void***)obj)[N])(..)` cast the
// slot VALUE to a pointer-to-function-pointer and dereferenced it once more (call [[vtbl+8N]]); now &slot.
// retail +0x28: mov rax,[rbx]; call [rax]   +0x3a: mov rax,[rbx]; call [rax+8].
#include "public_slots.h"
#include <intrin.h>

namespace {
// Struct_1417b8f80_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417b8f80_v0 {
    long unk00;                         // 00
    unsigned char _pad_4[0x4];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417b8f80_v0) == 0x10, "Struct_1417b8f80_v0 layout");
}
extern "C" void* DAT_143358fb0;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_1417b8f80() {
    volatile Struct_1417b8f80_v0* stdRefAlt = (Struct_1417b8f80_v0*)DAT_143358fb0;
    __int64 result = 0;
    if (stdRefAlt) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&stdRefAlt->useCount, -1);
        if ((int)result == 1) {
            result = ((long long (*)(void *))(*(StdRefCountBase_vtbl**)stdRefAlt)->Destroy)((void*)stdRefAlt);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd((volatile long*)&stdRefAlt->weakCount, -1) == 1)
                return ((long long (*)(void *))(*(StdRefCountBase_vtbl**)stdRefAlt)->DeleteThis)((void*)stdRefAlt);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
    return result;
}
