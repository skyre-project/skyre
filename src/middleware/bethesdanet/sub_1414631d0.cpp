// name: bnet::SharedReference::`scalar deleting destructor'  // src: GUESS (confidence: medium) (base-class dtor body (vptr stores, refcount release, optional free of 0x20-byte object))
// sub_1414631d0: base-class dtor body (vptr stores, refcount release, optional free of 0x20-byte object)
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1414631d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414631d0_p {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414631d0_p) == 0x18, "Struct_1414631d0_p layout");
}

extern "C" void* bnet_OwnedPointer_dtor_81d80(void** self);  // 141481d80
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b1c918[];
extern "C" char DAT_141b1c828[];
extern "C" long long DAT_143356640;

extern "C" void* sub_1414631d0(Struct_1414631d0_p* p, unsigned flags /* src: GUESS (medium) */) {
    void** self = (void**)p;
    ((void (*)(void*))&bnet_OwnedPointer_dtor_81d80)(&p->unk10);
    self[1] = bnet_SecureSocket_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_SecureSocketCount, -1);
    self[0] = bnet_SocketInterface_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))&operator_delete_sized)(p, 0x20);
    return p;
}
