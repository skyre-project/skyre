// name: bnet::WebSocket::BuildHandshakeRequest  // src: GUESS (confidence: high) (WebSocket HTTP handshake request builder)
// sub_1414693d0: WebSocket HTTP handshake request builder
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void BSRandomMT_NextWord_AtOffset_0xb964(char* a);  // 1412fc5e0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void FixedString_Append_e00b0(unsigned long long* self, const char* text, unsigned long long length);  // 1413e00b0
extern "C" char EncodeBase64_078b0(void* bytes, const char* size, unsigned long long* text);  // 1414078b0
extern "C" long long* bnet_HttpText_AppendHeader(long long* a1, long long* headerName, long long* headerValue);  // 141463b40
extern "C" void FixedString_Append_63e90(unsigned long long* self, const char* text, unsigned long long length);  // 141463e90
extern "C" unsigned long long bnet_StringLength(const char* str);  // 14128eb90
extern "C" void GetScheme_dc180(void* result, const void* address);  // 1413dc180

extern "C" unsigned long long DAT_1420d6380;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" char DAT_1418024a0[];

namespace {

struct StringView {
    const char* data;
    unsigned long long size;
};

struct Str600 {
    char* data;
    unsigned long long unk08;
    char* begin;
    unsigned long long size;
    char sso[0x5E0];

    __forceinline Str600() : data(nullptr), begin(nullptr), size(0) {
        sso[0] = 0;
        unk08 = 0;
    }

    __forceinline ~Str600() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data);
        }
    }
};

struct Str850 {
    char* data;
    unsigned long long unk08;
    char* begin;
    unsigned long long size;
    char sso[0x830];

    __forceinline Str850() : data(nullptr), begin(nullptr), size(0) {
        sso[0] = 0;
        unk08 = 0;
    }

    __forceinline ~Str850() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data);
        }
    }
};

struct Str830 {
    char* data;
    unsigned long long unk08;
    char* begin;
    unsigned long long size;
    char sso[0x810];

    __forceinline Str830() : data(nullptr), begin(nullptr), size(0) {
        sso[0] = 0;
        unk08 = 0;
    }

    __forceinline ~Str830() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data);
        }
    }
};

struct HeaderEntry {
    char* k_data;
    unsigned long long k_unk08;
    char* k_begin;
    unsigned long long k_size;
    char k_sso[0x40];
    char* v_data;
    unsigned long long v_unk08;
    char* v_begin;
    unsigned long long v_size;
    char v_sso[0x40];
};

struct HeaderList {
    HeaderEntry* data;
    unsigned long long count;
};

}  // namespace

