// name: bnet::Task::`scalar deleting destructor'_WithProxy  // src: GUESS (confidence: low) (drops the shared pointer at +0x60 and the owned object at +0x30 and by the flag frees the task)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141392d80_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392d80_v5 {
    unsigned char _pad_0[0xC];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141392d80_v5) == 0x10, "Struct_141392d80_v5 layout");
}

namespace {
// Struct_141392d80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392d80_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* weakControl;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    void* resource;                        // 30  src: GUESS (medium)
    unsigned char deleter[0x28];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sharedState[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141392d80_self) == 0x68, "Struct_141392d80_self layout");
}
// sub_141392d80: object teardown (member dtor at +0x60, callback, refcount release, vtable reset, global dec, optional sized free 0x88).
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b00440[];
extern "C" long long DAT_143356648;

extern "C" void* sub_141392d80(Struct_141392d80_self* self, unsigned flags) noexcept {
    std_shared_ptr_dtor_84e80((void**)&self->sharedState);
    void (*function)(void*) = *(void (**)(void*))(&self->deleter);
    if (function)
        function(self->resource);
    self->resource = 0;
    volatile Struct_141392d80_v5* unk10 = (Struct_141392d80_v5*)self->weakControl;
    if (unk10 && _InterlockedExchangeAdd((volatile long*)&unk10->weakCount, -1) == 1)
        (*(void (**)(void*))(*(char**)unk10 + 8))((void*)unk10);
    self->vtbl = bnet_NotificationConnection_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_NotificationConnectionCount, -1);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x88);
    return self;
}
