// name: bnet::Account::SessionValidateRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// sub_1413bc6b0: processes session validation response and transfers session state
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413bc6b0_a3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_1413bc6b0_a3 {
    unsigned char _pad_0[0xC];
    unsigned int status;                 // 0C
    unsigned int code;                 // 10
    unsigned char _pad_14[0x1E1C];
    unsigned long long context;  // 1E30
};
static_assert(sizeof(Struct_1413bc6b0_a3) == 0x1E38, "Struct_1413bc6b0_a3 layout");
}

namespace {
// Struct_1413bc6b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bc6b0_obj {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x27];          // 21  src: SHAPE (embedded object: address only)
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x27];
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x3F];
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned char unk110;               // 110
    unsigned char _pad_111[0x3F];
    unsigned long long unk150;          // 150
    unsigned long long unk158;          // 158
    unsigned long long unk160;          // 160
    unsigned char _pad_168[0x8];
    unsigned int unk170;  // 170
    unsigned char _pad_174[0x4];
    unsigned long long unk178;          // 178
    unsigned long long unk180;          // 180
    unsigned long long unk188;          // 188
    unsigned long long unk190;          // 190
    unsigned char unk198;               // 198
    unsigned char _pad_199[0x3F];
    unsigned long long unk1D8;          // 1D8
    unsigned long long unk1E0;          // 1E0
    unsigned long long unk1E8;          // 1E8
    unsigned long long unk1F0;          // 1F0
    unsigned char unk1F8;               // 1F8
    unsigned char _pad_1F9[0x37];
    unsigned long long unk230;          // 230
    unsigned long long unk238;          // 238
    unsigned long long unk240;          // 240
    unsigned long long unk248;          // 248
    unsigned char unk250;               // 250
    unsigned char _pad_251[0x7];
};
static_assert(sizeof(Struct_1413bc6b0_obj) == 0x258, "Struct_1413bc6b0_obj layout");
}

namespace {
// Struct_1413bc6b0_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bc6b0_state {
    unsigned char _pad_0[0x80];
    void* result;                        // 80  src: GUESS (medium)
    unsigned char resultDeleter[0x440];         // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isDone;               // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1413bc6b0_state) == 0x4D0, "Struct_1413bc6b0_state layout");
}

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

extern "C" void sub_1413bcc20(void* client, void* reply);
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long errorBody);  // 1413401a0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void bnet_Account_DeleteSessionValidateResponse_bbea0(void* self);  // 1413bbea0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" int FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void ConvertSessionValidateResult(void* a1, void* a2, long long* a3, void* a4);  // 14142feb0

namespace {

struct SessionHolder {
    void* ptr;
    void (*del)(void*);

    __forceinline SessionHolder(void* p, void (*d)(void*)) : ptr(p), del(d) {}
    __forceinline ~SessionHolder() {
        if (del) {
            del(ptr);
        }
    }
};

struct ErrorBuffer {
    uint64_t unk0;
    uint64_t len;
    char msg[512];
};

}  // namespace

