// name: hkOstream::hkOstream_FromMemory  // src: GUESS (confidence: medium) (makes a 0x30-byte memory stream writer over the given buffer on the thread's heap)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aaed20: hkOstream-style ctor; TLS allocator alloc(0x30), init, store buffer at +0x10
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkOstream.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aaed20_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aaed20_v8 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140aaed20_v8) == 0xA, "Struct_140aaed20_v8 layout");
}

extern "C" char DAT_1419bf0a0[];
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkBufferedStreamWriter_ctor_ac940(void** self, void* stream, int cap, char flag);  // 140aac940

struct Opaque_140aaed20_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" hkOstream* sub_140aaed20(hkOstream* self, Opaque_140aaed20_a2* a2, unsigned int a3, unsigned char a4) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkOstream_vftable;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    Struct_140aaed20_v8* memory = (Struct_140aaed20_v8*)mm->blockAlloc(0x30);
    memory->unk08 = 0x30;
    *(void**)&self->writer = hkBufferedStreamWriter_ctor_ac940((void**)memory, a2, a3, a4);
    return self;
}
