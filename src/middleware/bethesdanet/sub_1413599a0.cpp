// name: bnet::Mods::GetCuratedListRequest::GetCuratedListRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141af5210 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413599a0: builds a wide-string-keyed object from a scratch buffer, stores vtable, copies two refcounted pointers, releases the second.
#pragma strict_gs_check(on)
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413599a0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413599a0_v7 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413599a0_v7) == 0x28, "Struct_1413599a0_v7 layout");
}

struct Client;
struct SP {
    void* obj;
    volatile long* cb;
};

extern "C" char DAT_141af5210[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* CuratedRequest_ctor(void* out, long long arg);  // 14135a930
extern "C" void bnet_Mods_GetCuratedListRequest_Base_ctor(Client* self, unsigned int code, void* p, int z, const wchar_t* s, bool b1, bool b2);  // 1413598f0
extern "C" void bnet_Request_AddStandardHeaders(Client* req);  // 1413d4000
extern "C" void AddLanguageHeader(Client* self, SP sp);  // 1413d40c0
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0

namespace {
struct Scratch {
    unsigned long long v[506];
    ~Scratch() {
        if (v[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)v[0]);
            memset(v, 0, 0x18);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Client* sub_1413599a0(Client* self, SP* object /* src: GUESS (low) */, long long parameters /* src: GUESS (low) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    {
        Scratch s;
        Struct_1413599a0_v7* curatedRequest = (Struct_1413599a0_v7*)CuratedRequest_ctor(s.v, parameters);
        void* p = (void*)((unsigned long long*)curatedRequest)[0];
        if (((unsigned long long*)curatedRequest)[2] == ((unsigned long long*)curatedRequest)[0])
            p = &curatedRequest->inlineBuffer;
        bnet_Mods_GetCuratedListRequest_Base_ctor(self, 0xA, p, 0, contentType, 0, 0);
    }
    *(char**)self = DAT_141af5210;
    bnet_Request_AddStandardHeaders(self);

    SP session = {0, 0};
    volatile long* cb = object->cb;
    if (cb)
        _InterlockedIncrement(cb + 2);
    cb = object->cb;
    session.obj = object->obj;
    session.cb = cb;
    AddLanguageHeader(self, session);

    SP copy = {0, 0};
    cb = object->cb;
    if (cb)
        _InterlockedIncrement(cb + 2);
    cb = object->cb;
    copy.obj = object->obj;
    copy.cb = cb;
    bnet_Request_AddSessionToken(self, copy, true);

    volatile long* controlBlock = object->cb;
    if (controlBlock) {
        if (_InterlockedExchangeAdd(controlBlock + 2, -1) == 1) {
            void** vt = *(void***)controlBlock;
            ((void (*)(volatile long*))vt[0])(controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1) {
                vt = *(void***)controlBlock;
                ((void (*)(volatile long*))vt[1])(controlBlock);
            }
        }
    }
    return self;
}
