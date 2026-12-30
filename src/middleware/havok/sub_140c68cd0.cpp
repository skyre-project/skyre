// name: hkBinaryTagfileReader::~hkBinaryTagfileReader  // src: EXE (RTTI: slot 0 of hkBinaryTagfileReader's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkBinaryTagfileReader.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

// hkBaseObject ctor: set vtable, optional alloc-size dispatch via TLS memory manager
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkBinaryTagfileReader* sub_140c68cd0(hkBinaryTagfileReader* self, char flags) {
    *(char**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int blockBytes;
    if (memSize == 0xFFFF)
        blockBytes = 0x10;
    else
        blockBytes = memSize;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = Value->heap;
    mm->blockFree(self, blockBytes);
    return self;
}
