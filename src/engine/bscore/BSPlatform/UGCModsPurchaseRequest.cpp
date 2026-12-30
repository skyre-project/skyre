// UGCModsPurchaseRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UGCModsPurchaseRequest.h
#include "types/UGCModsPurchaseRequest.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
namespace {
// Struct_141372c80_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141372c80_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141372c80_a1) == 0x21FC0, "Struct_141372c80_a1 layout");
}
// Opaque_141372c80_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141372c80_ctx;
// Opaque_141372c80_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141372c80_res;
namespace {
// Struct_141372c80_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141372c80_a2 {
    unsigned long long session;           // 00  src: GUESS (medium)
    unsigned long long refBlock;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141372c80_a2) == 0x10, "Struct_141372c80_a2 layout");
}
namespace {
struct Buf;
struct Q;
struct Client;
struct SP {
    void* p;
    void* ctrl;
};
struct StrBuf {
    char* data;
    uint64_t len;
    uint64_t cap;
    uint64_t pad;
    char sso[16];
};
}
extern "C" char vtbl_141afa730[];
extern "C" char vtbl_141afa7b8[];
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" void JsonWriter_WriteTextMember(void* self, const void* a, const void* b);  // 14128ab20
extern "C" void* FixedString_Append_8b8d0(void* self, const char* s);  // 14128b8d0
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int sub_1412fe180(void* a);
extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void* JsonText_FromUInt64(void* a1, unsigned long long a2, int a3, int a4);  // 1413003d0
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(void* self);  // 1413006c0
extern "C" void JsonWriter_BeginObject(void* self);  // 141301070
extern "C" void JsonWriter_EndObject(void* self);  // 1413010b0
extern "C" unsigned long long* FixedString_assign_Move_28600(void* dst, void* other);  // 141328600
extern "C" void bnet_Request_AddHeader_49740(void* self, const void* /*unused*/, void* src);  // 141349740
extern "C" void* bnet_Request_AddAgentHeader_73540(void* a1);  // 141373540
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void* bnet_Request_AddGameSessionHeader(void* a1);  // 1413d3e40
extern "C" void* bnet_Request_AddNumberHeader(void* a1);  // 1413d3e90
extern "C" long long bnet_Request_AddPersistentUserIdHeader(void* a1, void* session);  // 1413d3f00
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, const void* b);  // 1413d4050
extern "C" void sub_1413d4070(void* a1);
extern "C" void bnet_Request_AddSessionToken(Client* self, SP* sp, bool flag);  // 1413d48b0

// sub_141372c80  name: UGCModsPurchaseRequest::UGCModsPurchaseRequest  // src: GUESS (confidence: medium) (builds the "/ugcmods/v2/purchase" request, sets vtables twice, fills a JSON body with catalog_id and)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141372c80: constructs a "/ugcmods/v2/purchase" JSON request object
uint64_t* UGCModsPurchaseRequest::Construct_141372c80(void* a2__p, uint64_t* entry /* src: GUESS (medium) */, uint64_t* handler /* src: GUESS (medium) */) {
    SKD_FN(141372c80);
    uint64_t* owner = (uint64_t*)this;
    Struct_141372c80_a2* clientPtr = (Struct_141372c80_a2*)a2__p;
    bnet_Request_ctor_d39a0(owner, 10, "/ugcmods/v2/purchase", 1, 0, 0);
    *owner = (uint64_t)vtbl_141afa730;

    char* body = (char*)((Struct_141372c80_a1*)owner)->jsonWriter;
    JsonWriter_ctor_ffec0(body);

    owner[0x4605] = handler[0];
    owner[0x4606] = handler[1];
    handler[0] = 0;
    handler[1] = 0;
    owner[0x4607] = 0;

    bnet_Request_AddAgentHeader_73540(owner);

    void* acceptVal = L"application/json";
    bnet_Request_AddHeader_49740(owner, L"Accept", &acceptVal);

    *owner = (uint64_t)vtbl_141afa7b8;
    bnet_Request_AddStandardHeaders(owner);

    SP sessionPtr = {nullptr, nullptr};
    uint64_t sessionCtrl = clientPtr->refBlock;
    if (sessionCtrl) {
        _InterlockedIncrement((volatile long*)(sessionCtrl + 8));
        sessionCtrl = clientPtr->refBlock;
    }
    sessionPtr.p = (void*)clientPtr->session;
    sessionPtr.ctrl = (void*)sessionCtrl;
    bnet_Request_AddSessionToken((Client*)owner, &sessionPtr, false);

    sub_1413d4070(owner);
    bnet_Request_AddNumberHeader(owner);
    bnet_Request_AddGameSessionHeader(owner);

    SP sessionRef = {nullptr, nullptr};
    uint64_t refCtrl = clientPtr->refBlock;
    if (refCtrl) {
        _InterlockedIncrement((volatile long*)(refCtrl + 8));
        refCtrl = clientPtr->refBlock;
    }
    sessionRef.p = (void*)clientPtr->session;
    sessionRef.ctrl = (void*)refCtrl;
    bnet_Request_AddPersistentUserIdHeader(owner, &sessionRef);

    bnet_Request_AddHeader_d4050(owner, "application/json");
    JsonWriter_BeginObject(body);

    if (*(uint32_t*)entry != 0) {
        uint64_t catId = entry[0];
        JsonWriter_BeginMember(body);
        JsonWriter_WriteKey(body, "catalog_id");

        StrBuf sb;
        sb.data = nullptr;
        sb.len = 0;
        sb.cap = 0;
        sb.pad = 0;
        sb.sso[0] = 0;

        uint64_t tmp[230];
        Opaque_141372c80_res* res = (Opaque_141372c80_res*)JsonText_FromUInt64(tmp, catId, (int)(nullptr), (int)(nullptr));
        FixedString_assign_Move_28600(&sb, res);

        if (tmp[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr((void*)tmp[0]);
            }
            tmp[0] = 0;
            tmp[1] = 0;
            tmp[2] = 0;
        }

        const char* str = sb.sso;
        if ((char*)sb.cap != sb.data) {
            str = sb.data;
        }
        FixedString_Append_8b8d0(body, str);

        if (sb.data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(sb.data);
        }
    } else {
        if (entry[1]) {
            JsonWriter_WriteTextMember(body, "catalog_external_id", (void*)entry[1]);
        }
    }

    const char* def = "";
    const char* preview = entry[3] ? (const char*)entry[3] : def;
    JsonWriter_WriteTextMember(body, "preview_token", preview);

    const char* itemExt = entry[2] ? (const char*)entry[2] : def;
    JsonWriter_WriteTextMember(body, "catalog_item_external_id", itemExt);

    if (entry[4]) {
        JsonWriter_WriteTextMember(body, "annotation", (void*)entry[4]);
    }

    Opaque_141372c80_ctx* ctx = (Opaque_141372c80_ctx*)bnet_GetLibrarySettings();
    sub_1412fe180(ctx);
    JsonWriter_EndObject(body);

    volatile long* rc = (volatile long*)clientPtr->refBlock;
    if (rc) {
        if (_InterlockedExchangeAdd(rc + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(uint64_t*)rc))(rc);
            if (_InterlockedExchangeAdd(rc + 3, -1) == 1) {
                (*(void (**)(volatile long*))(*(uint64_t*)rc + 8))(rc);
            }
        }
    }

    return owner;
}
