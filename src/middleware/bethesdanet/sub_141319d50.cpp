// name: bnet::Legal::StartListLegalDocuments  // src: GUESS (confidence: medium) (creates and submits a handler object or fails with error code)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141319d50: creates and submits a handler object or fails with error code
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141319d50_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141319d50_ptr {
    unsigned char _pad_0[0x4C0];
    unsigned long long userID;  // 4C0  src: GUESS (low)
};
static_assert(sizeof(Struct_141319d50_ptr) == 0x4C8, "Struct_141319d50_ptr layout");
}

namespace {
struct RefCtrl {
    void (**vtbl)(RefCtrl*);
    volatile long uses;
    volatile long weaks;
};

struct Out {
    char* ptr;
    RefCtrl* ctrl;
    ~Out() {
        RefCtrl* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                c->vtbl[0](c);
                if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
                    c->vtbl[1](c);
                }
            }
        }
    }
};

struct Unique {
    void* ptr;
    void (*del)(void*);
    ~Unique() {
        if (del) del(ptr);
    }
};
}  // namespace

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" unsigned int bnet_User_GetState_Locked(long long session);  // 1413052c0
extern "C" unsigned int bnet_User_GetBaseLanguage_Locked(char* session);  // 141305850
extern "C" void* bnet_DeleteObject_193b0(void* p);  // 1413193b0
extern "C" void* bnet_Client_QueueTask_19670(char* self, void** proxyOut, void** a3);  // 141319670
extern "C" long long* bnet_client_MakeErrorResult_19700(long long* result, long long error, long long* callback);  // 141319700
extern "C" char* bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor_a4ac0(char* a1, unsigned int a2, int a3, char* a4, char a5, void** a6, void** a7);  // 1413a4ac0

extern "C" char* DAT_143358f58;
extern "C" char* (*DAT_143356368)(size_t);

extern "C" long long* sub_141319d50(long long* object /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */, char* vec /* src: GUESS (low) */, char flag /* src: GUESS (low) */, void* callback /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        Unique u26;
        long long* r = (*(long long* (**)(void*, Unique*))(*(char**)callback + 0x18))(callback, &u26);
        bnet_client_MakeErrorResult_19700(object, 0x1000000000006LL, r);
    } else {
        Unique u20;
        (*(void* (**)(void*, Unique*))(*(char**)callback + 0x18))(callback, &u20);
        ((Struct_141319d50_ptr*)u20.ptr)->userID = key;
        Out out;
        bnet_UserRegistry_Find(&out, key);
        if (g_bnet_Legal_NoSession == out.ptr) {
            bnet_client_MakeErrorResult_19700(object, 0x3000000000000LL, (long long*)&u20);
        } else {
            unsigned int state = bnet_User_GetState_Locked((long long)out.ptr);
            unsigned int baseLanguage = bnet_User_GetBaseLanguage_Locked(out.ptr);
            void* ctx = (void*)(*(unsigned long long*)(bnet_GetGlobalContext() + 0x1A70) + 0x6B0ULL);
            char* mem = g_bnet_ModDetails_dtor_pItem(0x170);
            char* obj = bnet_Legal_ListUnacceptedLegalDocumentsRequest_ctor_a4ac0(mem, baseLanguage, state, vec, flag, &ctx, &u20.ptr);
            Unique u22 = {obj, (void (*)(void*))bnet_DeleteObject_193b0};
            char* mgr = *(char**)(bnet_GetGlobalContext() + 0x1A70);
            bnet_Client_QueueTask_19670(mgr, (void**)object, &u22.ptr);
        }
    }
    return object;
}
