// name: bnet::SessionLoginTask::SessionLoginTask  // src: GUESS (confidence: medium) (bnet object ctor. Builds the base (StepsOperation::StepsOperation) from a copy of the shared pair *a2, installs the three vtables (+0, +0x18, +0x120))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b1b40: bnet object ctor. Builds the base (sub_141431f40) from a copy of the shared pair *a2, installs the three
// vtables (+0, +0x18, +0x120), creates a 0x4d0-byte state block and a 0x23048-byte worker (sub_141435330) wrapped in
// {obj, deleter} holders, moves the worker holder through sub_1413e55a0 and, if the lookup at a1+0x158 (sub_141305a60)
// yields a non-null entry, hands the holder to sub_141382d60(a1+0x18) else runs its deleter. Releases a2's control block.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413b1b40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b1b40_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0x100];
    void* unk120;  // 120
    unsigned char _pad_128[0x30];
    unsigned char weakSession[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413b1b40_a1) == 0x160, "Struct_1413b1b40_a1 layout");
}

namespace {
// Struct_1413b1b40_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b1b40_v10 {
    void* vtbl;                        // 00  src: GUESS (medium)
    char* callable;                        // 08  src: GUESS (medium)
    void* callableDeleter;                        // 10  src: GUESS (medium)
    void* callableStorage;                        // 18  src: GUESS (medium)
    char* owner;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x50];
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char _pad_A0[0x8];
    long long unkA8;                    // A8
    char unkB0;                         // B0
    unsigned char _pad_B1[0x207];
    long long unk2B8;                   // 2B8
    char unk2C0;                        // 2C0
    unsigned char _pad_2C1[0x1FF];
    long long unk4C0;                   // 4C0
    char unk4C8;                        // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1413b1b40_v10) == 0x4D0, "Struct_1413b1b40_v10 layout");
}

extern "C" char vtbl_141b04b80[];
extern "C" char vtbl_141b04bd0[];
extern "C" char vtbl_141b04be0[];
extern "C" char vtbl_141b04c28[];
extern "C" char vtbl_141ae91c0[];
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* StepsOperation_ctor(void* self, void* session, long long unk, long long unk1A8, long long callback, unsigned char hasExtraStep);  // 141431f40
extern "C" unsigned bnet_User_GetBaseLanguage_Locked(char* session);  // 141305850
extern "C" void DestroyObject_b2110(void*** a);  // 1413b2110
extern "C" void* bnet_DeleteObject_0b720(void* callback);  // 14130b720
extern "C" void* bnet_Session_ExternalAuthRequest_ctor(void* self, void* a2, void* a3, void* callback);  // 141435330
extern "C" void bnet_DeleteSessionTokenRequest_b1960(char* self);  // 1413b1960
extern "C" void** bnet_MakeHttpTask(void** out, void** target, void* arg);  // 1413e55a0
extern "C" long long* bnet_unknown_GetShared(void* self, void* out);  // 141305a60
extern "C" void bnet_TaskList_AddTask(char* thisAdj, void* h);  // 141382d60

namespace {
struct Pair {
    void* obj;
    void (*fn)(void*);
};
struct Shared {
    void* p;
    volatile long* c;
};
struct Req {
    int id;
    char flag;
};

__forceinline void Release(volatile long* c) {
    if (c) {
        if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
            (**(void (***)(volatile long*))c)(c);
            if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)c + 8))(c);
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413b1b40(Struct_1413b1b40_a1* self, void** session /* src: GUESS (low) */, void* a3, long long function /* src: GUESS (low) */, long long a5, long long callback /* src: GUESS (medium) */) {
    Shared shared = {0, 0};
    volatile long* controlBlock = (volatile long*)session[1];
    if (controlBlock) {
        _InterlockedIncrement(controlBlock + 2);
        controlBlock = (volatile long*)session[1];
    }
    shared.p = session[0];
    shared.c = controlBlock;
    StepsOperation_ctor(self, &shared, function, a5, callback, 0);
    self->vtbl = vtbl_141b04b80;
    self->unk18 = vtbl_141b04bd0;
    self->unk120 = vtbl_141b04be0;
    unsigned baseLanguage = bnet_User_GetBaseLanguage_Locked((char*)session[0]);
    Struct_1413b1b40_v10* object = (Struct_1413b1b40_v10*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    object->owner = (char*)self;
    object->callableStorage = vtbl_141b04c28;
    object->callable = (char*)&object->callableStorage;
    object->callableDeleter = (void*)DestroyObject_b2110;
    object->unk78 = -1;
    object->unk80 = 0;
    object->unk88 = 0;
    object->unk90 = 0;
    object->unk98 = -1;
    object->unkA8 = 0;
    object->unkB0 = 0;
    object->unk2B8 = 0;
    object->unk2C0 = 0;
    object->unk4C0 = 0;
    object->unk4C8 = 0;
    object->vtbl = vtbl_141ae91c0;
    Pair pair;
    pair.obj = object;
    pair.fn = (void (*)(void*))bnet_DeleteObject_0b720;
    void* requestMemory = g_bnet_ModDetails_dtor_pItem(0x23048);
    Req req;
    req.flag = 1;
    req.id = baseLanguage;
    Pair authRequest;
    authRequest.obj = bnet_Session_ExternalAuthRequest_ctor(requestMemory, a3, &req, &pair);
    authRequest.fn = (void (*)(void*))bnet_DeleteSessionTokenRequest_b1960;
    Pair httpTaskHolder;
    long long unusedTask = 0, unusedDeleter = 0;
    (void)unusedTask;
    (void)unusedDeleter;
    void** httpTask = bnet_MakeHttpTask((void**)&httpTaskHolder, (void**)&authRequest, 0);
    Pair taskHolder;
    taskHolder.obj = httpTask[0];
    taskHolder.fn = (void (*)(void*))httpTask[1];
    httpTask[0] = 0;
    httpTask[1] = 0;
    Shared sharedStorage;
    long long sharedObject = *bnet_unknown_GetShared(&self->weakSession, &sharedStorage);
    Release(sharedStorage.c);
    if (sharedObject) {
        Pair taskCopy;
        taskCopy.obj = taskHolder.obj;
        taskCopy.fn = taskHolder.fn;
        taskHolder.obj = 0;
        taskHolder.fn = 0;
        bnet_TaskList_AddTask((char*)&self->unk18, &taskCopy);
        if (taskHolder.fn) {
            taskHolder.fn(taskHolder.obj);
            taskHolder.obj = 0;
        }
    } else if (taskHolder.fn) {
        taskHolder.fn(taskHolder.obj);
        taskHolder.obj = 0;
    }
    if (httpTaskHolder.fn)
        httpTaskHolder.fn(httpTaskHolder.obj);
    httpTaskHolder.obj = 0;
    if (authRequest.fn)
        authRequest.fn(authRequest.obj);
    authRequest.obj = 0;
    if (pair.fn)
        pair.fn(pair.obj);
    Release((volatile long*)session[1]);
    return (char*)self;
}
