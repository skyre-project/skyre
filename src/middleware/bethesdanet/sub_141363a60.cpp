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
    unsigned char unk80[0x480];         // 80  src: SHAPE (embedded object: address only)
    unsigned char unk500;               // 500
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
extern "C" void sub_141363ea0(void* a1, void* a2);
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" int FindJsonMemberDefault(char* a, const char* b, void* c);  // 1413e6bd0
extern "C" unsigned long long ConvertMediaUploadCompleteResponse(void* a1, unsigned long long a2, unsigned long long* a3, unsigned long long a4);  // 141400da0

extern "C" uint64_t* sub_141363a60(uint64_t* a1, uint64_t* a2, Struct_14134a900* a3) {
    void* resp = a2;
    sub_141363ea0(a1, a3);
    long long err = bnet_Mods_MapError(a3->unk0C, a3->unk10, a3->unk1E30);
    if (bnet_HttpResponse_HasError((char*)a3)) {
        (*(void (**)(uint64_t*, uint64_t*, long long))(*a1 + 0x20))(a1, a2, err);
    } else {
        unsigned long long parseErr = 0;
        ErrBuf errBuf;
        errBuf.f8 = 0;
        errBuf.msg[0] = 0;
        char* json = bnet_HttpResponse_GetJson((char*)a3);
        if (FindJsonMemberDefault(json, "platform.response", &resp)) {
            (*(void (**)(uint64_t*, const char*))(*a1 + 0x30))(a1, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_ResultFromCoreError_int) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in MediaUploadInitiateRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_ResultFromCoreError_int)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in MediaUploadInitiateRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(uint64_t*, uint64_t*, long long))(*a1 + 0x20))(a1, a2, 0x1000000010001LL);
        } else {
            Buf tmp;
            ConvertMediaUploadCompleteResponse(resp, (unsigned long long)&tmp, &parseErr, (unsigned long long)&errBuf);
            if (parseErr) {
                (*(void (**)(uint64_t*, const char*))(*a1 + 0x30))(a1, errBuf.msg);
                (*(void (**)(uint64_t*, uint64_t*, unsigned long long))(*a1 + 0x20))(a1, a2, parseErr);
            } else {
                Struct_141363a60_ctx* ctx = (Struct_141363a60_ctx*)a1[0x4605];
                Buf* dst = (Buf*)&ctx->unk80;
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
                ctx->unk500 = 1;
                *(uint64_t*)(a1[0x4605] + 0xC8) = 0;
                uint64_t v11 = a1[0x4605];
                a1[0x4605] = 0;
                a2[0] = v11;
                a2[1] = (uint64_t)&bnet_DeleteObject_09e30;
            }
        }
    }
    return a2;
}
