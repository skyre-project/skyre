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
    unsigned char unk21FB8[0x8];  // 21FB8  src: SHAPE (embedded object: address only)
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
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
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
extern "C" void JsonWriter_WriteTextMember(void* self, const void* a, const void* b);
extern "C" void* FixedString_Append_8b8d0(void* self, const char* s);
extern "C" void* bnet_GetLibrarySettings(void);
extern "C" unsigned int sub_1412fe180(void* a);
extern "C" void* JsonWriter_ctor_ffec0(void* self);
extern "C" void* JsonText_FromUInt64(void* a1, unsigned long long a2, int a3, int a4);
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);
extern "C" void JsonWriter_BeginMember(void* self);
extern "C" void JsonWriter_BeginObject(void* self);
extern "C" void JsonWriter_EndObject(void* self);
extern "C" unsigned long long* FixedString_assign_Move_28600(void* a1, void* a2);
extern "C" void bnet_Request_AddHeader_49740(void* self, const void* /*unused*/, void* src);
extern "C" void* bnet_Request_AddAgentHeader_73540(void* a1);
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);
extern "C" void* sub_1413d3e40(void* a1);
extern "C" void* bnet_Request_AddNumberHeader(void* a1);
extern "C" long long sub_1413d3f00(void* a1, void* a2);
extern "C" void bnet_Request_AddStandardHeaders(void* req);
extern "C" void bnet_Request_AddHeader_d4050(void* a, const void* b);
extern "C" void sub_1413d4070(void* a1);
extern "C" void bnet_Request_AddSessionToken(Client* self, SP* sp, bool flag);

// sub_141372c80  name: UGCModsPurchaseRequest::UGCModsPurchaseRequest  // src: GUESS (confidence: medium) (builds the "/ugcmods/v2/purchase" request, sets vtables twice, fills a JSON body with catalog_id and)
// sub_141372c80: constructs a "/ugcmods/v2/purchase" JSON request object
uint64_t* UGCModsPurchaseRequest::Construct_141372c80(void* a2__p, uint64_t* a3, uint64_t* a4) {
    SKD_FN(141372c80);
    uint64_t* a1 = (uint64_t*)this;
    Struct_141372c80_a2* a2 = (Struct_141372c80_a2*)a2__p;
    bnet_Request_ctor_d39a0(a1, 10, "/ugcmods/v2/purchase", 1, 0, 0);
    *a1 = (uint64_t)vtbl_141afa730;

    char* body = (char*)((Struct_141372c80_a1*)a1)->unk21FB8;
    JsonWriter_ctor_ffec0(body);

    a1[0x4605] = a4[0];
    a1[0x4606] = a4[1];
    a4[0] = 0;
    a4[1] = 0;
    a1[0x4607] = 0;

    bnet_Request_AddAgentHeader_73540(a1);

    void* acceptVal = L"application/json";
    bnet_Request_AddHeader_49740(a1, L"Accept", &acceptVal);

    *a1 = (uint64_t)vtbl_141afa7b8;
    bnet_Request_AddStandardHeaders(a1);

    SP sp1 = {nullptr, nullptr};
    uint64_t c1 = a2->unk08;
    if (c1) {
        _InterlockedIncrement((volatile long*)(c1 + 8));
        c1 = a2->unk08;
    }
    sp1.p = (void*)a2->unk00;
    sp1.ctrl = (void*)c1;
    bnet_Request_AddSessionToken((Client*)a1, &sp1, false);

    sub_1413d4070(a1);
    bnet_Request_AddNumberHeader(a1);
    sub_1413d3e40(a1);

    SP sp2 = {nullptr, nullptr};
    uint64_t c2 = a2->unk08;
    if (c2) {
        _InterlockedIncrement((volatile long*)(c2 + 8));
        c2 = a2->unk08;
    }
    sp2.p = (void*)a2->unk00;
    sp2.ctrl = (void*)c2;
    sub_1413d3f00(a1, &sp2);

    bnet_Request_AddHeader_d4050(a1, "application/json");
    JsonWriter_BeginObject(body);

    if (*(uint32_t*)a3 != 0) {
        uint64_t catId = a3[0];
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
        if (a3[1]) {
            JsonWriter_WriteTextMember(body, "catalog_external_id", (void*)a3[1]);
        }
    }

    const char* def = "";
    const char* preview = a3[3] ? (const char*)a3[3] : def;
    JsonWriter_WriteTextMember(body, "preview_token", preview);

    const char* itemExt = a3[2] ? (const char*)a3[2] : def;
    JsonWriter_WriteTextMember(body, "catalog_item_external_id", itemExt);

    if (a3[4]) {
        JsonWriter_WriteTextMember(body, "annotation", (void*)a3[4]);
    }

    Opaque_141372c80_ctx* ctx = (Opaque_141372c80_ctx*)bnet_GetLibrarySettings();
    sub_1412fe180(ctx);
    JsonWriter_EndObject(body);

    volatile long* rc = (volatile long*)a2->unk08;
    if (rc) {
        if (_InterlockedExchangeAdd(rc + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(uint64_t*)rc))(rc);
            if (_InterlockedExchangeAdd(rc + 3, -1) == 1) {
                (*(void (**)(volatile long*))(*(uint64_t*)rc + 8))(rc);
            }
        }
    }

    return a1;
}
