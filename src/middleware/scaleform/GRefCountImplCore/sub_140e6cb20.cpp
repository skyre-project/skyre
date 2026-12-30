// name: GImageInfoBaseImpl::OnChange  // src: SCALEFORM_SDK (slot 1 of GImageInfoBaseImpl's change handler vtable in the GFx 3.3.94 library; drops the texture when the renderer goes)
// Detaches and releases the reference-counted object at +0x8 when a3 == 2.
#include "types/GImageInfoBaseImpl.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140e6cb20_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6cb20_cur {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e6cb20_cur) == 0x10, "Struct_140e6cb20_cur layout");
}

extern "C" void sub_140e6cb20(GImageInfoBaseImpl* imageInfo /* src: GUESS (low) */, void* a2, int actionCode /* src: GUESS (low) */) {
    (void)a2;
    void** slot = (void**)&imageInfo->RefCount;
    void* obj = *slot;
    if (obj && actionCode == 2) {
        void* owner = ((char*)imageInfo - 0x10 != nullptr) ? (void*)imageInfo : nullptr;
        (*(void (**)(void*, void*))(*(char**)obj + 0x58))(obj, owner);
        Struct_140e6cb20_cur* cur = (Struct_140e6cb20_cur*)*slot;
        if (cur) {
            if (_InterlockedExchangeAdd((volatile long*)&cur->refCount, -1) == 1) {
                if (cur)
                    (*(void (**)(void*, uint32_t))(cur->vtbl))(cur, 1);
            }
        }
        *slot = nullptr;
    }
}
