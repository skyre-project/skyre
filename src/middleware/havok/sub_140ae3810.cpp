// name: hkbFootIkModifier::~hkbFootIkModifier  // src: EXE (RTTI: slot 0 of hkbFootIkModifier's vtable, the deleting destructor)
// sub_140ae3810: scalar deleting destructor for 0x100-byte Havok object
#include "types/hkMemoryAllocator.h"
#include "types/hkbFootIkModifier.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;

extern "C" void** hkbFootIkModifier_dtor_0ad40(hkbFootIkModifier* self, __int64 flags, __int64 a3, __int64 a4);  // 140b0ad40
extern "C" void crt_global_delete(__int64 aw1);  // 141177a80

extern "C" hkbFootIkModifier* sub_140ae3810(hkbFootIkModifier* self /* src: GUESS (high) */, int flags /* src: GUESS (medium) */, __int64 a3, __int64 a4) {
    hkbFootIkModifier_dtor_0ad40(self, flags, a3, a4);
    if (flags & 1) {
        if (flags & 4) {
            ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x100);
            return self;
        }
        uint16_t sz = self->memSizeAndFlags;
        unsigned int freeSize = (sz == 0xFFFF) ? 0x100 : sz;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = tls->heap;
        alloc->blockFree(self, freeSize);
    }
    return self;
}
