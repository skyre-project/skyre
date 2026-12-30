// name: bnet::Entitlements::ConsumeRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// sub_1413d17c0: processes JSON "platform.response" in ConsumeRequest and populates response data
#include "types/Struct_14137dbe0.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413d17c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d17c0_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d17c0_a1) == 0x23030, "Struct_1413d17c0_a1 layout");
}

namespace {
// Struct_1413d17c0_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d17c0_ptr {
    unsigned char _pad_0[0x878];
    long long resultCode;  // 878  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d17c0_ptr) == 0x880, "Struct_1413d17c0_ptr layout");
}

namespace {
// Struct_1413d17c0_s_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d17c0_s_dst {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (low)
    char chars;                         // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413d17c0_s_dst) == 0x18, "Struct_1413d17c0_s_dst layout");
}

namespace {
// Struct_1413d17c0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d17c0_v8 {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
    unsigned char _pad_84[0x4];
    unsigned char unk88[0x68];          // 88  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x4E8];         // F0  src: SHAPE (embedded object: address only)
    unsigned char unk5D8[0x48];         // 5D8  src: SHAPE (embedded object: address only)
    unsigned long long unk620;          // 620
    unsigned char unk628[0x48];         // 628  src: SHAPE (embedded object: address only)
    unsigned long long unk670;          // 670
    unsigned char unk678[0x48];         // 678  src: SHAPE (embedded object: address only)
    unsigned long long unk6C0;          // 6C0
    unsigned char unk6C8[0x110];        // 6C8  src: SHAPE (embedded object: address only)
    unsigned char unk7D8;               // 7D8
    unsigned char _pad_7D9[0x7];
    unsigned long long unk7E0;          // 7E0
    unsigned char unk7E8[0x48];         // 7E8  src: SHAPE (embedded object: address only)
    unsigned char unk830[0x480];        // 830  src: SHAPE (embedded object: address only)
    char hasResult;                        // CB0  src: GUESS (low)
    unsigned char _pad_CB1[0x7];
};
static_assert(sizeof(Struct_1413d17c0_v8) == 0xCB8, "Struct_1413d17c0_v8 layout");
}

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void FixedString_Append_faf40(char* self, const char* text, unsigned long long length);  // 1412faf40
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long errorBody);  // 1413401a0
extern "C" char* bnet_FixedString_assign_4b6e0(char* self, char* other);  // 14134b6e0
extern "C" void bnet_Entitlements_CombinedItem_ctor(void* a1);  // 1413ceff0
extern "C" void sub_1413d0e60(void** self);
extern "C" char* FixedString_assign_d0f00(char* self, char* other);  // 1413d0f00
extern "C" char* assign_d10c0(char* self, char* other);  // 1413d10c0
extern "C" char* assign_d11b0(char* self, char* other);  // 1413d11b0
extern "C" void sub_1413d1c50(void* client, void* reply);
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" char ConvertConsumeResponse(const char* json, long long out, char* error, const char* request, char hasNoDate);  // 14143a520

extern "C" unsigned int DAT_1420d5040;

namespace {

struct ResponseData {
    uint64_t f0;
    char f8[0x68];
    char f70[0x4E8];
    char f558[0x48];
    uint64_t f5A0;
    char f5A8[0x48];
    uint64_t f5F0;
    char f5F8[0x48];
    uint64_t f640;
    uint64_t f648;
    uint64_t f650;
    char f658[0x100];
    uint8_t f758;
    char pad759[7];
    __m128i f760;
    uint64_t f770;
    uint64_t f778;
    uint64_t f780;
    char f788;
    char pad789[0x27];
    uint64_t f7B0;
    uint64_t f7B8;
    __m128i f7C0;
    char f7D0;
    char pad7D1[0x27];

    __forceinline ResponseData() {
        bnet_Entitlements_CombinedItem_ctor(this);
        __m128i zero = _mm_setzero_si128();
        f760 = zero;
        f778 = 0;
        f780 = 0;
        f788 = 0;
        f770 = 0;
        f7B0 = 0;
        f7C0 = zero;
        f7D0 = 0;
        f7B8 = 0;
    }

