// name: hkMemoryStreamReader::hkMemoryStreamReader  // src: HAVOK_SDK (between matched neighbours of the same object 0.815, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkMemoryStreamReader::hkMemoryStreamReader(void const *,int,hkMemoryStreamReader::MemoryType))
// hkMemoryStreamReader ctor: init fields, use caller buffer or TLS-allocator copy when flag==0
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryStreamReader.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char DAT_141a1b928[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkMemoryStreamReader* sub_140cba4d0(hkMemoryStreamReader* self, const void* mem, unsigned int memSize, int ownsMem /* src: GUESS (medium) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkMemoryStreamReader_vftable;
    self->bufCurrent = 0;
    self->bufSize = memSize;
    self->markPos = -1;
    self->memType = ownsMem;
    if (ownsMem) {
        *(const void**)&self->buf = mem;
        return self;
    }
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* copyBuf = hkMemoryRouter_easyAlloc((void**)value->heap, memSize);
    *(void**)&self->buf = copyBuf;
    hkString_memCpy((char*)copyBuf, (char*)mem, (char*)(size_t)memSize);
    return self;
}
