// name: bnet::Account::DeviceAuthStatusRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from url /v1/device-auth with a token)
// sub_1413b9870: handles DeviceAuthenticationCreateRequest JSON response and populates auth state
#include "types/Struct_14137dbe0.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413b9870_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b9870_obj {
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
    unsigned char _pad_69[0x17];
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x7F];
    unsigned long long unk130;          // 130
    unsigned long long unk138;          // 138
    unsigned long long unk140;          // 140
    unsigned long long unk148;          // 148
    unsigned char unk150;               // 150
    unsigned char _pad_151[0x7];
};
static_assert(sizeof(Struct_1413b9870_obj) == 0x158, "Struct_1413b9870_obj layout");
}

namespace {
// Struct_1413b9870_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b9870_state {
    unsigned char _pad_0[0x80];
    void* result;                        // 80  src: GUESS (medium)
    unsigned char resultDeleter[0x440];         // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isDone;               // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1413b9870_state) == 0x4D0, "Struct_1413b9870_state layout");
}

extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long errorBody);  // 1413401a0
extern "C" void bnet_Account_DeleteDeviceAuthResponse_b9230(void* p);  // 1413b9230
extern "C" void sub_1413b9d00(void* client, void* reply);
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void ConvertDeviceAuthenticationResponse(void* json, void* device, void* error, void* request);  // 14142ebb0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct ErrBuffer {
    uint64_t unk0;
    uint64_t len;
    char msg[512];
};

struct EhGuard {
    void* ptr;
    void (*deleter)(void*);
    ~EhGuard() {
        if (ptr && deleter) {
            deleter(ptr);
        }
    }
};
}  // namespace

extern "C" uint64_t* sub_1413b9870(uint64_t* client /* src: GUESS (medium) */, uint64_t* out /* src: GUESS (medium) */, Struct_14137dbe0* reply /* src: GUESS (medium) */) {
    void* respNode = out;
    sub_1413b9d00(client, reply);
    long long status = bnet_ResultFromCoreError(
        reply->httpStatus,
        reply->errorCode,
        reply->errorBody);

    if (bnet_HttpResponse_HasError((char*)reply)) {
        (*(void (**)(uint64_t*, uint64_t*, long long))(*client + 0x20))(client, out, status);
        return out;
    }

    char* jsonRoot = bnet_HttpResponse_GetJson((char*)reply);
    int findErr = ((int (*)(char*, const char*, void*))FindJsonMemberDefault)(
        jsonRoot, "platform.response", &respNode);
    if (findErr) {
        (*(void (**)(uint64_t*, const char*))(*client + 0x30))(
            client, "\"platform.response\" not found in JSON");
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                bnet_Log_BDK_Internal(
                    (void*)1,
                    "JSON response error in DeviceAuthenticationCreateRequest: \"platform.response\" not found");
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal(
                    (void*)1,
                    "JSON response error in DeviceAuthenticationCreateRequest: \"platform.response\" not found");
            }
        }
        (*(void (**)(uint64_t*, uint64_t*, long long))(*client + 0x20))(client, out, 0x1000000010001LL);
        return out;
    }

    Struct_1413b9870_obj* obj = (Struct_1413b9870_obj*)g_bnet_ModDetails_dtor_pItem(0x1D8);
    memset(&obj->unk21, 0, 0x1B7);
    _ReadWriteBarrier();

    obj->unk00 = 0;
    obj->unk08 = 0;
    obj->unk10 = 0;
    obj->unk18 = 0;
    obj->unk20 = 0;
    _ReadWriteBarrier();
    obj->unk08 = obj->unk00;

    obj->unk48 = 0;
    obj->unk50 = 0;
    obj->unk58 = 0;
    obj->unk60 = 0;
    obj->unk68 = 0;
    _ReadWriteBarrier();
    obj->unk50 = obj->unk48;

    obj->unk80 = 0;
    obj->unk88 = 0;
    obj->unk90 = 0;
    obj->unk98 = 0;
    obj->unkA0 = 0;
    obj->unkA8 = 0;
    obj->unkB0 = 0;
    _ReadWriteBarrier();
    obj->unk98 = obj->unk90;

    obj->unk130 = 0;
    obj->unk138 = 0;
    obj->unk140 = 0;
    obj->unk148 = 0;
    obj->unk150 = 0;
    _ReadWriteBarrier();
    obj->unk138 = obj->unk130;

    EhGuard guard{nullptr, nullptr};
    uint64_t parseErr = 0;
    ErrBuffer errBuf;
    errBuf.len = 0;
    errBuf.msg[0] = 0;

    ConvertDeviceAuthenticationResponse(respNode, obj, &parseErr, &errBuf);
    if (parseErr) {
        (*(void (**)(uint64_t*, char*))(*client + 0x30))(client, errBuf.msg);
        (*(void (**)(uint64_t*, uint64_t*, uint64_t))(*client + 0x20))(client, out, parseErr);
        bnet_Account_DeleteDeviceAuthResponse_b9230(obj);
    } else {
        Struct_1413b9870_state* state = (Struct_1413b9870_state*)client[0x4605];
        void (*oldDeleter)(void*) = *(void (**)(void*))(&state->resultDeleter);
        *(void (**)(void*))(&state->resultDeleter) = &bnet_Account_DeleteDeviceAuthResponse_b9230;
        void* oldObj = state->result;
        state->result = obj;
        if (oldDeleter) {
            oldDeleter(oldObj);
        }
        state->isDone = 1;
        *(long long*)(client[0x4605] + 0x90) = status;
        out[0] = client[0x4605];
        out[1] = client[0x4606];
        client[0x4605] = 0;
        client[0x4606] = 0;
        if (oldDeleter) {
            oldDeleter(nullptr);
        }
    }

    return out;
}
