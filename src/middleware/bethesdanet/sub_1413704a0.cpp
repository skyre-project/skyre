// name: bnet::Mods::UploadPartRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// sub_1413704a0: handles UploadPartRequest JSON response and populates result or error
#include "types/Struct_14134a900.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413704a0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413704a0_v8 {
    unsigned char _pad_0[0x80];
    unsigned char url[0xC58];         // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isDone;                        // CD8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413704a0_v8) == 0xCD9, "Struct_1413704a0_v8 layout");
}

extern "C" void FixedString_2047_Append(long long* target, long long from, unsigned long long size);  // 1412716a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" char ConvertUploadPartResponse(void* json, void* url, void* error, void* request);  // 141401e30

extern "C" void sub_1413709f0(void* client, void* reply);
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct BnetString {
    void* ptr;
    void* end;
    void* cap;
    uint64_t len;
    char inline_buf[2048];

    __forceinline BnetString() : ptr(nullptr), end(nullptr), cap(nullptr), len(0) {
        inline_buf[0] = 0;
    }

    __forceinline ~BnetString() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};

struct ErrorBuf {
    uint64_t pad0;
    uint64_t f8;
    char str[512];
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1413704a0(void** client /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_14134a900* reply /* src: GUESS (medium) */) {
    void* resp_node = out;
    sub_1413709f0(client, reply);
    long long mappedError = bnet_Mods_MapError(reply->status, reply->errorCode, reply->errorContext);
    if (bnet_HttpResponse_HasError((char*)reply)) {
        (*(void (**)(void*, void*, long long))(*(char**)client + 0x20))(client, out, mappedError);
    } else {
        BnetString s;
        long long err_code = 0;
        ErrorBuf err_buf;
        err_buf.f8 = 0;
        err_buf.str[0] = 0;

        char* json = bnet_HttpResponse_GetJson((char*)reply);
        int find_err = ((int (*)(char*, const char*, void*))FindJsonMemberDefault)(json, "platform.response", &resp_node);
        if (find_err) {
            (*(void (**)(void*, const char*))(*(char**)client + 0x30))(client, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in UploadPartRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in UploadPartRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(void*, void*, long long))(*(char**)client + 0x20))(client, out, 0x1000000010001LL);
        } else {
            ConvertUploadPartResponse(resp_node, &s, &err_code, &err_buf);
            if (err_code) {
                (*(void (**)(void*, char*))(*(char**)client + 0x30))(client, err_buf.str);
                (*(void (**)(void*, void*, long long))(*(char**)client + 0x20))(client, out, err_code);
            } else {
                Struct_1413704a0_v8* targetState = (Struct_1413704a0_v8*)client[0x4605];
                BnetString* dst = (BnetString*)&targetState->url;
                dst->len = 0;
                dst->inline_buf[0] = 0;
                dst->end = dst->ptr;
                void* p = s.ptr;
                if (s.cap == p) {
                    FixedString_2047_Append((long long*)dst, (long long)s.inline_buf, s.len);
                } else {
                    if (dst != &s) {
                        if (dst->ptr) {
                            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                                g_bnet_ModDetails_dtor_ptr(dst->ptr);
                            }
                            dst->ptr = nullptr;
                            dst->end = nullptr;
                            dst->cap = nullptr;
                            p = s.ptr;
                        }
                        dst->ptr = p;
                        dst->end = s.end;
                        dst->cap = s.cap;
                        s.ptr = nullptr;
                        s.cap = nullptr;
                    }
                    dst->len = s.len;
                }
                s.len = 0;
                s.inline_buf[0] = 0;
                s.end = s.ptr;

                targetState->isDone = 1;
                *(long long*)((char*)client[0x4605] + 0x8A0) = mappedError;
                void* resultObject = client[0x4605];
                client[0x4605] = nullptr;
                out[0] = resultObject;
                out[1] = (void*)bnet_DeleteObject_09e30;
            }
        }
    }
    return out;
}
