#include "global_names.h"
// name: bnet::Subscription::Owner::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Deleting destructor: resets vptrs, deletes CRITICAL_SECTION at +0x10, frees object (size 0x38) if flag bit 0 set)
// Deleting destructor: resets vptrs, deletes CRITICAL_SECTION at +0x10, frees object (size 0x38) if flag bit 0 set.

namespace {
// Struct_14130a690_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130a690_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char criticalSection[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14130a690_self) == 0x18, "Struct_14130a690_self layout");
}
extern "C" void bnet_CriticalSection_dtor();  // 1412ed480
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141ae87c8[];
extern "C" char DAT_141ae87c0[];

extern "C" void* sub_14130a690(Struct_14130a690_self* self, char flags) {
    self->vtbl = bnet_impl_SharedMutex_vftable;
    ((void (*)(void*))bnet_CriticalSection_dtor)(&self->criticalSection);
    self->vtbl = bnet_impl_RefCount_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x38);
    return self;
}
