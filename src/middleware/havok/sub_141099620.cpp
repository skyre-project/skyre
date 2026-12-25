// name: hkpCharacterProxyListener::~hkpCharacterProxyListener  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpCharacterProxyListener())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141099620: vtable store + conditional TLS-allocator vfunc free / sub_141177a80 release (dtor-style thunk, size 0x100).
#include "types/hkpCharacterProxyListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a89318[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpCharacterProxyListener* sub_141099620(hkpCharacterProxyListener* self, char flags) {
    try {
        *(void**)self = hkpCharacterProxyListener_vftable;
        if (flags & 1) {
            if (!(flags & 4)) {
                hkMemoryAllocator* memoryAllocator = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
                memoryAllocator->blockFree(self, 8);
                return self;
            }
            ((void (*)(void*, int))crt_global_delete)(self, 8);
        }
        return self;
    } catch (...) {
        throw;
    }
}
