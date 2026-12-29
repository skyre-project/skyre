// name: hkOstream::hkOstream_FromMemory  // src: GUESS (confidence: medium) (makes a 0x30-byte memory stream writer over the given buffer on the thread's heap)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aaed20: hkOstream-style ctor; TLS allocator alloc(0x30), init, store buffer at +0x10
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkOstream.h"
#include "types/hkBufferedStreamWriter.h"
#include <windows.h>
#include "global_names.h"  // global names

// hkBufferedStreamWriter in sub_140aaed20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" char DAT_1419bf0a0[];
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkBufferedStreamWriter_ctor_ac940(void** self, void* stream, int cap, char flag);  // 140aac940

struct Opaque_140aaed20_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkOstream* sub_140aaed20(hkOstream* self, Opaque_140aaed20_a2* stream /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkOstream_vftable;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkBufferedStreamWriter* memory = (hkBufferedStreamWriter*)mm->blockAlloc(0x30);
    memory->memSizeAndFlags = 0x30;
    *(void**)&self->writer = hkBufferedStreamWriter_ctor_ac940((void**)memory, stream, cap, flag);
    return self;
}
