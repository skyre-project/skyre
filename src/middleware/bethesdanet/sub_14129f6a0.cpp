// name: bnet::Wallet::PurchasePreview  // src: GUESS (confidence: medium) (the RTTI names of the callback types and the request name "bnet::Wallet::PurchasePreview")
// sub_14129f6a0: starts a wallet purchase preview request when the session is signed in. It wraps the result callback, sends the request,
// registers an async request for the returned operation and hands the operation to the result handle; otherwise the handle gets result 5.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_14129f6a0_string: a fixed string with an inline buffer; src: SHAPE (unk<offset>)
struct Struct_14129f6a0_string {
    char* data;                         // 00
    unsigned long long size;            // 08
    unsigned long long capacity;        // 10
    unsigned long long unk18;           // 18
    char buffer[0x40];                  // 20
};
static_assert(sizeof(Struct_14129f6a0_string) == 0x60, "Struct_14129f6a0_string layout");

// Struct_14129f6a0_request: the request block given to sub_1413124e0; src: SHAPE (unk<offset>)
struct Struct_14129f6a0_request {
    unsigned long long unk00;           // 00
    Struct_14129f6a0_string unk08;      // 08  from unk1
    Struct_14129f6a0_string typeName;      // 68  from the text of unk3  src: GUESS (low)
    unsigned long long unkC8;           // C8
    Struct_14129f6a0_string unkD0;      // D0  from unk2
};
static_assert(sizeof(Struct_14129f6a0_request) == 0x130, "Struct_14129f6a0_request layout");
static_assert(offsetof(Struct_14129f6a0_request, unkD0) == 0xD0, "Struct_14129f6a0_request layout");

struct Struct_14129f6a0_functionImpl {
    void (**vtbl)(Struct_14129f6a0_functionImpl*, bool);
};

// Struct_14129f6a0_function: an std::function-like object, impl pointer at the end of the inline storage; src: SHAPE
struct Struct_14129f6a0_function {
    unsigned char storage[0x38];          // 00
    Struct_14129f6a0_functionImpl* impl;  // 38
};
static_assert(sizeof(Struct_14129f6a0_function) == 0x40, "Struct_14129f6a0_function layout");

// Struct_14129f6a0_service: src: SHAPE (unk<offset>)
struct Struct_14129f6a0_service {
    void* unk00;                        // 00
    void* session;                      // 08  // src: GUESS (confidence: medium) (passed to the signed-in test)
};
static_assert(sizeof(Struct_14129f6a0_service) == 0x10, "Struct_14129f6a0_service layout");

// Struct_14129f6a0_lambda: what the result lambda captures; src: SHAPE
struct Struct_14129f6a0_lambda {
    Struct_14129f6a0_service* self;      // 00
    Struct_14129f6a0_function onResult;  // 08
};
static_assert(sizeof(Struct_14129f6a0_lambda) == 0x48, "Struct_14129f6a0_lambda layout");

// Struct_14129f6a0_callable: the copyable callable holding the lambda; src: SHAPE
struct Struct_14129f6a0_callable {
    void** vtbl;                         // 00
    Struct_14129f6a0_service* self;      // 08
    Struct_14129f6a0_function onResult;  // 10
};
static_assert(sizeof(Struct_14129f6a0_callable) == 0x50, "Struct_14129f6a0_callable layout");

