// name: BSPlatform::MOTD_ListMessages  // src: GUESS (confidence: medium) (writes the text "bnet::MOTD::ListMessages" to the log for the service call it makes)
// sub_14127b630: issue bnet::MOTD::ListMessages async request and register BSAsyncRequest callback
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14127b630_asyncReq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127b630_asyncReq {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    unsigned char callback[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14127b630_asyncReq) == 0x50, "Struct_14127b630_asyncReq layout");
}

namespace {
// Struct_14127b630_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127b630_a2 {
    unsigned char _pad_0[0x38];
    char* fnSrc;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14127b630_a2) == 0x40, "Struct_14127b630_a2 layout");
}

namespace {
// Struct_14127b630_bnet: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127b630_bnet {
    unsigned char _pad_0[0xA];
    unsigned char isEnabled;  // 0A  src: GUESS (low)
};
static_assert(sizeof(Struct_14127b630_bnet) == 0xB, "Struct_14127b630_bnet layout");
}

namespace {
// Struct_14127b630_fnDst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127b630_fnDst {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14127b630_fnDst) == 0x40, "Struct_14127b630_fnDst layout");
}

extern "C" char* DAT_1431e0138;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141ad16e8[];
extern "C" void* vtbl_141ad1768[];
extern "C" void* vtbl_141ad1b48[];

extern "C" void* GetGlobal_a3860();  // 1412a3860
extern "C" void bnet_Messages_StartListRequest(void* outReq, uint64_t ctx, void* params, void* cb);  // 1412f1380
extern "C" void DestroyObject_84e40(void*** a);  // 141284e40
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_FixedVector_dtor_81c90(void* p);  // 141281c90
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSAsyncRequestBase_ctor(void** self, void** a2);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50

namespace {
struct ReqResult {
    void* f0;
    uint64_t handle;
    void* tail[3];
};

struct ParamsBuf {
    __m128i zero0;
    __m128i zero1;
    char pad[0x68];
    char flagD8;
    char padD9[0xF];
    char flagE8;
    char padE9[7];
};

struct CallbackFrame {
    void* vftable;
    void* callablePtr;
    void (*callableDtor)(void***);
    void* callableVft;
    uint64_t ctx;
    uint64_t pad18[10];
    uint64_t f68;
    uint64_t fnObj;
    void (*fnDtor)(uint64_t);
    uint64_t f80;
    uint64_t f88;
    uint64_t f90;
    uint64_t f98;
    uint8_t fA0;
    char padA1[0x207];
    uint64_t f2A8;
    uint8_t f2B0;
    char pad2B1[0x1FF];
    uint64_t f4B0;
    uint8_t f4B8;
    char pad4B9[7];
};
}  // namespace

extern "C" uint64_t sub_14127b630(uint64_t contextKey /* src: GUESS (medium) */, Struct_14127b630_a2* callback /* src: GUESS (medium) */) {
    uint64_t reqId = 0xFFFFFFFFFFFFFFFFULL;
    Struct_14127b630_bnet* bnet = (Struct_14127b630_bnet*)g_pBSPlatform_BSBethesdaPlatform;
    if (bnet && bnet->isEnabled != 0) {
        ReqResult req;
        ParamsBuf params;
        CallbackFrame cb;

        params.zero0 = _mm_setzero_si128();
        params.zero1 = _mm_setzero_si128();
        params.flagD8 = 0;
        params.flagE8 = 0;

        cb.ctx = contextKey;
        cb.callableVft = vtbl_141ad1b48;
        cb.callablePtr = &cb.callableVft;
        cb.callableDtor = &DestroyObject_84e40;
        cb.f68 = 0xFFFFFFFFFFFFFFFFULL;
        cb.fnObj = 0;
        cb.fnDtor = nullptr;
        cb.f80 = 0;
        cb.f88 = 0xFFFFFFFFFFFFFFFFULL;
        cb.f98 = 0;
        cb.fA0 = 0;
        cb.f2A8 = 0;
        cb.f2B0 = 0;
        cb.f4B0 = 0;
        cb.f4B8 = 0;
        cb.vftable = vtbl_141ad1768;

        uint64_t* svc = (uint64_t*)GetGlobal_a3860();
        bnet_Messages_StartListRequest(&req, *svc, &params, &cb);

        if (cb.fnDtor)
            cb.fnDtor(cb.fnObj);
        cb.fnObj = 0;

        if (cb.callableDtor)
            cb.callableDtor((void***)cb.callablePtr);
        cb.callablePtr = nullptr;

        reqId = req.handle;
        if (reqId != 0xFFFFFFFFFFFFFFFFULL) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_14127b630_asyncReq* asyncReq = (Struct_14127b630_asyncReq*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88ULL, 0, false);
            if (asyncReq) {
                BSAsyncRequestBase_ctor((void**)asyncReq, (void**)&req);
                asyncReq->vtbl = vtbl_141ad16e8;
                Struct_14127b630_fnDst* fnDst = (Struct_14127b630_fnDst*)&asyncReq->callback;
                fnDst->impl = nullptr;
                char* fnSrc = callback->fnSrc;
                if (fnSrc) {
                    if (fnSrc == (char*)callback) {
                        void* cloned = (*(void* (**)(char*, char*))(*(uint64_t*)fnSrc + 0x8))(fnSrc, (char*)fnDst);
                        fnDst->impl = cloned;
                        char* cur = callback->fnSrc;
                        if (cur) {
                            (*(void (**)(char*, bool))(*(uint64_t*)cur + 0x20))(cur, cur != (char*)callback);
                            callback->fnSrc = nullptr;
                        }
                    } else {
                        fnDst->impl = fnSrc;
                        callback->fnSrc = nullptr;
                    }
                }
            } else {
                asyncReq = nullptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(reqId, (unsigned long long)asyncReq);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)reqId, "bnet::MOTD::ListMessages", 0, 0);
        }

        std_shared_ptr_dtor_84e80(req.tail);
        params.flagE8 = 0;
        params.flagD8 = 0;
        bnet_FixedVector_dtor_81c90(&params);
    }

    char* rem = callback->fnSrc;
    if (rem) {
        (*(void (**)(char*, bool))(*(uint64_t*)rem + 0x20))(rem, rem != (char*)callback);
        callback->fnSrc = nullptr;
    }
    return reqId;
}
