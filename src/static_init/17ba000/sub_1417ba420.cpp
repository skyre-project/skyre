// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, destroys via vtable[0] at zero, then weak count at +0xc frees via vta)
#include "public_slots.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_1417ba420_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417ba420_v0 {
    char* unk00;                        // 00
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417ba420_v0) == 0x10, "Struct_1417ba420_v0 layout");
}

extern "C" void* DAT_1433593d0;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" {
long long sub_1417ba420() {
    Struct_1417ba420_v0* stdRef = (Struct_1417ba420_v0*)DAT_1433593d0;
    long result;
    if (stdRef) {
        result = _InterlockedExchangeAdd((volatile long*)&stdRef->useCount, -1);
        if (result == 1) {
            result = ((long long (*)(void *))(*(StdRefCountBase_vtbl**)stdRef)->Destroy)(stdRef);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd((volatile long*)&stdRef->weakCount, -1) == 1)
                return ((long long (*)(void *))(*(StdRefCountBase_vtbl**)stdRef)->DeleteThis)(stdRef);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
    return result;
}
}
