// name: bnet::Telemetry::SendMenuNavEvent  // src: GUESS (confidence: high) (builds and dispatches the "menu_nav" telemetry event payload)
// sub_14132a7c0: builds and dispatches the "menu_nav" telemetry event payload
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14132a7c0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14132a7c0_ctx {
    unsigned char _pad_0[0xD9D0];
    char* sessId;  // D9D0  src: GUESS (low)
    unsigned char _pad_D9D8[0x8];
    char* capacityEnd;  // D9E0  src: GUESS (medium)
    unsigned char _pad_D9E8[0x8];
    unsigned char inlineBuffer[0x8];  // D9F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14132a7c0_ctx) == 0xD9F8, "Struct_14132a7c0_ctx layout");
}

namespace {
struct Buf;
struct Q;
struct Out {
    void* ptr;
    void* ctrl;
};
struct SP {
    void* ptr;
    void* ctrl;
};
}  // namespace

extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" long long bnet_Telemetry_GetPlatformId(void);  // 1412f6200
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" char* sub_1412fc9e0(char* a);
extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void* JsonText_FromNull(void* self);  // 1412fff00
extern "C" unsigned long long JsonText_FromString(void* a1, const char* text);  // 141300150
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" Out* bnet_UserRegistry_Find(Out* out, unsigned long long key);  // 1413050d0
extern "C" const char* bnet_User_GetText_Locked_051c0(void* self);  // 1413051c0
extern "C" void* bnet_User_GetPersistentUuid(char* session);  // 141305620
extern "C" bool std_shared_ptr_ReleaseAndTest(SP* p);  // 141305bc0
extern "C" void bnet_Telemetry_WideToJsonText(void* a1, const void* mid, int number);  // 141327ae0
extern "C" void* bnet_FailOperation_27fe0(void* self, void* a2);  // 141327fe0
extern "C" void* sub_14132ac30(void* result, unsigned long long account, void* parameter, void* resolver);
extern "C" long long _Xtime_get_ticks(void);

extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" char str_141aed6c8[];  // "platform_id"
extern "C" char str_141aed5d8[];  // "session_id"
extern "C" char str_141aed5e8[];  // "persistent_uuid"
extern "C" char str_141aed6d4[];  // "buid"
extern "C" char str_141aed6dc[];  // "game"
extern "C" char str_141aed6e8[];  // "nav_event"
extern "C" char str_141aed090[];  // "menu_nav"

namespace {

struct RefCtrl {
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long uses;
    volatile long weaks;
};

struct SharedGuard {
    Out val;
    __forceinline SharedGuard(unsigned long long key) {
        bnet_UserRegistry_Find(&val, key);
    }
    __forceinline ~SharedGuard() {
        RefCtrl* c = (RefCtrl*)val.ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                c->Destroy();
                if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
                    c->DeleteThis();
                }
            }
        }
    }
};

struct CallbackTemp {
    void* p0;
    void (*fn)(void*);
    __forceinline ~CallbackTemp() {
        if (fn) {
            fn(p0);
        }
        p0 = nullptr;
    }
};

struct JsonBuilder {
    void* p0;
    void* p1;
    void* p2;
    void* p3;
    char sso[0x1050];

    __forceinline JsonBuilder() {
        JsonWriter_ctor_ffec0(this);
    }
    __forceinline ~JsonBuilder() {
        bnet_TextBuffers_Clear(&p0);
    }
    __forceinline const char* c_str() const {
        return (p2 != p0) ? (const char*)p0 : sso;
    }
};

struct TempStr {
    void* p0;
    void* p1;
    void* p2;
    void* p3;
    char sso[0x710];

    __forceinline TempStr(const char* s) {
        JsonText_FromString(this, s);
    }
    __forceinline TempStr(int) {
        JsonText_FromNull(this);
    }
    __forceinline ~TempStr() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
    __forceinline const char* c_str() const {
        return (p2 != p0) ? (const char*)p0 : sso;
    }
};

