// name: bnet::StartTitleStorageGetRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatches on sub_1412fce70: builds a callback pair via vtable slot 0x18 and runs the matching sub-path, returning a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f1960_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f1960_v13 {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f1960_v13) == 0x1A78, "Struct_1412f1960_v13 layout");
}

extern "C" unsigned char bnet_Library_IsRunning(void* self);  // 1412fce70
extern "C" void sub_1412f1770(void* self, unsigned long long tag, void* obj);
extern "C" void* bnet_TitleStorageRequest_ctor(void* self, long long, const wchar_t* callback);  // 14137f8a0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_DeleteObject_f1640(void** p);  // 1412f1640
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* (*DAT_143356368)(unsigned int);

namespace {
struct Frame {
    void* v14;
    void (*v15)(void*);
    void* v16;
    void (*v17)(void*);
    unsigned long long v18;
    unsigned long long v19;
};
}

extern "C" void* sub_1412f1960(void* object /* src: GUESS (low) */, void* a2, void** factory /* src: GUESS (medium) */) {
    Frame f;
    try {
        if (!bnet_Library_IsRunning(object)) {
            void* obj = (*(void* (**)(void*, void*))(*(char**)factory + 0x18))(factory, &f.v14);
            sub_1412f1770(object, 0x1000000000006ULL, obj);
            if (f.v15)
                f.v15(f.v14);
            return object;
        } else {
            void* requestCallback = (*(void* (**)(void*, void*))(*(char**)factory + 0x18))(factory, &f.v16);
            void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
            f.v14 = bnet_TitleStorageRequest_ctor(memory, (long long)a2, (const wchar_t*)requestCallback);
            f.v15 = (void (*)(void*))bnet_DeleteObject_f1640;
            f.v18 = 0;
            f.v19 = 0;
            Struct_1412f1960_v13* globalContext = (Struct_1412f1960_v13*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(globalContext->network, object, &f.v14);
            if (f.v15)
                f.v15(f.v14);
            f.v14 = 0;
            if (f.v17)
                f.v17(f.v16);
            return object;
        }
    } catch (...) {
        throw;
    }
}