    __forceinline ~ResponseData() {
        sub_1413d0e60((void**)this);
    }
};

struct ErrorBuf {
    uint64_t f0;
    uint64_t f8;
    char msg[512];
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_1413d17c0(Struct_1413d17c0_a1* client /* src: GUESS (medium) */, uint64_t* out /* src: GUESS (medium) */, Struct_14137dbe0* reply /* src: GUESS (medium) */) {
    const char* resp_json = (const char*)out;
    sub_1413d1c50(client, reply);
    long long status = bnet_ResultFromCoreError(reply->httpStatus, reply->errorCode, reply->errorBody);
    if (bnet_HttpResponse_HasError((char*)reply)) {
        (*(void(__fastcall**)(uint64_t*, uint64_t*, long long))(*(uint64_t*)client + 0x20))((uint64_t*)client, out, status);
    } else {
        char* json = bnet_HttpResponse_GetJson((char*)reply);
        typedef unsigned int(__fastcall * fn_1413e6bd0)(char*, const char*, const char**);
        if (((fn_1413e6bd0)(void*)&FindJsonMemberDefault)(json, "platform.response", &resp_json)) {
            (*(void(__fastcall**)(uint64_t*, const char*))(*(uint64_t*)client + 0x30))((uint64_t*)client, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in ConsumeRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in ConsumeRequest: \"platform.response\" not found");
                }
            }
            (*(void(__fastcall**)(uint64_t*, uint64_t*, long long))(*(uint64_t*)client + 0x20))((uint64_t*)client, out, 0x1000000010001LL);
        } else {
            ResponseData data;
            long long err_code = 0;
            ErrorBuf err_buf;
            err_buf.f8 = 0;
            err_buf.msg[0] = 0;

            ConvertConsumeResponse(resp_json, (long long)&data, (char*)&err_code, (const char*)&err_buf, 0);
            if (err_code) {
                (*(void(__fastcall**)(uint64_t*, char*))(*(uint64_t*)client + 0x30))((uint64_t*)client, err_buf.msg);
                (*(void(__fastcall**)(uint64_t*, uint64_t*, long long))(*(uint64_t*)client + 0x20))((uint64_t*)client, out, err_code);
            } else {
                Struct_1413d17c0_ptr* ptr = (Struct_1413d17c0_ptr*)client->callback;
                ptr->resultCode = status;
                Struct_1413d17c0_v8* consumeResult = (Struct_1413d17c0_v8*)client->callback;
                consumeResult->unk80 = data.f0;
                assign_d10c0((char*)&consumeResult->unk88, data.f8);
                assign_d11b0((char*)&consumeResult->unkF0, data.f70);
                bnet_FixedString_assign_4b6e0((char*)&consumeResult->unk5D8, data.f558);
                consumeResult->unk620 = data.f5A0;
                FixedString_assign_d0f00((char*)&consumeResult->unk628, data.f5A8);
                consumeResult->unk670 = data.f5F0;
                FixedString_assign_d0f00((char*)&consumeResult->unk678, data.f5F8);
                consumeResult->unk6C0 = data.f640;
                Struct_1413d17c0_s_dst* s_dst = (Struct_1413d17c0_s_dst*)&consumeResult->unk6C8;
                s_dst->length = 0;
                s_dst->chars = 0;
                FixedString_Append_faf40((char*)s_dst, data.f658, data.f650);
                data.f650 = 0;
                data.f658[0] = 0;
                consumeResult->unk7D8 = data.f758;
                consumeResult->unk7E0 = *(uint64_t*)&data.f760;
                FixedString_assign_d0f00((char*)&consumeResult->unk7E8, (char*)&data.f760 + 8);
                bnet_FixedString_assign_4b6e0((char*)&consumeResult->unk830, (char*)&data.f7B0);
                consumeResult->hasResult = 1;
                uint64_t v9 = (uint64_t)client->callback;
                client->callback = 0;
                out[0] = v9;
                out[1] = (uint64_t)&bnet_DeleteObject_09e30;
            }
        }
    }
    return out;
}
