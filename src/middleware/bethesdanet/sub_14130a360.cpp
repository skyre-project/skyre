#include "global_names.h"
// name: bnet::Subscription::Owner::~Owner  // src: GUESS (confidence: medium) (Dtor-style thunk: set vtbl 0x1ae87c8, DeleteCriticalSection(this+0x10), set vtbl 0x1ae87c0, return dword [this+8])
// Dtor-style thunk: set vtbl 0x1ae87c8, DeleteCriticalSection(this+0x10), set vtbl 0x1ae87c0, return dword [this+8].

namespace {
// Struct_14130a360_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130a360_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char criticalSection[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14130a360_a1) == 0x18, "Struct_14130a360_a1 layout");
}
extern "C" char DAT_141ae87c8[];
extern "C" char DAT_141ae87c0[];
extern "C" void bnet_CriticalSection_dtor(void* cs);  // 1412ed480: DeleteCriticalSection thunk

extern "C" unsigned int sub_14130a360(Struct_14130a360_a1* self /* src: GUESS (medium) */) {
    self->vtbl = bnet_impl_SharedMutex_vftable;
    bnet_CriticalSection_dtor(&self->criticalSection);  // the critical section at +0x10 (retail: add rcx,0x10); was called with no argument
    self->vtbl = bnet_impl_RefCount_vftable;
    return self->refCount;
}
