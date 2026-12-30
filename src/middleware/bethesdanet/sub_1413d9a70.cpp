// name: bnet::Catalog::StartCategoryPathByIdRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from key category_id)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d9a70: flag-dispatched builder over a vfunc result, returns a1
#include "global_names.h"  // global names

namespace {
// Struct_1413d9a70_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d9a70_p {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d9a70_p) == 0x1A78, "Struct_1413d9a70_p layout");
}
extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void bnet_MakeOperation_AndQueueCallback_d83f0(void* self, unsigned long long k, void* arg);  // 1413d83f0
extern "C" long long bnet_Catalog_ListCategoryPathRequest_ctor_3d850(void* a, long long b, void* c);  // 14143d850
extern "C" void bnet_DeleteObject_d7f70(long long);  // 1413d7f70
extern "C" void* (*DAT_143356368)(unsigned int);

namespace {
struct Tmp {
    long long v13;
    void (*fn14)(long long);
    long long v15;
    void (*fn16)(long long);
    long long v17;
    long long v18;
};
struct Guard {
    ~Guard() {}
};
struct Frame {
    Guard g;
    Tmp t;
};
}

extern "C" void* sub_1413d9a70(void* object /* src: GUESS (low) */, long long catalogId /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    Frame f;
    bool isNotRunning = !bnet_Library_IsRunning();
    char* vt = *(char**)callback;
    if (isNotRunning) {
        void* copy = (*(void* (**)(void*, void*))(vt + 0x18))(callback, &f.t.v13);
        bnet_MakeOperation_AndQueueCallback_d83f0(object, 0x1000000000006ULL, copy);
        if (f.t.fn14)
            f.t.fn14(f.t.v13);
        return object;
    } else {
        void* requestCallback = (*(void* (**)(void*, void*))(vt + 0x18))(callback, &f.t.v15);
        void* memory = (*g_bnet_ModDetails_dtor_pItem)(0x23040);
        f.t.v13 = bnet_Catalog_ListCategoryPathRequest_ctor_3d850(memory, catalogId, requestCallback);
        f.t.fn14 = bnet_DeleteObject_d7f70;
        f.t.v17 = 0;
        f.t.v18 = 0;
        Struct_1413d9a70_p* p = (Struct_1413d9a70_p*)bnet_GetGlobalContext();
        bnet_Network_StartRequest(p->network, object, &f.t.v13);
        if (f.t.fn14)
            f.t.fn14(f.t.v13);
        f.t.v13 = 0;
        if (f.t.fn16)
            f.t.fn16(f.t.v15);
        return object;
    }
}
