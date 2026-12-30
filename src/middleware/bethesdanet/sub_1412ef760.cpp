// name: bnet::StartStreamDownload  // src: GUESS (confidence: medium) (makes a StreamRequest from address and headers and queues it; file and image downloads start with it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412ef760: builds a result object via allocator/ctor path or vtable-produced out-struct path; returns a1.
#include <new>
#include "global_names.h"  // global names

namespace {
struct Out {
    unsigned long long d;
    void (*f)(unsigned long long);
    ~Out() {
        if (f) f(d);
    }
};
}

extern "C" unsigned char bnet_Library_IsRunning(void* a);  // 1412fce70
extern "C" void bnet_HttpRequest_HttpRequest_FromUrl(void* out, unsigned long long a, void* b, void* c);  // 1413748a0
extern "C" void bnet_MakeOperation_AndQueueCallback_db1b0(void* a, unsigned long long b, void* c);  // 1412db1b0
extern "C" void* bnet_StreamRequest_ctor_74ea0(void* a, void* b, unsigned long long c, unsigned long long d, unsigned long long e, void* f);  // 141374ea0
extern "C" void bnet_DeleteObject_eded0(unsigned long long);  // 1412eded0
extern "C" void bnet_Client_QueueTask_ee6b0(void* a, void* b, void* c);  // 1412ee6b0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int sub_1412fe140(char* a);
extern "C" char DAT_141afbde8[];
extern "C" void* (*DAT_143356368)(unsigned long long);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412ef760(void* object /* src: GUESS (low) */, unsigned long long* a2, void* callback /* src: GUESS (low) */) {
    if (bnet_Library_IsRunning(object)) {
        Out g2;
        bnet_HttpRequest_HttpRequest_FromUrl(&g2, a2[0], a2 + 4, callback);
        unsigned long long* queryPtr = (unsigned long long*)kUnknownFileSize;
        if (a2[1]) queryPtr = a2 + 1;
        unsigned long long contextRef = *(unsigned long long*)((char*)bnet_GetGlobalContext() + 0x1a70) + 0x6b0;
        void* m = (*g_bnet_ModDetails_dtor_pItem)(0x11F0);
        void* streamRequest = bnet_StreamRequest_ctor_74ea0(m, &g2, a2[2], a2[3], *queryPtr, &contextRef);
        Out g1;
        g1.d = (unsigned long long)streamRequest;
        g1.f = bnet_DeleteObject_eded0;
        if (sub_1412fe140((char*)bnet_GetLibrarySettings()))
            ((char*)streamRequest)[0x208] = 1;
        bnet_Client_QueueTask_ee6b0(*(void**)((char*)bnet_GetGlobalContext() + 0x1a70), object, &g1);
        return object;
    } else {
        Out g1;
        void* copy = (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &g1);
        bnet_MakeOperation_AndQueueCallback_db1b0(object, 0x1000000000006ULL, copy);
        return object;
    }
}