extern "C" uint64_t* sub_1413bc6b0(uint64_t* client /* src: GUESS (medium) */, uint64_t* out /* src: GUESS (medium) */, Struct_1413bc6b0_a3* reply /* src: GUESS (medium) */) {
    uint64_t* respNode = out;
    sub_1413bcc20(client, reply);
    long long err = bnet_ResultFromCoreError(
        reply->status,
        reply->code,
        reply->context);

    if (bnet_HttpResponse_HasError((char*)reply)) {
        if (!err) {
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal(
                        (void*)1,
                        "Unexpected Session error, status: %04d, code: %05d",
                        reply->status,
                        reply->code);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(
                        (void*)1,
                        "Unexpected Session error, status: %04d, code: %05d",
                        reply->status,
                        reply->code);
                }
            }
            (*(void (**)(uint64_t*, uint64_t*, long long))(*client + 0x20))(client, out, 0x1000000000000LL);
        } else {
            (*(void (**)(uint64_t*, uint64_t*, long long))(*client + 0x20))(client, out, err);
        }
    } else {
        Struct_1413bc6b0_obj* obj = (Struct_1413bc6b0_obj*)g_bnet_ModDetails_dtor_pItem(0x278);
        memset(&obj->unk21, 0, 0x257);
        obj->unk00 = 0;
        obj->unk08 = 0;
        obj->unk10 = 0;
        obj->unk18 = 0;
        obj->unk20 = 0;
        obj->unk08 = *(volatile uint64_t*)&obj->unk00;

        obj->unk48 = 0;
        obj->unk50 = 0;
        obj->unk58 = 0;
        obj->unk60 = 0;
        obj->unk68 = 0;
        obj->unk50 = *(volatile uint64_t*)&obj->unk48;

        obj->unk90 = 0;
        obj->unk98 = 0;
        obj->unkA0 = 0;
        obj->unkA8 = 0;
        obj->unkB0 = 0;
        obj->unk98 = *(volatile uint64_t*)&obj->unk90;

        obj->unkF0 = 0;
        obj->unkF8 = 0;
        obj->unk100 = 0;
        obj->unk108 = 0;
        obj->unk110 = 0;
        obj->unkF8 = *(volatile uint64_t*)&obj->unkF0;

        obj->unk150 = 0;
        obj->unk158 = 0;
        obj->unk160 = 0;
        obj->unk170 = 7;

        obj->unk178 = 0;
        obj->unk180 = 0;
        obj->unk188 = 0;
        obj->unk190 = 0;
        obj->unk198 = 0;
        obj->unk180 = *(volatile uint64_t*)&obj->unk178;

        obj->unk1D8 = 0;
        obj->unk1E0 = 0;
        obj->unk1E8 = 0;
        obj->unk1F0 = 0;
        obj->unk1F8 = 0;
        obj->unk1E0 = *(volatile uint64_t*)&obj->unk1D8;

        obj->unk230 = 0;
        obj->unk238 = 0;
        obj->unk240 = 0;
        obj->unk248 = 0;
        obj->unk250 = 0;
        obj->unk238 = *(volatile uint64_t*)&obj->unk230;

        SessionHolder holder(((char*)obj), &bnet_Account_DeleteSessionValidateResponse_bbea0);
        ErrorBuffer errBuf;
        errBuf.len = 0;
        errBuf.msg[0] = 0;

        char* json = bnet_HttpResponse_GetJson((char*)reply);
        if (FindJsonMemberDefault(json, "platform.response", (char*)&respNode)) {
            (*(void (**)(uint64_t*, const char*))(*client + 0x30))(client, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal(
                        (void*)1,
                        "JSON response error in SessionValidateRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(
                        (void*)1,
                        "JSON response error in SessionValidateRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(uint64_t*, uint64_t*, long long))(*client + 0x20))(client, out, 0x1000000010001LL);
        } else {
            long long parseErr;
            ConvertSessionValidateResult(respNode, obj, &parseErr, &errBuf);
            if (parseErr) {
                (*(void (**)(uint64_t*, char*))(*client + 0x30))(client, errBuf.msg);
                (*(void (**)(uint64_t*, uint64_t*, long long))(*client + 0x20))(client, out, parseErr);
            } else {
                *(long long*)(client[0x4605] + 0x90) = err;
                Struct_1413bc6b0_state* state = (Struct_1413bc6b0_state*)client[0x4605];
                void (*oldDel)(void*) = *(void (**)(void*))(&state->resultDeleter);
                *(void (**)(void*))(&state->resultDeleter) = &bnet_Account_DeleteSessionValidateResponse_bbea0;
                holder.del = oldDel;
                void* oldPtr = state->result;
                state->result = obj;
                holder.ptr = oldPtr;
                if (oldDel) {
                    oldDel(oldPtr);
                }
                holder.ptr = nullptr;
                state->isDone = 1;
                out[0] = client[0x4605];
                out[1] = client[0x4606];
                client[0x4605] = 0;
                client[0x4606] = 0;
            }
        }
    }
    return out;
}
