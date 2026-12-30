// name: hkStreamWriter::~hkStreamWriter  // src: EXE (RTTI: slot 0 of hkStreamWriter's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403feab0: cloned from sub_1403fe740 (same instruction shape; address references re-pointed by shapeclone.py)
// hkBaseObject scalar deleting destructor (sub_1403feab0): vptr store, conditional free via TLS allocator vtbl+0x10.
#include "types/hkStreamWriter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkStreamWriter* sub_1403feab0(hkStreamWriter* self, char flags) {
    try {
        *(void**)self = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return self;
        if ((flags & 4) == 0) {
            unsigned short w = self->memSizeAndFlags;
            unsigned int allocSize;
            if (w == 0xFFFF)
                allocSize = 0x10;
            else
                allocSize = w;
            hkMemoryAllocator* allocator = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
            allocator->blockFree(self, allocSize);
        } else {
            ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x10);
        }
        return self;
    } catch (...) {
        throw;
    }
}
