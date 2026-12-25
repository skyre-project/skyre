// name: bnet::Account::NewTask_0x178_14131ea60  // src: GUESS (confidence: medium) (allocate 0x178-byte object via DAT_143356368 and forward to bnet::Account::RetrieveTask::RetrieveTask (ctor-style init))
// sub_14131ea60: allocate 0x178-byte object via DAT_143356368 and forward to sub_1413b6370 (ctor-style init)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long sub_1413b6370(void* obj, void* a, void* b, void* c, void* d);

extern "C" long long sub_14131ea60(void* self, void** src, void* c, void* d) {
    void* p = g_bnet_ModDetails_dtor_pItem(0x178);
    return sub_1413b6370(p, self, src[0], c, d);
}
