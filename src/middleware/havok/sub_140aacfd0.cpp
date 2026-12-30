// name: hkStdioStreamReader::~hkStdioStreamReader  // src: EXE (RTTI: slot 0 of hkStdioStreamReader's vtable, the deleting destructor)
// sub_140aacfd0: calls sub_140aace50(self); if flags&1 forwards to sub_141177a80 (flags&4) or TLS manager vtbl+0x10 with size (word@+8, 0xFFFF->0x28); returns self.
#include "types/hkMemoryRouter.h"
#include "types/hkStdioStreamReader.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void hkStdioStreamReader_dtor_ace50(void* self);  // 140aace50
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkStdioStreamReader* sub_140aacfd0(hkStdioStreamReader* self, char flags) {
    hkStdioStreamReader_dtor_ace50(self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x28u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