struct EventPayload {
    int type;
    int pad;
    const char* name;
    const char* data;
    long long zero;
    long long ticks;
};

}  // namespace

extern "C" void* sub_14132a7c0(void* out /* src: GUESS (medium) */, unsigned long long account /* src: GUESS (medium) */, const char** navEventSlot /* src: GUESS (medium) */, void* resolver /* src: GUESS (medium) */) {
    SharedGuard sp(account);

    SP spCopy = {nullptr, nullptr};
    if (sp.val.ctrl) {
        _InterlockedIncrement(&((RefCtrl*)sp.val.ctrl)->uses);
    }
    spCopy.ptr = sp.val.ptr;
    spCopy.ctrl = sp.val.ctrl;

    if (!std_shared_ptr_ReleaseAndTest(&spCopy)) {
        CallbackTemp cb;
        void* res = (*(void* (**)(void*, void*))(*(char**)resolver + 0x18))(resolver, &cb);
        bnet_FailOperation_27fe0(out, res);
        return out;
    }

    const char* uuid = (const char*)bnet_User_GetPersistentUuid((char*)sp.val.ptr);
    const char* buid = bnet_User_GetText_Locked_051c0(sp.val.ptr);

    JsonBuilder jb;
    JsonWriter_BeginObject((char*)&jb);

    int platId = bnet_Telemetry_GetPlatformId();
    bnet_Telemetry_WideToJsonText(&jb, str_platformId, platId);

    Struct_14132a7c0_ctx* ctx = (Struct_14132a7c0_ctx*)*(unsigned long long*)(bnet_GetGlobalContext() + 0x1a70);
    const char* sessId = ctx->sessId;
    if ((const char*)ctx->capacityEnd == sessId) {
        sessId = (const char*)&ctx->inlineBuffer;
    }

    JsonWriter_BeginMember((char*)&jb);
    JsonWriter_WriteKey(&jb, str_sessionId);
    {
        TempStr tmp1(sessId);
        FixedString_Append_8b8d0((Buf*)&jb, tmp1.c_str());
    }

    if (uuid && *uuid) {
        JsonWriter_WriteTextMember(&jb, str_persistentUuid, (void*)uuid);
    } else {
        JsonWriter_BeginMember((char*)&jb);
        JsonWriter_WriteKey(&jb, str_persistentUuid);
        TempStr tmp2(0);
        FixedString_Append_8b8d0((Buf*)&jb, tmp2.c_str());
    }

    if (buid && *buid) {
        JsonWriter_WriteTextMember(&jb, str_buid, (void*)buid);
    } else {
        JsonWriter_BeginMember((char*)&jb);
        JsonWriter_WriteKey(&jb, str_buid);
        TempStr tmp3(0);
        FixedString_Append_8b8d0((Buf*)&jb, tmp3.c_str());
    }

    const char* gameStr = sub_1412fc9e0((char*)bnet_GetLibrarySettings());
    JsonWriter_BeginMember((char*)&jb);
    JsonWriter_WriteKey(&jb, str_game);
    {
        TempStr tmp4(gameStr);
        FixedString_Append_8b8d0((Buf*)&jb, tmp4.c_str());
    }

    const char* navEvent = *navEventSlot;
    JsonWriter_BeginMember((char*)&jb);
    JsonWriter_WriteKey(&jb, str_navEvent);
    {
        TempStr tmp5(navEvent);
        FixedString_Append_8b8d0((Buf*)&jb, tmp5.c_str());
    }

    JsonWriter_EndObject((Q*)&jb);

    EventPayload ev;
    ev.zero = 0;
    ev.type = 0;
    ev.name = str_menuNav;
    ev.data = jb.c_str();
    ev.ticks = _Xtime_get_ticks();

    sub_14132ac30(out, account, &ev, resolver);

    return out;
}
