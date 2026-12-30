// MtxPurchaseRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MtxPurchaseRequest.h
#include "types/MtxPurchaseRequest.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names
namespace {
// Struct_1413a0860_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413a0860_a1_3 {
    unsigned char _pad_0[0x23028];
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_1413a0860_a1_3) == 0x23040, "Struct_1413a0860_a1_3 layout");
}
namespace {
}
namespace {
// Struct_1413a0860_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a0860_a1 {
    unsigned char _pad_0[0x23028];
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_1413a0860_a1) == 0x23040, "Struct_1413a0860_a1 layout");
}
// Opaque_1413a0860_annot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413a0860_annot;
// Opaque_1413a0860_extId: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413a0860_extId;
// Opaque_1413a0860_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413a0860_res;
namespace {
// Struct_1413a0860_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413a0860_a4 {
    unsigned long long handler;           // 00  src: GUESS (low)
    unsigned long long refBlock;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413a0860_a4) == 0x10, "Struct_1413a0860_a4 layout");
}
namespace {
struct Buf;
struct Q;
struct Client;
struct SP {
    void* p;
    void* ctrl;
};
}
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" void* JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void* JsonText_FromUInt64(void* a1, unsigned long long a2, void* a3, void* a4);  // 1413003d0
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" unsigned long long* FixedString_assign_Move_28600(unsigned long long* dst, unsigned long long* other);  // 141328600
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_AddAgentHeader_73540(char* a1);  // 141373540
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void* bnet_Request_AddGameSessionHeader(void* a1);  // 1413d3e40
extern "C" void* bnet_Request_AddNumberHeader(void* a1);  // 1413d3e90
extern "C" long long bnet_Request_AddPersistentUserIdHeader(void* a1, SP* session);  // 1413d3f00
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0
extern "C" char vtbl_141afa730[];
extern "C" char vtbl_141b018b0[];
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
namespace {

struct CtrlBlock {
    void (**vtbl)(CtrlBlock*);
    volatile long uses;
    volatile long weaks;
};

struct ArgSP {
    void* p;
    CtrlBlock* ctrl;
    __forceinline ~ArgSP() {
        CtrlBlock* c = ctrl;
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

struct TempStr {
    void* p0;
    void* p1;
    __m128i sso;
    char end;
    char pad[0x700];

    __forceinline TempStr() : p0(nullptr), sso(_mm_setzero_si128()), end(0), p1(nullptr) {}
    __forceinline ~TempStr() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
};

struct BaseReq {
    void* vtbl;
    __forceinline BaseReq(void* self) {
        bnet_Request_ctor_d39a0(self, 0x13, "/mtx/purchase", 1, 0, 0);
    }
    __forceinline ~BaseReq() {}
};

struct SubJson {
    __forceinline SubJson(char* p) {
        JsonWriter_ctor_ffec0(p);
    }
    __forceinline ~SubJson() {}
};

}

// sub_1413a0860  name: MtxPurchaseRequest::MtxPurchaseRequest  // src: GUESS (confidence: medium) (returns `this`, sets vtables, builds the "/mtx/purchase" endpoint and JSON body)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413a0860: constructs the "/mtx/purchase" request object and serializes its JSON payload
void* MtxPurchaseRequest::Construct_1413a0860(void* a2__p, uint64_t* entry /* src: GUESS (medium) */, void* a4__p) {
    SKD_FN(1413a0860);
    MtxPurchaseRequest* owner = this;
    ArgSP* clientPtr = (ArgSP*)a2__p;
    Struct_1413a0860_a4* handler = (Struct_1413a0860_a4*)a4__p;
    BaseReq base(((char*)owner));
    *(void**)owner = vtbl_141afa730;

    char* json = (char*)owner->jsonWriter;
    SubJson sub(json);

    (((Struct_1413a0860_a1_3*)owner)->callback) = handler->handler;
    (((Struct_1413a0860_a1_3*)owner)->callbackDeleter) = handler->refBlock;
    handler->handler = 0;
    handler->refBlock = 0;
    (((Struct_1413a0860_a1_3*)owner)->error) = 0;

    bnet_Request_AddAgentHeader_73540((char*)owner);

    void* acceptVal = L"application/json";
    bnet_Request_AddHeader_49740((char*)owner, L"Accept", &acceptVal);

    *(void**)owner = vtbl_141b018b0;
    bnet_Request_AddStandardHeaders(owner);

    {
        SP sessionPtr = {nullptr, nullptr};
        CtrlBlock* c = clientPtr->ctrl;
        if (c) {
            _InterlockedIncrement(&c->uses);
            c = clientPtr->ctrl;
        }
        sessionPtr.p = clientPtr->p;
        sessionPtr.ctrl = c;
        bnet_Request_AddSessionToken((Client*)owner, sessionPtr, false);
    }

    bnet_Request_AddNumberHeader(owner);
    bnet_Request_AddGameSessionHeader(owner);

    {
        SP sessionRef = {nullptr, nullptr};
        CtrlBlock* c = clientPtr->ctrl;
        if (c) {
            _InterlockedIncrement(&c->uses);
            c = clientPtr->ctrl;
        }
        sessionRef.p = clientPtr->p;
        sessionRef.ctrl = c;
        bnet_Request_AddPersistentUserIdHeader(owner, &sessionRef);
    }

    bnet_Request_AddHeader_d4050(owner, "application/json");
    JsonWriter_BeginObject(json);

    if (*(uint32_t*)entry != 0) {
        uint64_t catId = entry[0];
        JsonWriter_BeginMember(json);
        JsonWriter_WriteKey(json, "catalog_id");

        TempStr str;
        void* fmtBuf[230];
        Opaque_1413a0860_res* res = (Opaque_1413a0860_res*)JsonText_FromUInt64(fmtBuf, catId, nullptr, nullptr);
        FixedString_assign_Move_28600((unsigned long long*)&str, (unsigned long long*)res);

        if (fmtBuf[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(fmtBuf[0]);
            }
            fmtBuf[0] = nullptr;
            fmtBuf[1] = nullptr;
            fmtBuf[2] = nullptr;
        }

        const char* s = &str.end;
        if ((void*)_mm_cvtsi128_si64(str.sso) != str.p0) {
            s = (const char*)str.p0;
        }
        FixedString_Append_8b8d0((Buf*)json, s);
    } else {
        Opaque_1413a0860_extId* extId = (Opaque_1413a0860_extId*)entry[1];
        if (extId) {
            JsonWriter_WriteTextMember(json, "catalog_external_id", extId);
        }
    }

    const char* defStr = "";
    const char* prevTok = defStr;
    if (entry[3]) {
        prevTok = (const char*)entry[3];
    }
    JsonWriter_WriteTextMember(json, "preview_token", (void*)prevTok);

    if (entry[2]) {
        defStr = (const char*)entry[2];
    }
    JsonWriter_WriteTextMember(json, "catalog_item_external_id", (void*)defStr);

    Opaque_1413a0860_annot* annot = (Opaque_1413a0860_annot*)entry[4];
    if (annot) {
        JsonWriter_WriteTextMember(json, "annotation", annot);
    }

    JsonWriter_EndObject((Q*)json);

    clientPtr->~ArgSP();
    return owner;
}
