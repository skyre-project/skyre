// name: bnet::Account::MakeTask_0x178_14131c760  // src: GUESS (confidence: medium) (Allocates 0x178-byte object, constructs via bnet::Account::RetrieveTask::RetrieveTask, stores result and vtable slot, returns out-ptr)
// Allocates 0x178-byte object, constructs via sub_1413b6370, stores result and vtable slot, returns out-ptr.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* bnet_Account_RetrieveTask_ctor(void* obj, void* req, void* a3val, long long* a4, void* a5);  // 1413b6370
extern "C" void bnet_DeleteObject_1d7f0(void* a1);  // 14131d7f0

extern "C" void** sub_14131c760(void** out /* src: GUESS (low) */, long long req /* src: GUESS (medium) */, void** a3, long long a4, void* a5) {
    void* v = ((void* (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x178);
    *out = bnet_Account_RetrieveTask_ctor(v, (void*)req, *a3, (long long*)a4, a5);
    out[1] = (void*)bnet_DeleteObject_1d7f0;
    return out;
}
