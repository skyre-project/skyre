// name: hkbEventQueue::~hkbEventQueue  // src: GUESS (confidence: high) (frees the ring buffer of 0x18-byte events on the thread's heap)
// sub_140ad18d0 -- if this[1] (int) nonzero: mgr = TlsGetValue(tls)->+0x58; mgr->vslot2(mgr, this[0], n*24).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad18d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad18d0_self {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ad18d0_self) == 0x10, "Struct_140ad18d0_self layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" void sub_140ad18d0(Struct_140ad18d0_self* self) {
    int n = self->unk08;
    if (n != 0) {
        void* p0 = self->unk00;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mgr = tls->heap;
        mgr->blockFree(p0, n * 24);
    }
}
