// name: bnet::Mods::NewListAuthoredCollectionRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url /ugcmods/v2/collection/me, caller ListAuthoredCollection)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_Mods_ListAuthoredCollectionRequest_ctor(void*, void*, void*, void*);  // 14135d370

extern "C" void* sub_1412d8d40(void** sharedRef /* src: GUESS (medium) */, void* a2, void* a3) {
    struct Pair {
        void* p;
        void* q;
    };
    void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
    CountedObject* r9 = (CountedObject*)sharedRef[1];
    Pair v = {0, 0};
    if (r9) {
        _InterlockedIncrement((volatile long*)&r9->refCount);
        r9 = (CountedObject*)sharedRef[1];
    }
    void* rax = sharedRef[0];
    v.q = r9;
    v.p = rax;
    return bnet_Mods_ListAuthoredCollectionRequest_ctor(obj, &v, a2, a3);
}
