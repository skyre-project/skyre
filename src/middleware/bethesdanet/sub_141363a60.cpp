// name: bnet::Mods::MediaUploadInitiateRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// sub_141363a60: MediaUploadInitiateRequest JSON response handler
#include "types/Struct_14134a900.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141363a60_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141363a60_ctx {
    unsigned char _pad_0[0x80];
    unsigned char uploadID[0x480];         // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isDone;               // 500  src: GUESS (medium)
};
static_assert(sizeof(Struct_141363a60_ctx) == 0x501, "Struct_141363a60_ctx layout");
}

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Buf {
    char* p0;
    char* p1;
    char* p2;
    uint64_t len;
    char sso[0x28];

    __forceinline Buf() {
        memset(sso, 0, sizeof(sso));
        p0 = sso;
        p2 = sso;
        len = 0;
        sso[0] = 0;
        p1 = p0;
    }

    __forceinline ~Buf() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
};

struct ErrBuf {
    uint64_t f0;
    uint64_t f8;
    char msg[512];
};
}  // namespace

extern "C" void FixedString_39_Append(Buf* self, const char* s, unsigned long long n);  // 141270740
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" void sub_141363ea0(void* client, void* reply);
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" int FindJsonMemberDefault(char* a, const char* b, void* c);  // 1413e6bd0
extern "C" unsigned long long ConvertMediaUploadCompleteResponse(void* json, unsigned long long mediaId, unsigned long long* error, unsigned long long request);  // 141400da0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_141363a60(uint64_t* client /* src: GUESS (medium) */, uint64_t* out /* src: GUESS (medium) */, Struct_14134a900* reply /* src: GUESS (medium) */) {
    void* resp = out;
    sub_141363ea0(client, reply);
    long long err = bnet_Mods_MapError(reply->status, reply->errorCode, reply->errorContext);
    if (bnet_HttpResponse_HasError((char*)reply)) {
        (*(void (**)(uint64_t*, uint64_t*, long long))(*client + 0x20))(client, out, err);
    } else {
        unsigned long long parseErr = 0;
        ErrBuf errBuf;
        errBuf.f8 = 0;
        errBuf.msg[0] = 0;
        char* json = bnet_HttpResponse_GetJson((char*)reply);
        if (FindJsonMemberDefault(json, "platform.response", &resp)) {
            (*(void (**)(uint64_t*, const char*))(*client + 0x30))(client, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in MediaUploadInitiateRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in MediaUploadInitiateRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(uint64_t*, uint64_t*, long long))(*client + 0x20))(client, out, 0x1000000010001LL);
        } else {
            Buf tmp;
            ConvertMediaUploadCompleteResponse(resp, (unsigned long long)&tmp, &parseErr, (unsigned long long)&errBuf);
            if (parseErr) {
                (*(void (**)(uint64_t*, const char*))(*client + 0x30))(client, errBuf.msg);
                (*(void (**)(uint64_t*, uint64_t*, unsigned long long))(*client + 0x20))(client, out, parseErr);
            } else {
                Struct_141363a60_ctx* ctx = (Struct_141363a60_ctx*)client[0x4605];
                Buf* dst = (Buf*)&ctx->uploadID;
                dst->len = 0;
                dst->sso[0] = 0;
                dst->p1 = dst->p0;
                if (tmp.p2 == tmp.p0) {
                    FixedString_39_Append(dst, tmp.sso, tmp.len);
                } else {
                    if (dst != &tmp) {
                        if (dst->p0) {
                            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                                g_bnet_ModDetails_dtor_ptr(dst->p0);
                            }
                            dst->p0 = nullptr;
                            dst->p1 = nullptr;
                            dst->p2 = nullptr;
                        }
                        dst->p0 = tmp.p0;
                        dst->p1 = tmp.p1;
                        dst->p2 = tmp.p2;
                        tmp.p0 = nullptr;
                        tmp.p2 = nullptr;
                    }
                    dst->len = tmp.len;
                }
                tmp.len = 0;
                tmp.sso[0] = 0;
                tmp.p1 = tmp.p0;
                ctx->isDone = 1;
                *(uint64_t*)(client[0x4605] + 0xC8) = 0;
                uint64_t resultObject = client[0x4605];
                client[0x4605] = 0;
                out[0] = resultObject;
                out[1] = (uint64_t)&bnet_DeleteObject_09e30;
            }
        }
    }
    return out;
}
