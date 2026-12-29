// name: bnet::Subscription::Owner::New  // src: GUESS (confidence: medium) (Allocates and initialises a 0x38-byte object (vtable, flag=1, critical section at +0x10); returns it)
// Allocates and initialises a 0x38-byte object (vtable, flag=1, critical section at +0x10); returns it.
#include "global_names.h"  // global names
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460
extern "C" char DAT_143356368[];
extern "C" char DAT_141ae87c8[];

namespace {
struct Obj141309f30 {
    void** vt;
    unsigned int flag;
    char cs[0x38 - 0x10];
};

}  // namespace
extern "C" void* sub_141309f30() {
    Obj141309f30* p = (Obj141309f30*)(*(void* (**)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x38);
    p->flag = 1;
    p->vt = (void**)bnet_impl_SharedMutex_vftable;
    bnet_CriticalSection_ctor(p->cs);
    return p;
}
