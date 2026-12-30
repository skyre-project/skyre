// name: ReleaseTypedRefHandle  // src: GUESS (confidence: low) (checks type tag at *handle+0x18 against 0/0x6f/0x24, then drops strong and weak refcounts at handle[)
#include "types/Struct_140593320.h"
#include "types/Struct_140575800.h"
#include <intrin.h>

namespace {
// Struct_1405a99f0_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405a99f0_refCounted {
    void* vtbl;                        // 00  src: GUESS (medium)
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405a99f0_refCounted) == 0x10, "Struct_1405a99f0_refCounted layout");
}
// sub_1405a99f0: type-tag check, then release of refcounted handle at a1[1] (strong +8, weak +0xC); else calls sub_140575800.
extern "C" long long ReleaseSharedControlBlock_75800(void*);

extern "C" char sub_1405a99f0(Struct_140575800* handle /* src: GUESS (medium) */) {
    int typeTag = handle->response->resultCode;  // src: GUESS (medium)
    if (typeTag == 0 || typeTag == 0x6f || typeTag == 0x24) {
        Struct_1405a99f0_refCounted* refCounted = (Struct_1405a99f0_refCounted*)handle->controlBlock;  // src: GUESS (medium)
        if (refCounted && !_InterlockedDecrement((volatile long*)&refCounted->useCount)) {
            // last strong ref: destroy object, then drop weak ref
            (*(void (**)(void*))(refCounted->vtbl))(refCounted);
            if (_InterlockedExchangeAdd((volatile long*)&refCounted->weakCount, -1) == 1)
                (*(void (**)(void*))(((char*)refCounted->vtbl) + 8))(refCounted);
        }
        return 1;
    }
    ReleaseSharedControlBlock_75800(handle);
    return 0;
}
