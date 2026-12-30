// name: bnet::Account::MakeTask_0x178_14131c7d0  // src: GUESS (confidence: medium) (Allocates 0x178 bytes via the IAT allocator, builds the object with bnet::Account::RetrieveTask::RetrieveTask)
// Allocates 0x178 bytes via the IAT allocator, builds the object with sub_1413b6370, and stores the vtable-like pointer sub_14131d7f0 at +8.
#include "global_names.h"  // global names
extern "C" void* bnet_Account_RetrieveTask_ctor(void* p, void* req, void* a3v, long long* a4, __int64 a5);  // 1413b6370
extern "C" void bnet_DeleteObject_1d7f0(void* a1);  // 14131d7f0
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void** sub_14131c7d0(void** out /* src: GUESS (medium) */, long long req /* src: GUESS (medium) */, void** sessionRef /* src: GUESS (medium) */, long long parentRef /* src: GUESS (medium) */, __int64 a5) {
    void* v = g_bnet_ModDetails_dtor_pItem(0x178);
    out[0] = bnet_Account_RetrieveTask_ctor(v, (void*)req, *sessionRef, (long long*)parentRef, a5);
    out[1] = (void*)bnet_DeleteObject_1d7f0;
    return out;
}
