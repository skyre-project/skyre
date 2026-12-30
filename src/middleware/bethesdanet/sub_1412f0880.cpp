// name: bnet::StartUpload_1412f0880  // src: GUESS (confidence: low) (dispatches on bnet::Library::IsRunning; both branches fill a Holder and return a2)
// sub_1412f0880: dispatches on sub_1412fce70; both branches fill a Holder and return a2.
#include <windows.h>

namespace {
// Struct_1412f0880_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f0880_p {
    unsigned char _pad_0[0x1A70];
    void* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f0880_p) == 0x1A78, "Struct_1412f0880_p layout");
}

namespace {
struct Holder {
    long long v;
    void (*f)(long long);
    ~Holder() {
        if (f) f(v);
    }
};

extern "C" char bnet_Library_IsRunning(void* self);  // 1412fce70
extern "C" void bnet_FileUpload_Start(void* self, Holder* out, void* callback);  // 1412ef120
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void bnet_Client_QueueTask_ee740(void* obj, void* out, Holder* h);  // 1412ee740
extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);  // 1412da290
}  // namespace

extern "C" void* sub_1412f0880(void* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    Holder h1;
    Holder h2;
    if (bnet_Library_IsRunning(self)) {
        bnet_FileUpload_Start(self, &h1, callback);
        Struct_1412f0880_p* p = (Struct_1412f0880_p*)bnet_GetGlobalContext();
        bnet_Client_QueueTask_ee740(p->network, out, &h1);
        return out;
    } else {
        char* r = (*(char* (**)(void*, Holder*))(*(char**)callback + 0x18))(callback, &h2);
        bnet_MakeErrorResult_AndQueueCallback_da290((char*)out, (void*)0x1000000000006LL, (Holder*)r);
        return out;
    }
}
