// name: bnet::Mods::StartGetCuratedListRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_1412e2510: checks state and input buffer, then dispatches an async task or completes with an error.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e2510_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e2510_v13 {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e2510_v13) == 0x1A78, "Struct_1412e2510_v13 layout");
}

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" long long bnet_MakeOperation_AndQueueCallback_da8c0(long long self, long long a2, long long* a3);  // 1412da8c0
extern "C" void* bnet_FixedVector_FixedVector_Copy_6be60(void* dest, void* other);  // 14126be60
extern "C" long long bnet_Mods_ValidateHardwarePlatforms(unsigned long long* list);  // 1412e9ed0
extern "C" void* bnet_ListCuratedRequest_ctor(void* self, unsigned int platform, __int64 options, const wchar_t* callback);  // 141359b30
extern "C" void* bnet_DeleteObject_d7280(void* p);  // 1412d7280
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0

extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct Pending {
    void* ptr;
    void (*deleter)(void*);
    __forceinline ~Pending() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct ScopedTask {
    void* ptr;
    void* (*deleter)(void*);
    __forceinline ScopedTask(void* p, void* (*d)(void*)) : ptr(p), deleter(d) {}
    __forceinline ~ScopedTask() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }
};

struct VTableObj {
    struct VT {
        void* f0;
        void* f1;
        void* f2;
        long long* (*get_pending)(VTableObj*, Pending*);
    }* vtbl;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412e2510(long long self /* src: GUESS (medium) */, __int64 options /* src: GUESS (medium) */, VTableObj* object /* src: GUESS (low) */) {
    if (!bnet_Library_IsRunning()) {
        Pending pending;
        long long* copy = object->vtbl->get_pending(object, &pending);
        bnet_MakeOperation_AndQueueCallback_da8c0(self, 0x1000000000006LL, copy);
    } else {
        char storage[104];
        unsigned long long* copy = (unsigned long long*)bnet_FixedVector_FixedVector_Copy_6be60(storage, (void*)(options + 8));
        long long status = bnet_Mods_ValidateHardwarePlatforms(copy);
        if (status) {
            Pending pending;
            long long* errorPending = object->vtbl->get_pending(object, &pending);
            bnet_MakeOperation_AndQueueCallback_da8c0(self, status, errorPending);
        } else {
            Pending pending;
            const wchar_t* callback = (const wchar_t*)object->vtbl->get_pending(object, &pending);
            void* requestMem = g_bnet_ModDetails_dtor_pItem(0x23040);
            void* task = bnet_ListCuratedRequest_ctor(requestMem, 0x11, options, callback);
            ScopedTask scopedTask(task, bnet_DeleteObject_d7280);
            Struct_1412e2510_v13* globalContext = (Struct_1412e2510_v13*)bnet_GetGlobalContext();
            bnet_Network_StartRequest(globalContext->network, (void*)self, &scopedTask);
        }
    }
    return self;
}
