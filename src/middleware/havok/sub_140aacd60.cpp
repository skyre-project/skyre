// name: hkBufferedStreamWriter::~hkBufferedStreamWriter  // src: EXE (RTTI: slot 0 of hkBufferedStreamWriter's vtable, the deleting destructor)
// sub_140aacd60: flag-driven dispatch on object at a1 (TLS-value vtable call or sub_141177a80).
#include "types/hkBufferedStreamWriter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkBufferedStreamWriter_dtor_ac9a0(hkBufferedStreamWriter* p);  // 140aac9a0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkBufferedStreamWriter* sub_140aacd60(hkBufferedStreamWriter* self, char flags) {
    hkBufferedStreamWriter_dtor_ac9a0(self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned allocSize;
    if (memSizeAndFlags == 0xFFFF)
        allocSize = 0x30;
    else
        allocSize = memSizeAndFlags;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
