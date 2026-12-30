// name: bnet::Mods::StartGetReleaseNotes  // src: GUESS (confidence: low) (Dispatches on bnet::Library::IsRunning; fills release-guarded out-params via vtable+0x18, then calls the helper chain and returns a1)
// Dispatches on sub_1412fce70; fills release-guarded out-params via vtable+0x18, then calls the helper chain and returns a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e2d70_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e2d70_p {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e2d70_p) == 0x1A78, "Struct_1412e2d70_p layout");
}

extern "C" bool bnet_Library_IsRunning(void* self);  // 1412fce70
extern "C" void bnet_MakeOperation_AndQueueCallback_da970(void* self, unsigned long long k, void* p);  // 1412da970
extern "C" void* bnet_Mods_GetReleaseNotesRequest_ctor_5b2b0(void* self, void* a, void* out);  // 14135b2b0
extern "C" void bnet_DeleteObject_d72c0(long long v);  // 1412d72c0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* (*DAT_143356368)(unsigned int);

namespace {
struct Rel2 {
    long long v;
    void (*fn)(long long);
    ~Rel2() {
        if (fn) fn(v);
    }
};
struct Rel4 {
    long long v;
    void (*fn)(long long);
    long long x;
    long long y;
    ~Rel4() {
        if (fn) fn(v);
    }
};
}

extern "C" void* sub_1412e2d70(char* self /* src: GUESS (medium) */, void* releaseKey /* src: GUESS (medium) */, char* factory /* src: GUESS (medium) */) {
    bool ok = bnet_Library_IsRunning(self);
    if (!ok) {
        Rel2 g1;
        (*(void* (**)(void*, void*))(*(char**)factory + 0x18))(factory, &g1);
        void* r = self;
        bnet_MakeOperation_AndQueueCallback_da970(self, 0x1000000000006ULL, r);
        return self;
    } else {
        Rel4 g2;
        (*(void* (**)(void*, void*))(*(char**)factory + 0x18))(factory, &g2);
        void* obj = g_bnet_ModDetails_dtor_pItem(0x23040);
        void* res = bnet_Mods_GetReleaseNotesRequest_ctor_5b2b0(obj, releaseKey, &g2);
        {
            Rel2 g1;
            g1.v = (long long)res;
            g1.fn = bnet_DeleteObject_d72c0;
            g2.x = 0;
            g2.y = 0;
            Struct_1412e2d70_p* p = (Struct_1412e2d70_p*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(p->network, self, &g1);
        }
        return self;
    }
}
