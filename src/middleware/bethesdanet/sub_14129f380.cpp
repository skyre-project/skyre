// name: Mods::Purchase  // src: GUESS (confidence: medium) (registers its request under the name "bnet::Mods::Purchase"; callback type is Wallet::PurchaseResult)
// sub_14129f380: starts a Bethesda.net purchase request when the session is signed in. It wraps the caller's result callback
// in a bnet Callback, sends the request, wraps the pending request in a BSAsyncRequest and returns a handle to it; when not signed in it returns a finished handle (result 5).
#include <cstdint>
#include <cstddef>
#include <emmintrin.h>
#include "global_names.h"  // global names

struct Handle;  // src: SHAPE (opaque, only passed on)
struct Session;  // src: SHAPE (opaque, only passed on)

namespace {
// the service object; src: SHAPE (unk<offset>)
struct Struct_14129f380_service {
    void* unk00;                        // 00
    Session* session;                   // 08  // src: GUESS (confidence: medium) (passed to the signed-in test)
};
static_assert(offsetof(Struct_14129f380_service, session) == 0x8, "Struct_14129f380_service layout");

// what the caller describes the purchase with; src: SHAPE (unk<offset>)
struct Struct_14129f380_info {
    const char* unk00;                  // 00
    void* unk08;                        // 08
    const char* unk10;                  // 10
    void* unk18;                        // 18
    const char* unk20;                  // 20
};
static_assert(sizeof(Struct_14129f380_info) == 0x28, "Struct_14129f380_info layout");

// the request parameters handed to the sender; src: SHAPE (unk<offset>)
struct Struct_14129f380_params {
    unsigned long long unk00;           // 00
    const char* unk08;                  // 08  (info->unk10)
    const char* unk10;                  // 10  (info->unk20)
    const char* unk18;                  // 18  (info->unk00)
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_14129f380_params) == 0x28, "Struct_14129f380_params layout");

// the callable a std::function points at; slot 4 destroys it; src: SHAPE
struct Struct_14129f380_callable {
    void (**vtbl)(void*, bool);
};

// a std::function: inline storage and the callable pointer; src: SHAPE
struct Struct_14129f380_function {
    unsigned char storage[0x38];          // 00
    Struct_14129f380_callable* callable;  // 38
};
static_assert(sizeof(Struct_14129f380_function) == 0x40, "Struct_14129f380_function layout");

// the lambda that captures the service and the caller's callback; src: SHAPE
struct Struct_14129f380_lambda {
    Struct_14129f380_service* self;      // 00
    Struct_14129f380_function onResult;  // 08
};
static_assert(sizeof(Struct_14129f380_lambda) == 0x48, "Struct_14129f380_lambda layout");

// CopyableCallable<lambda>; src: SHAPE
struct Struct_14129f380_copyable {
    void* vtbl;                         // 00
    Struct_14129f380_lambda lambda;     // 08
};
static_assert(sizeof(Struct_14129f380_copyable) == 0x50, "Struct_14129f380_copyable layout");

// bnet::Callback<UniquePtr<Wallet::PurchaseResult>, HttpResponseInfo>; src: SHAPE (unk<offset>)
struct Struct_14129f380_callback {
    void* vtbl;                         // 000
    void* callable;                     // 008
    void (*destroyCallable)(void*);     // 010
    Struct_14129f380_copyable storage;  // 018
    unsigned char _pad_68[0x10];        // 068
    long long unk78;                    // 078
    void* deleterContext;                        // 080  src: GUESS (medium)
    void (*unk88)(void*);               // 088
    unsigned long long unk90;           // 090
    long long unk98;                    // 098
    unsigned char _pad_A0[0x8];         // 0A0
    unsigned long long unkA8;           // 0A8
    unsigned char unkB0;                // 0B0
    unsigned char _pad_B1[0x207];       // 0B1
    unsigned long long unk2B8;          // 2B8
    unsigned char unk2C0;               // 2C0
    unsigned char _pad_2C1[0x1FF];      // 2C1
    unsigned long long unk4C0;          // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];        // 4C9
};
static_assert(offsetof(Struct_14129f380_callback, storage) == 0x18, "callback storage");
static_assert(offsetof(Struct_14129f380_callback, unk78) == 0x78, "callback unk78");
static_assert(offsetof(Struct_14129f380_callback, unkA8) == 0xA8, "callback unkA8");
static_assert(offsetof(Struct_14129f380_callback, unk2B8) == 0x2B8, "callback unk2B8");
static_assert(offsetof(Struct_14129f380_callback, unk4C0) == 0x4C0, "callback unk4C0");
static_assert(sizeof(Struct_14129f380_callback) == 0x4D0, "Struct_14129f380_callback layout");

// what the sender gives back; src: SHAPE (unk<offset>)
struct Struct_14129f380_pending {
    unsigned long long unk00;           // 00
    unsigned long long requestId;       // 08  // src: GUESS (confidence: medium) (-1 = nothing was sent)
    void* sharedState[3];                     // 10  destroyed by sub_141284e80  src: GUESS (low)
};
static_assert(sizeof(Struct_14129f380_pending) == 0x28, "Struct_14129f380_pending layout");

// BSPlatform::BSAsyncRequest<std::function<...>>; src: SHAPE (unk<offset>)
struct Struct_14129f380_request {
    void* vtbl;                         // 00
    unsigned char _pad_8[0x78];         // 08
    unsigned long long unk80;           // 80
};
static_assert(sizeof(Struct_14129f380_request) == 0x88, "Struct_14129f380_request layout");
}

