// name: hkQueue<hkJobQueue::JobQueueEntry>::releaseMemory  // src: HAVOK_SDK (between matched neighbours of the same object 0.974; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkQueue<hkJobQueue::JobQueueEntry>::releaseMemory(void))
// sub_140bfa030: if (self->count) dispatch vslot+0x10 on TLS object->+0x58 with (count<<8)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bfa030_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bfa030_self {
    long long buffer;                    // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bfa030_self) == 0x10, "Struct_140bfa030_self layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140bfa030(Struct_140bfa030_self* self) {
    unsigned int count = self->count;
    if (count) {
        long long rbx = self->buffer;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree((void*)rbx, count << 8);
    }
}