extern "C" void* sub_1414693d0(
    unsigned long long* out /* src: GUESS (medium) */,
    const StringView* url /* src: GUESS (medium) */,
    const StringView* path /* src: GUESS (medium) */,
    const HeaderList* a4,
    unsigned long long* text /* src: GUESS (medium) */) {
    const StringView* hostView = url;
    StringView tmpView = *url;
    StringView parsedView;
    GetScheme_dc180(&parsedView, &tmpView);
    if (parsedView.size) {
        unsigned long long offset = parsedView.size + DAT_1420d6380;
        tmpView.data = hostView->data + offset;
        tmpView.size = hostView->size - offset;
        hostView = &tmpView;
    }

    union {
        unsigned int dwords[4];
        StringView sv;
    } keyBuf;

    for (unsigned long long i = 0; i < 4; ++i) {
        unsigned long long ctx = bnet_GetGlobalContext();
        auto rng = reinterpret_cast<unsigned int (*)(char*)>(BSRandomMT_NextWord_AtOffset_0xb964);
        keyBuf.dwords[i] = rng(*reinterpret_cast<char**>(ctx + 0x1A70));
    }

    EncodeBase64_078b0(&keyBuf, reinterpret_cast<const char*>(0x10), text);

    Str850 finalReq;
    {
        Str600 wsKey;
        const char* a5_str = reinterpret_cast<const char*>(text[0]);
        if (text[2] == text[0]) {
            a5_str = reinterpret_cast<const char*>(text + 4);
        }
        FixedString_Append_63e90(reinterpret_cast<unsigned long long*>(&wsKey), a5_str, text[3]);

        const char* pathData = path->data;
        unsigned long long pathLen = path->size;

        Str830 reqBuilder;
        FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&reqBuilder), "GET", 3);
        unsigned long long sp1Len = bnet_StringLength(" ");
        FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&reqBuilder), " ", sp1Len);

        if (pathLen) {
            FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&reqBuilder), pathData, pathLen);
        } else {
            unsigned long long slashLen = bnet_StringLength("/");
            FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&reqBuilder), "/", slashLen);
        }

        unsigned long long sp2Len = bnet_StringLength(" ");
        FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&reqBuilder), " ", sp2Len);
        FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&reqBuilder), "HTTP/1.1", 8);
        unsigned long long crlfLen = bnet_StringLength(Table_bnet_WebSocket_BuildHandshakeRequest);
        FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&reqBuilder), Table_bnet_WebSocket_BuildHandshakeRequest, crlfLen);

        const char* wsKeyPtr = wsKey.sso;
        if (wsKey.begin != wsKey.data) {
            wsKeyPtr = wsKey.data;
        }

        StringView vKeyVal = {wsKeyPtr, bnet_StringLength(wsKeyPtr)};
        keyBuf.sv.data = "Sec-WebSocket-Key";
        keyBuf.sv.size = 0x11;
        StringView vVerVal = {"13", 2};
        StringView vVerName = {"Sec-WebSocket-Version", 0x15};
        StringView vConnVal = {"Upgrade", 7};
        StringView vConnName = {"Connection", 0xA};
        StringView vUpgVal = {"websocket", 9};
        StringView vUpgName = {"Upgrade", 7};
        StringView vHostVal = *hostView;
        tmpView.data = "Host";
        tmpView.size = 4;

        long long* r1 = bnet_HttpText_AppendHeader(reinterpret_cast<long long*>(&reqBuilder), reinterpret_cast<long long*>(&tmpView), reinterpret_cast<long long*>(&vHostVal));
        long long* r2 = bnet_HttpText_AppendHeader(r1, reinterpret_cast<long long*>(&vUpgName), reinterpret_cast<long long*>(&vUpgVal));
        long long* r3 = bnet_HttpText_AppendHeader(r2, reinterpret_cast<long long*>(&vConnName), reinterpret_cast<long long*>(&vConnVal));
        long long* r4 = bnet_HttpText_AppendHeader(r3, reinterpret_cast<long long*>(&vVerName), reinterpret_cast<long long*>(&vVerVal));
        long long* r5 = bnet_HttpText_AppendHeader(r4, reinterpret_cast<long long*>(&keyBuf.sv), reinterpret_cast<long long*>(&vKeyVal));

        const char* r5_str = reinterpret_cast<const char*>(r5[0]);
        if (r5[2] == r5[0]) {
            r5_str = reinterpret_cast<const char*>(r5 + 4);
        }
        FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&finalReq), r5_str, r5[3]);
    }

    HeaderEntry* it = a4->data;
    HeaderEntry* end = it + a4->count;
    for (; it != end; ++it) {
        unsigned long long vLen = it->v_size;
        const char* vPtr = it->v_sso;
        if (it->v_begin != it->v_data) {
            vPtr = it->v_data;
        }
        const char* kPtr = it->k_data;
        if (it->k_begin == kPtr) {
            kPtr = it->k_sso;
        }
        FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&finalReq), kPtr, it->k_size);
        unsigned long long sepLen = bnet_StringLength(": ");
        FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&finalReq), ": ", sepLen);
        FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&finalReq), vPtr, vLen);
        unsigned long long crlfLen = bnet_StringLength(Table_bnet_WebSocket_BuildHandshakeRequest);
        FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&finalReq), Table_bnet_WebSocket_BuildHandshakeRequest, crlfLen);
    }

    unsigned long long endCrlfLen = bnet_StringLength(Table_bnet_WebSocket_BuildHandshakeRequest);
    FixedString_Append_e00b0(reinterpret_cast<unsigned long long*>(&finalReq), Table_bnet_WebSocket_BuildHandshakeRequest, endCrlfLen);

    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    out[3] = 0;
    *reinterpret_cast<char*>(out + 4) = 0;
    out[1] = out[0];

    const char* finalPtr = finalReq.sso;
    if (finalReq.begin != finalReq.data) {
        finalPtr = finalReq.data;
    }
    FixedString_Append_e00b0(out, finalPtr, finalReq.size);

    return out;
}
