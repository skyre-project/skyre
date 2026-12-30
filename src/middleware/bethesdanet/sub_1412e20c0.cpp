// name: bnet::Mods::StartLookupContentRequest  // src: GUESS (confidence: medium) (makes the request and gives it to the network's queue, or fails at once when the library is not started; class from url /ugcmods/v1/content lookup)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412e20c0: cloned from sub_1412e37a0 (same instruction shape; address references re-pointed by shapeclone.py)
// Dispatches on sub_1412fce70: copies a vtable-produced record into a slot and runs sub_1412dd9e0, else allocates and forwards to sub_1413485b0.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412e20c0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of AsyncOperationProxy, field names from there)
struct Struct_1412e20c0_a1 {
    unsigned char _pad_0[0x8];
    long long operation;  // 08
};
static_assert(sizeof(Struct_1412e20c0_a1) == 0x10, "Struct_1412e20c0_a1 layout");
}

namespace {
// Struct_1412e20c0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412e20c0_v12 {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412e20c0_v12) == 0x1A78, "Struct_1412e20c0_v12 layout");
}

struct Proxy;

namespace {
typedef void (*Fn16)(long long);
struct Slot {
    long long obj;
    Fn16 fn;
};
struct Rel {
    Slot* s;
    ~Rel() {
        if (s->fn) s->fn(s->obj);
    }
};
}

extern "C" char bnet_Library_IsRunning(long long self);  // 1412fce70
extern "C" void* bnet_DeleteObject_d71c0(void* p);  // 1412d71c0
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" char* bnet_Mods_LookupContentRequest_ctor(char* self, char* legacyId, char* callbackRef);  // 1413569e0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Network_StartRequest(char* self, void* out, void* arg);  // 1413485b0
extern "C" char DAT_143356368[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412e20c0(Struct_1412e20c0_a1* self /* src: GUESS (medium) */, long long legacyId /* src: GUESS (medium) */, long long* callback /* src: GUESS (medium) */) {
    Slot s14;
    Slot s16;
    Slot s18;
    s14.obj = 0;
    s14.fn = 0;
    s16.obj = 0;
    s16.fn = 0;
    s18.obj = 0;
    s18.fn = 0;
    Rel g18 = {&s18};
    long long queueBuffer[2];
    queueBuffer[0] = 0;
    queueBuffer[1] = 0;
    if (bnet_Library_IsRunning((long long)self) == 0) {
        long long* copy = (*(long long* (**)(long long*, long long*))(*(char**)callback + 0x18))(callback, (long long*)&s18);
        bnet_AsyncOperationProxy_AsyncOperationProxy_Failed((Proxy*)self, (void*)0x1000000000006LL);
        *(long long*)(*(char**)copy + 0x90) = 0x1000000000006LL;
        *(long long*)(*(char**)copy + 0x78) = self->operation;
        s14.obj = *copy;
        s14.fn = (Fn16)copy[1];
        *copy = 0;
        copy[1] = 0;
        long long* queueStorage = bnet_GetCallbackQueue(queueBuffer);
        bnet_JobQueueSet_Push_dd9e0((char**)queueStorage, &s14.obj);
        if (s14.fn)
            s14.fn(s14.obj);
    } else {
        (*(void (**)(long long*, long long*))(*(char**)callback + 0x18))(callback, (long long*)&s16);
        long long queueStorage = (*(unsigned long long (**)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x23040);
        s14.obj = (long long)bnet_Mods_LookupContentRequest_ctor((char*)queueStorage, (char*)legacyId, (char*)&s16);
        s14.fn = (Fn16)bnet_DeleteObject_d71c0;
        s18.obj = 0;
        s18.fn = 0;
        Struct_1412e20c0_v12* globalContext = (Struct_1412e20c0_v12*)bnet_GetGlobalContext();
        bnet_Network_StartRequest(globalContext->network, self, &s14);
        if (s14.fn)
            s14.fn(s14.obj);
        s14.obj = 0;
        if (s16.fn)
            s16.fn(s16.obj);
    }
    return (long long)self;
}
