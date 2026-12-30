// name: bnet::Catalog::StartListCategoryPathRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d9d70: dispatch on sub_1412fce70; builds result via vtable out-param and cleanup callbacks.
#include "global_names.h"  // global names

namespace {
// Struct_1413d9d70_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d9d70_r {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d9d70_r) == 0x1A78, "Struct_1413d9d70_r layout");
}
extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void bnet_MakeOperation_AndQueueCallback_d83f0(void* self, unsigned long long tag, void* v);  // 1413d83f0
extern "C" long long bnet_Catalog_ListCategoryPathRequest_ctor_3d6d0(void* heap, long long catalogId, void* contentType);  // 14143d6d0
extern "C" void bnet_DeleteObject_d7f70(long long);  // 1413d7f70
extern "C" void* DAT_143356368;

namespace {
struct Pend {
    long long arg;
    void (*fn)(long long);
    ~Pend() {
        if (fn) fn(arg);
    }
};
struct Frame {
    long long v13;
    void (*v14)(long long);
    long long v15;
    void (*v16)(long long);
    long long v17;
    long long v18;
};
}

extern "C" void* sub_1413d9d70(void* object /* src: GUESS (low) */, long long categoryId /* src: GUESS (medium) */, long long* callback /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        Pend p;
        void* copy = (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &p);
        bnet_MakeOperation_AndQueueCallback_d83f0(object, 0x1000000000006ULL, copy);
        return object;
    } else {
        Frame f;
        void* requestCallback = (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &f.v15);
        void* heap = (*(void* (**)(unsigned int)) & g_bnet_ModDetails_dtor_pItem)(0x23040);
        f.v13 = bnet_Catalog_ListCategoryPathRequest_ctor_3d6d0(heap, categoryId, requestCallback);
        f.v14 = bnet_DeleteObject_d7f70;
        f.v17 = 0;
        f.v18 = 0;
        Struct_1413d9d70_r* r = (Struct_1413d9d70_r*)bnet_GetGlobalContext();
        bnet_Network_StartRequest(r->network, object, &f.v13);
        if (f.v14) f.v14(f.v13);
        f.v13 = 0;
        if (f.v16) f.v16(f.v15);
        return object;
    }
}