// Struct_14129f6a0_callback: bnet::Callback<UniquePtr<PurchasePreviewResult>, HttpResponseInfo>; src: SHAPE (unk<offset>)
struct Struct_14129f6a0_callback {
    void** vtbl;                          // 00
    Struct_14129f6a0_callable* callable;  // 08
    void (*destroyCallable)(void*);       // 10
    Struct_14129f6a0_callable storage;    // 18
    unsigned char _pad_68[0x10];
    long long unk78;                    // 78
    void* deleterContext;                        // 80  src: GUESS (medium)
    void (*unk88)(void*);               // 88
    unsigned long long unk90;           // 90
    long long unk98;                    // 98
    unsigned char _pad_a0[0x8];
    unsigned long long unkA8;           // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_b1[0x2B8 - 0xB1];
    unsigned long long unk2B8;          // 2B8
    unsigned char unk2C0;               // 2C0
    unsigned char _pad_2c1[0x4C0 - 0x2C1];
    unsigned long long unk4C0;          // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4c9[0x7];
};
static_assert(sizeof(Struct_14129f6a0_callback) == 0x4D0, "Struct_14129f6a0_callback layout");
static_assert(offsetof(Struct_14129f6a0_callback, unk78) == 0x78, "Struct_14129f6a0_callback layout");
static_assert(offsetof(Struct_14129f6a0_callback, unk2B8) == 0x2B8, "Struct_14129f6a0_callback layout");
static_assert(offsetof(Struct_14129f6a0_callback, unk4C0) == 0x4C0, "Struct_14129f6a0_callback layout");

// Struct_14129f6a0_operation: what sub_1413124e0 gives back; src: SHAPE (unk<offset>)
struct Struct_14129f6a0_operation {
    unsigned long long unk00;           // 00
    unsigned long long handle;          // 08  // src: GUESS (confidence: medium) (-1 = no operation)
    void* sharedState[3];                     // 10  link node, destroyed by sub_141284e80  src: GUESS (low)
};
static_assert(sizeof(Struct_14129f6a0_operation) == 0x28, "Struct_14129f6a0_operation layout");

// Struct_14129f6a0_asyncRequest: BSPlatform::BSAsyncRequest<std::function<...>>; src: SHAPE (unk<offset>)
struct Struct_14129f6a0_asyncRequest {
    void** vtbl;  // 00
    unsigned char _pad_8[0x78];
    void* callbackImpl;  // 80  impl of the callback function member  src: GUESS (medium)
};
static_assert(sizeof(Struct_14129f6a0_asyncRequest) == 0x88, "Struct_14129f6a0_asyncRequest layout");
}

// Opaque_14129f6a0_handle: the result handle, only passed on; src: SHAPE
struct Opaque_14129f6a0_handle;

extern "C" bool sub_1412a3830(void* session);
extern "C" Opaque_14129f6a0_handle* sub_141274f60(Opaque_14129f6a0_handle* self, int result);
extern "C" Opaque_14129f6a0_handle* sub_141274f40(Opaque_14129f6a0_handle* self, unsigned long long handle);
extern "C" Struct_14129f6a0_string* bnet_FixedString_assign_a2130(Struct_14129f6a0_string* self, const char* text);  // 1412a2130
extern "C" const char* sub_141286ab0(int value);
extern "C" Struct_14129f6a0_function* std_function_ctor_a1170(Struct_14129f6a0_function* self, Struct_14129f6a0_function* other);  // 1412a1170
extern "C" void DestroyObject_a3100(void* callable);  // 1412a3100
extern "C" void** GetGlobal_a3860();  // 1412a3860
extern "C" void* sub_1413124e0(Struct_14129f6a0_operation* out, void* client, Struct_14129f6a0_request* request, Struct_14129f6a0_callback* callback);
extern "C" void MemoryManager_OneTimeInit(char* mm, volatile int* once);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSAsyncRequestBase_ctor(void** self, void** a2);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name);  // 1412b1d50
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80

extern "C" void* vtbl_141ad6270[];
extern "C" void* vtbl_141ad6290[];
extern "C" void* vtbl_141ad6330[];
extern "C" void* vtbl_141ad6358[];
extern "C" void* vtbl_141ad47d8[];
extern "C" const char DAT_141ad62b8[];  // "bnet::Wallet::PurchasePreview"
extern "C" char DAT_14369a810;  // memory manager
extern "C" int DAT_14369ac98;  // its init-once flag
extern "C" void* DAT_143356368;  // bnet allocator
extern "C" void (*DAT_143356370)(void*);  // bnet free