extern "C" bool sub_1412a3830(Session* session);
extern "C" Handle* sub_141274f60(Handle* self, int result);
extern "C" Handle* sub_141274f40(Handle* self, unsigned long long requestId);
extern "C" void* std_function_ctor_a11f0(Struct_14129f380_function* self, Struct_14129f380_function* other);  // 1412a11f0
extern "C" void DestroyObject_a30f0(void* callable);  // 1412a30f0
extern "C" void** GetGlobal_a3860();  // 1412a3860
extern "C" void sub_1412e4980(Struct_14129f380_pending* out, void* account, Struct_14129f380_params* params, Struct_14129f380_callback* callback);
extern "C" void MemoryManager_OneTimeInit(char* mm, volatile int* once);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSAsyncRequestBase_ctor(void** self, void** a2);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(unsigned long long requestId, void* request);  // 1412b2ab0
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(unsigned long long requestId, const char* name);  // 1412b1d50
extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80

extern "C" const char DAT_141b58020[];  // "" (empty default string)
extern "C" const char DAT_141ad6210[];  // "bnet::Mods::Purchase"
extern "C" char DAT_14369a810;  // the memory manager
extern "C" int DAT_14369ac98;  // its init-once flag
extern "C" void* vtbl_141ad61c8[];  // CallbackImpl<1, UniquePtr<Wallet::PurchaseResult>, HttpResponseInfo>
extern "C" void* vtbl_141ad62e0[];  // CallableBase<ICopyableCallable, lambda>
extern "C" void* vtbl_141ad6308[];  // CopyableCallable<lambda>
extern "C" void* vtbl_141ad61e8[];  // Callback<UniquePtr<Wallet::PurchaseResult>, HttpResponseInfo>
extern "C" void* vtbl_141ad47d8[];  // BSAsyncRequest<std::function<void(BNetResult, unsigned __int64)>>

namespace {
__forceinline const char* OrDefault(const char* s) {
    return s ? s : str_Empty_19;
}

// the inline destructor of a std::function
__forceinline void DestroyFunction(Struct_14129f380_function* f) {
    if (f->callable) {
        f->callable->vtbl[4](f->callable, (void*)f->callable != (void*)f->storage);
        f->callable = nullptr;
    }
}
}

extern "C" Handle* sub_14129f380(Struct_14129f380_service* self /* src: GUESS (high) */, Handle* result /* src: GUESS (high) */,
                                 const Struct_14129f380_info* info /* src: GUESS (medium) */,
                                 unsigned long long unk2 /* src: GUESS (low) */,
                                 Struct_14129f380_function* onResult /* src: GUESS (high) */) {
    if (!sub_1412a3830(self->session)) {
        sub_141274f60(result, 5);
        return result;
    }

    Struct_14129f380_params params;
    params.unk00 = 0;
    params.unk08 = OrDefault(info->unk10);
    params.unk10 = OrDefault(info->unk20);
    params.unk18 = OrDefault(info->unk00);
    params.unk20 = unk2;

    Struct_14129f380_pending pending;
    Struct_14129f380_lambda first;
    first.self = self;
    std_function_ctor_a11f0(&first.onResult, onResult);

    Struct_14129f380_callback callback;
    callback.vtbl = vtbl_141ad61c8;

    Struct_14129f380_lambda second;
    second.self = first.self;
    std_function_ctor_a11f0(&second.onResult, &first.onResult);

    callback.storage.vtbl = vtbl_141ad62e0;
    callback.storage.lambda.self = second.self;
    std_function_ctor_a11f0(&callback.storage.lambda.onResult, &second.onResult);
    callback.storage.vtbl = vtbl_141ad6308;
    callback.callable = &callback.storage;
    callback.destroyCallable = DestroyObject_a30f0;
    DestroyFunction(&second.onResult);

    callback.unk78 = -1;
    _mm_storeu_si128((__m128i*)&callback.deleterContext, _mm_setzero_si128());
    callback.unk90 = 0;
    callback.unk98 = -1;
    callback.unkA8 = 0;
    callback.unkB0 = 0;
    callback.unk2B8 = 0;
    callback.unk2C0 = 0;
    callback.unk4C0 = 0;
    callback.unk4C8 = 0;
    callback.vtbl = vtbl_141ad61e8;

    sub_1412e4980(&pending, *GetGlobal_a3860(), &params, &callback);

    // ~Callback
    if (callback.unk88)
        callback.unk88(callback.deleterContext);
    callback.deleterContext = nullptr;
    if (callback.destroyCallable)
        callback.destroyCallable(callback.callable);
    callback.callable = nullptr;
    DestroyFunction(&first.onResult);

    const unsigned long long requestId = pending.requestId;
    if (requestId != 0xFFFFFFFFFFFFFFFFull) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        Struct_14129f380_request* request = (Struct_14129f380_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);
        if (request) {
            BSAsyncRequestBase_ctor((void**)request, (void**)&pending);
            request->vtbl = vtbl_141ad47d8;
            request->unk80 = 0;
        }
        BSPlatform_BSAsyncRequestMap_Add(requestId, request);
        BSPlatform_BSAsyncRequestMap_SetRequestName(requestId, str_bnetModsPurchase);
    }
    sub_141274f40(result, requestId);
    std_shared_ptr_dtor_84e80(pending.sharedState);
    return result;
}
