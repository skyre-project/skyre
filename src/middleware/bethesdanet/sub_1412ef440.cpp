// name: bnet::StartDownload_1412ef440  // src: GUESS (confidence: low) (dispatch on bnet::Library::IsRunning; runs either the vtable+da290 path or the eee00/ee6b0 path, returns a2)
// sub_1412ef440: dispatch on sub_1412fce70; runs either the vtable+da290 path or the eee00/ee6b0 path, returns a2.

namespace {
// Struct_1412ef440_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ef440_t {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ef440_t) == 0x1A78, "Struct_1412ef440_t layout");
}
struct Holder;
extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(char* self, void* arg, Holder* h);  // 1412da290
extern "C" void** bnet_Client_QueueTask_ee6b0(char* self, void** out, void** src);  // 1412ee6b0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" unsigned char bnet_Library_IsRunning(void* self);  // 1412fce70
extern "C" void bnet_FileDownload_Start(void* self, void* out, void* arg);  // 1412eee00

namespace {
struct Guard {
    long long v;
    void (*fn)(long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

extern "C" void* sub_1412ef440(void* object /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning(object)) {
        Guard g;
        void* r = (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &g);
        bnet_MakeErrorResult_AndQueueCallback_da290((char*)out, (void*)0x1000000000006ULL, (Holder*)r);
        return out;
    } else {
        Guard g;
        bnet_FileDownload_Start(object, &g, callback);
        Struct_1412ef440_t* t = (Struct_1412ef440_t*)bnet_GetGlobalContext();
        bnet_Client_QueueTask_ee6b0(t->network, (void**)out, (void**)&g);
        return out;
    }
}
