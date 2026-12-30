// name: BSResource::`anonymous namespace'::LooseFileAsyncChild::DoClose  // src: FO4_PDB (order: between 140ed5030 and 140ed62b0; same size, bytes alike, no other candidate close; FO4 size 38, here 38)
// sub_140ed5160 -- LooseFileAsyncChild: clear flag bits 1-3 (&= 0xFFFFFFF1) in the dword at +0x10 of
// the embedded functor (parent at +0x60, functor at parent+0x30) with a CAS loop, then call the
// functor's vtable slot 2 (tail call).
#include "types/BSResource__AsyncStream.h"
#include "types/BSResource___A0x5f811faa__LooseFileAsyncChild.h"
#include <intrin.h>

namespace {
// Struct_140ed5160_unk60: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ed5160_unk60 {
    unsigned char _pad_0[0x30];
    unsigned char asyncStream[0x8];  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ed5160_unk60) == 0x38, "Struct_140ed5160_unk60 layout");
}

extern "C" long long sub_140ed5160(BSResource___A0x5f811faa__LooseFileAsyncChild* self) {
    BSResource__AsyncStream* functor = (BSResource__AsyncStream*)((Struct_140ed5160_unk60*)self->parentStream)->asyncStream;  // src: GUESS (medium) (embedded functor per header comment) [retyped functor -> BSResource__AsyncStream: GUESS (confidence: medium), read off the code]
    _m_prefetchw(&functor->flags);
    volatile long* flags = (volatile long*)&functor->flags;  // src: GUESS (medium) (dword at functor+0x10)
    long observed;  // src: GUESS (medium) (flag value read before the CAS attempt)
    do {
        observed = *flags;
    } while (_InterlockedCompareExchange(flags, observed & 0xFFFFFFF1, observed) != observed);
    return ((long long (*)(void*))(*(BSResource__AsyncStream_vtbl**)functor)->DoClose)(functor);
}
