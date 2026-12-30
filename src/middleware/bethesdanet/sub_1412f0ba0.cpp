// name: bnet::StartUploadChunk_1412f0ba0  // src: GUESS (confidence: low) (dispatch on bnet::Library::IsRunning; build {obj,fn} functors via sub-system calls, release on scope exit)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412f0ba0: dispatch on sub_1412fce70; build {obj,fn} functors via sub-system calls, release on scope exit.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f0ba0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f0ba0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char path[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f0ba0_a2) == 0x28, "Struct_1412f0ba0_a2 layout");
}

namespace {
// Struct_1412f0ba0_b2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f0ba0_b2 {
    unsigned char _pad_0[0x1A70];
    void* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f0ba0_b2) == 0x1A78, "Struct_1412f0ba0_b2 layout");
}

namespace {
// Struct_1412f0ba0_base_unk1A70: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1412f0ba0_base::unk1A70; class not known)
struct Struct_1412f0ba0_base_unk1A70 {
    unsigned char _pad_0[0x6B0];
    unsigned char unk6B0[0x8];  // 6B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412f0ba0_base_unk1A70) == 0x6B8, "Struct_1412f0ba0_base_unk1A70 layout");
}

namespace {
// Struct_1412f0ba0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f0ba0_base {
    unsigned char _pad_0[0x1A70];
    Struct_1412f0ba0_base_unk1A70* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f0ba0_base) == 0x1A78, "Struct_1412f0ba0_base layout");
}

namespace {
struct Fn {
    void* obj;
    void (*fn)(void*);
    ~Fn() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" unsigned char bnet_Library_IsRunning(void* a);  // 1412fce70
extern "C" void bnet_UploadChunkRequest_ctor_42b60(void* out, void* str, void* chunkSize, void* pathBuf, void* callback, bool b1, bool b2);  // 141342b60
extern "C" void* bnet_WinHttpTransport_Create(void* self, long long host, long long a3, long long a4, void* options);  // 141343350
extern "C" void bnet_DeleteObject_d7080(void* p);  // 1412d7080
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int sub_1412fe140(char* a);
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_Client_QueueTask_ee740(void* a, void* b, void* c);  // 1412ee740
extern "C" void* bnet_MakeOperation_AndQueueCallback_db100(void* a, unsigned long long b, void* c);  // 1412db100
extern "C" void* (*DAT_143356368)(unsigned int);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412f0ba0(void* object /* src: GUESS (low) */, Struct_1412f0ba0_a2* uploadInfo /* src: GUESS (medium) */, void* factory /* src: GUESS (medium) */) {
    Fn transportHolder;
    if (bnet_Library_IsRunning(object)) {
        Fn function;
        bnet_UploadChunkRequest_ctor_42b60(&function, ((void**)uploadInfo)[0], ((void**)uploadInfo)[1], &uploadInfo->path, factory, true, true);
        Struct_1412f0ba0_base* base = (Struct_1412f0ba0_base*)bnet_GetGlobalContext();
        void* unk6B0 = &base->network->unk6B0;
        void* p = g_bnet_ModDetails_dtor_pItem(0x31a8);
        char* transportObj = (char*)bnet_WinHttpTransport_Create(p, (long long)(&function), (long long)((void**)uploadInfo)[2], (long long)((void**)uploadInfo)[3], &unk6B0);
        transportHolder.obj = transportObj;
        transportHolder.fn = (void (*)(void*))bnet_DeleteObject_d7080;
        void* c = bnet_GetLibrarySettings();
        if (sub_1412fe140((char*)c))
            transportObj[0x200] = 1;
        Struct_1412f0ba0_b2* b2 = (Struct_1412f0ba0_b2*)bnet_GetGlobalContext();
        bnet_Client_QueueTask_ee740(b2->network, object, &transportHolder);
    } else {
        void* r6 = (*(void* (**)(void*, Fn*))(*(char**)factory + 0x18))(factory, &transportHolder);
        bnet_MakeOperation_AndQueueCallback_db100(object, 0x1000000000006ULL, r6);
    }
    return object;
}
