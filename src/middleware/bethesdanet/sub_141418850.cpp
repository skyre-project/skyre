// name: bnet::BethesdaNetClientHandle::Make  // src: GUESS (confidence: medium) (Allocates 0x30-byte object, constructs via BethesdaNetClientHandle::Create, stores result and vtable-like fn ptr into *self)
// Allocates 0x30-byte object, constructs via sub_1414606c0, stores result and vtable-like fn ptr into *self.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* sub_1414606c0(void* obj, long long a2, long long sink, long long a4, long long a5);
extern "C" void* bnet_DeleteSharedStateLock_18790(void* self);  // 141418790
extern "C" void** sub_141418850(void** self, long long session /* src: GUESS (medium) */, long long sink /* src: GUESS (medium) */, long long a4, long long a5) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x30);
    self[0] = sub_1414606c0(p, session, sink, a4, a5);
    self[1] = (void*)bnet_DeleteSharedStateLock_18790;
    return self;
}
