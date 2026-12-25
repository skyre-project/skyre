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
    unsigned char unk80[0xC58];         // 80  src: SHAPE (embedded object: address only)
    char unkCD8;                        // CD8
};
static_assert(sizeof(Struct_1413704a0_v8) == 0xCD9, "Struct_1413704a0_v8 layout");
}

extern "C" void FixedString_2047_Append(long long* p1, long long p2, unsigned long long p3);  // 1412716a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" char ConvertUploadPartResponse(void* a1, void* a2, void* a3, void* a4);  // 141401e30

extern "C" void sub_1413709f0(void* a1, void* a2);
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int a2);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int a1, unsigned int a2);  // 14128c1a0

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

extern "C" void** sub_1413704a0(void** a1, void** a2, Struct_14134a900* a3) {
    void* resp_node = a2;
    sub_1413709f0(a1, a3);
    long long v6 = bnet_Mods_MapError(a3->unk0C, a3->unk10, a3->unk1E30);
    if (bnet_HttpResponse_HasError((char*)a3)) {
        (*(void (**)(void*, void*, long long))(*(char**)a1 + 0x20))(a1, a2, v6);
    } else {
        BnetString s;
        long long err_code = 0;
        ErrorBuf err_buf;
        err_buf.f8 = 0;
        err_buf.str[0] = 0;

        char* v7 = bnet_HttpResponse_GetJson((char*)a3);
        int find_err = ((int (*)(char*, const char*, void*))FindJsonMemberDefault)(v7, "platform.response", &resp_node);
        if (find_err) {
            (*(void (**)(void*, const char*))(*(char**)a1 + 0x30))(a1, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_ResultFromCoreError_int, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_ResultFromCoreError_int) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in UploadPartRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_ResultFromCoreError_int)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in UploadPartRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(void*, void*, long long))(*(char**)a1 + 0x20))(a1, a2, 0x1000000010001LL);
        } else {
            ConvertUploadPartResponse(resp_node, &s, &err_code, &err_buf);
            if (err_code) {
                (*(void (**)(void*, char*))(*(char**)a1 + 0x30))(a1, err_buf.str);
                (*(void (**)(void*, void*, long long))(*(char**)a1 + 0x20))(a1, a2, err_code);
            } else {
                Struct_1413704a0_v8* v8 = (Struct_1413704a0_v8*)a1[0x4605];
                BnetString* dst = (BnetString*)&v8->unk80;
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

                v8->unkCD8 = 1;
                *(long long*)((char*)a1[0x4605] + 0x8A0) = v6;
                void* v11 = a1[0x4605];
                a1[0x4605] = nullptr;
                a2[0] = v11;
                a2[1] = (void*)bnet_DeleteObject_09e30;
            }
        }
    }
    return a2;
}
