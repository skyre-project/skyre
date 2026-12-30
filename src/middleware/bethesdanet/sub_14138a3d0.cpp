// name: bnet::Notifications::StartListSystemRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_14138a3d0
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14138a3d0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138a3d0_v10 {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14138a3d0_v10) == 0x1A78, "Struct_14138a3d0_v10 layout");
}

extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" const char* bnet_User_GetText_Locked_05590(void* self);  // 141305590
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" void* bnet_DeleteObject_899b0(void* p);  // 1413899b0
extern "C" unsigned long long* SystemNotificationsRequest_ctor(unsigned long long* self, unsigned long long token, void* systems, unsigned long long* callback);  // 141415e60

extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct SharedArgGuard {
    int64_t* a2;
    ~SharedArgGuard() {
        volatile long* v11 = (volatile long*)a2[1];
        if (v11) {
            if (_InterlockedExchangeAdd(v11 + 2, -1) == 1) {
                (**(void (***)(volatile long*))v11)(v11);
                if (_InterlockedExchangeAdd(v11 + 3, -1) == 1) {
                    (*(void (**)(volatile long*))(*(uint64_t*)v11 + 8))(v11);
                }
            }
        }
    }
};

struct UniqueDeleterPair {
    void* ptr;
    void* (*deleter)(void*);
    ~UniqueDeleterPair() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14138a3d0(void* out /* src: GUESS (medium) */, int64_t* sessionPair /* src: GUESS (medium) */, __m128i* systemsPtr /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    SharedArgGuard argGuard{sessionPair};
    const char* text = bnet_User_GetText_Locked_05590((void*)sessionPair[0]);

    UniqueDeleterPair uniqueDeleterPair;
    unsigned long long* requestCallback = (*(unsigned long long* (**)(void*, UniqueDeleterPair*))(*(uint64_t*)callback + 0x20))(callback, &uniqueDeleterPair);

    unsigned long long* memory = (unsigned long long*)g_bnet_ModDetails_dtor_pItem(0x23040);

    struct {
        __m128i v17;
        uint64_t v18;
        uint64_t v19;
    } arg3Obj;
    arg3Obj.v17 = _mm_loadu_si128(systemsPtr);

    UniqueDeleterPair requestPair;
    requestPair.ptr = SystemNotificationsRequest_ctor(memory, (unsigned long long)text, &arg3Obj.v17, requestCallback);
    requestPair.deleter = bnet_DeleteObject_899b0;

    arg3Obj.v18 = 0;
    arg3Obj.v19 = 0;

    Struct_14138a3d0_v10* globalContext = (Struct_14138a3d0_v10*)bnet_GetGlobalContext();
    bnet_Network_StartRequest(globalContext->network, out, &requestPair);

    return out;
}
