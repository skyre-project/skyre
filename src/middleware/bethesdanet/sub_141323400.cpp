// name: bnet::Account::StartLogout  // src: GUESS (confidence: low) (bnet request builder: asks the callback source a3 (vtable slot 0x18) for its (object, deleter) pair)
// locals: src: GUESS (confidence: medium) (named from their use)
// bnet request builder: asks the callback source a3 (vtable slot 0x18) for its (object, deleter) pair, then
// either forwards it straight to sub_1412da290 (bnet unavailable / key already registered) or wraps it in a
// freshly allocated 0x168-byte request object and hands that to the request manager. Returns a1.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141323400_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141323400_mgr_2 {
    unsigned char _pad_0[0x10];
    unsigned char taskQueue[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141323400_mgr_2) == 0x18, "Struct_141323400_mgr_2 layout");
}

namespace {
// Struct_141323400_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141323400_mgr {
    unsigned char _pad_0[0x10];
    unsigned char taskQueue[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141323400_mgr) == 0x18, "Struct_141323400_mgr layout");
}

namespace {
// Struct_141323400_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141323400_v22 {
    unsigned char _pad_0[0x120];
    unsigned char operation[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141323400_v22) == 0x128, "Struct_141323400_v22 layout");
}

namespace {
// Struct_141323400_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141323400_p {
    unsigned char _pad_0[0x4B8];
    unsigned long long userId;  // 4B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141323400_p) == 0x4C0, "Struct_141323400_p layout");
}

extern "C" char DAT_141ae7a98[];
extern "C" long long DAT_1433513f0;
extern "C" unsigned long long DAT_143358f98;
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" unsigned char bnet_Library_IsRunning();  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" char* bnet_MakeErrorResult_AndQueueCallback_da290(void* self, unsigned long long key, void* p);  // 1412da290
extern "C" void* bnet_UserRegistry_Find(void* out, unsigned long long key);  // 1413050d0
extern "C" void** bnet_Operation_ctor(void** self, void** session);  // 141303b60
extern "C" char* SessionOperation_ctor_b36a0(char* self, void* operation, unsigned long long* unk158, void* callback);  // 1413b36a0
extern "C" void* bnet_DeleteTask_1d770(void* self);  // 14131d770
extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void** self, void* op);  // 1412ed4b0

namespace {
struct FnPair {
    void* p;
    void (*fn)(void*);
};
struct KeyRef {
    unsigned long long key;
    char* ctrl;
};

__forceinline void relCtrl(char* c) {
    if (c) {
        if (_InterlockedExchangeAdd((volatile long*)(c + 8), -1) == 1) {
            (**(void (***)(void*))c)(c);
            if (_InterlockedExchangeAdd((volatile long*)(c + 0xc), -1) == 1)
                (*(void (**)(void*))(*(char**)c + 8))(c);
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141323400(void** object /* src: GUESS (low) */, unsigned long long a2, void** callback /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        FnPair clonedCallback;
        char* copy = (char*)(*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &clonedCallback);
        bnet_MakeErrorResult_AndQueueCallback_da290(object, 0x1000000000006ULL, copy);
        if (clonedCallback.fn)
            clonedCallback.fn(clonedCallback.p);
    } else {
        FnPair callbackPair;
        (*(void* (**)(void*, void*))(*(char**)callback + 0x18))(callback, &callbackPair);
        ((Struct_141323400_p*)callbackPair.p)->userId = a2;
        KeyRef keyRef;
        bnet_UserRegistry_Find(&keyRef, a2);
        if (g_bnet_Account_NoSession == keyRef.key) {
            bnet_MakeErrorResult_AndQueueCallback_da290(object, 0x3000000000000ULL, &callbackPair);
            relCtrl(keyRef.ctrl);
            if (callbackPair.fn)
                callbackPair.fn(callbackPair.p);
        } else {
            void* session[2];
            session[0] = 0;
            session[1] = 0;
            if (keyRef.ctrl)
                _InterlockedIncrement((volatile long*)(keyRef.ctrl + 8));
            session[0] = (void*)keyRef.key;
            session[1] = keyRef.ctrl;
            void* operationSlots[14];
            void** operation = bnet_Operation_ctor(operationSlots, session);
            unsigned long long listRef = *(unsigned long long*)(bnet_GetGlobalContext() + 0x1a70) + 0x6b0;
            char* mem = (char*)g_bnet_ModDetails_dtor_pItem(0x168);
            Struct_141323400_v22* sessionOperation = (Struct_141323400_v22*)SessionOperation_ctor_b36a0(mem, operation, &listRef, &callbackPair);
            relCtrl((char*)operationSlots[4]);
            relCtrl((char*)operationSlots[2]);
            operationSlots[0] = bnet_Operation_CounterBase_vftable;
            _InterlockedExchangeAdd64(&g_bnet_OperationCount, -1);
            Struct_141323400_mgr* mgr = (Struct_141323400_mgr*)*(unsigned long long*)(bnet_GetGlobalContext() + 0x1a70);
            void* arg = sessionOperation ? (void*)&sessionOperation->operation : 0;
            bnet_AsyncOperationProxy_ctor_ed4b0(object, arg);
            FnPair operationHolder;
            operationHolder.p = sessionOperation;
            operationHolder.fn = (void (*)(void*))bnet_DeleteTask_1d770;
            (**(void (***)(void*, void*))((Struct_141323400_mgr_2*)mgr)->taskQueue)(&mgr->taskQueue, &operationHolder);
            relCtrl(keyRef.ctrl);
            if (callbackPair.fn)
                callbackPair.fn(callbackPair.p);
        }
    }
    return object;
}