namespace {
__forceinline void InitString(Struct_14129f6a0_string& s) {
    s.data = nullptr;
    s.size = 0;
    s.capacity = 0;
    s.unk18 = 0;
    s.buffer[0] = 0;
}

__forceinline void FreeString(Struct_14129f6a0_string& s) {
    if (s.data) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(s.data);
        s.data = nullptr;
        s.size = 0;
        s.capacity = 0;
    }
}

__forceinline void DestroyFunction(Struct_14129f6a0_function& f) {
    if (f.impl) {
        f.impl->vtbl[4](f.impl, (void*)f.impl != (void*)&f);
        f.impl = nullptr;
    }
}
}

extern "C" Opaque_14129f6a0_handle* sub_14129f6a0(Struct_14129f6a0_service* self /* src: GUESS (high) */, Opaque_14129f6a0_handle* result /* src: GUESS (high) */,
                                                  const char* unk1, const char* unk2, int unk3, Struct_14129f6a0_function* onResult /* src: GUESS (high) */) {
    if (!sub_1412a3830(self->session)) {
        sub_141274f60(result, 5);
        return result;
    }

    Struct_14129f6a0_request request;
    request.unk00 = 0;
    InitString(request.unk08);
    InitString(request.typeName);
    request.unkC8 = 0;
    InitString(request.unkD0);
    bnet_FixedString_assign_a2130(&request.unk08, unk1);
    bnet_FixedString_assign_a2130(&request.unkD0, unk2);
    bnet_FixedString_assign_a2130(&request.typeName, sub_141286ab0(unk3));

    Struct_14129f6a0_lambda lambda;
    lambda.self = self;
    std_function_ctor_a1170(&lambda.onResult, onResult);

    Struct_14129f6a0_callback callback;
    callback.vtbl = vtbl_141ad6270;
    Struct_14129f6a0_lambda moved;
    moved.self = lambda.self;
    std_function_ctor_a1170(&moved.onResult, &lambda.onResult);
    callback.storage.vtbl = vtbl_141ad6330;
    callback.storage.self = moved.self;
    std_function_ctor_a1170(&callback.storage.onResult, &moved.onResult);
    callback.storage.vtbl = vtbl_141ad6358;
    callback.callable = &callback.storage;
    callback.destroyCallable = &DestroyObject_a3100;
    DestroyFunction(moved.onResult);

    callback.unk78 = -1;
    callback.deleterContext = nullptr;
    callback.unk88 = nullptr;
    callback.unk90 = 0;
    callback.unk98 = -1;
    callback.unkA8 = 0;
    callback.unkB0 = 0;
    callback.unk2B8 = 0;
    callback.unk2C0 = 0;
    callback.unk4C0 = 0;
    callback.unk4C8 = 0;
    callback.vtbl = vtbl_141ad6290;

    Struct_14129f6a0_operation operation;
    sub_1413124e0(&operation, *GetGlobal_a3860(), &request, &callback);

    if (callback.unk88)
        callback.unk88(callback.deleterContext);
    callback.deleterContext = nullptr;
    if (callback.destroyCallable)
        callback.destroyCallable(callback.callable);
    callback.callable = nullptr;
    DestroyFunction(lambda.onResult);

    const unsigned long long handle = operation.handle;
    if (handle != (unsigned long long)-1) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        void* memory = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);
        Struct_14129f6a0_asyncRequest* asyncRequest = nullptr;
        if (memory) {
            BSAsyncRequestBase_ctor((void**)memory, (void**)&operation);
            asyncRequest = (Struct_14129f6a0_asyncRequest*)memory;
            asyncRequest->vtbl = vtbl_141ad47d8;
            asyncRequest->callbackImpl = nullptr;
        }
        BSPlatform_BSAsyncRequestMap_Add(handle, (unsigned long long)asyncRequest);
        BSPlatform_BSAsyncRequestMap_SetRequestName((void*)handle, str_bnetWalletPurchasePreview);
    }
    sub_141274f40(result, handle);
    std_shared_ptr_dtor_84e80(operation.sharedState);

    FreeString(request.unkD0);
    FreeString(request.typeName);
    FreeString(request.unk08);
    return result;
}
