// name: bnet::Account::CheckAccountRequest::OnResponse  // src: GUESS (confidence: high) (parse "valid" from username-validation JSON response; returns a2 (result pair))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413be280: parse "valid" from username-validation JSON response; returns a2 (result pair).
#include "types/Struct_14137dbe0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413be280_unk23028: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413be280_unk23028 {
    unsigned char _pad_0[0x88];
    long long resultCode;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413be280_unk23028) == 0x90, "Struct_1413be280_unk23028 layout");
}

namespace {
// Struct_1413be280_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413be280_v11 {
    unsigned char _pad_0[0x88];
    long long resultCode;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413be280_v11) == 0x90, "Struct_1413be280_v11 layout");
}

namespace {
// Struct_1413be280_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413be280_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413be280_a1) == 0x23030, "Struct_1413be280_a1 layout");
}

namespace {
// Struct_1413be280_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413be280_v12 {
    unsigned char _pad_0[0x2A8];
    unsigned char errorMessage[0x8];          // 2A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long errorMessageLength;                   // 2B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413be280_v12) == 0x2B8, "Struct_1413be280_v12 layout");
}

extern "C" void bnet_Account_DeviceAuthRequest_StoreErrorMessage(char* a, char* b);  // 1413b8d30
extern "C" int bnet_JsonNode_ReadBool(char* a, const char* s, char* out);  // 1413e6660
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" bool bnet_Logger_IsMuted(int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" bool bnet_Logger_GoesToReport(int a, int b);  // 14128c1a0
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long errorBody);  // 1413401a0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" int DAT_1420d5040;
extern "C" char DAT_141b05dd0[];
extern "C" char DAT_141b074f8[];
extern "C" char DAT_141b07520[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void** sub_1413be280(Struct_1413be280_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_14137dbe0* object /* src: GUESS (low) */) {
    bnet_Account_DeviceAuthRequest_StoreErrorMessage((char*)self, (char*)object);
    long long unk1E30 = bnet_ResultFromCoreError(object->httpStatus, object->errorCode, object->errorBody);
    char validFlag = 0;
    if (bnet_HttpResponse_HasError((char*)object)) {
        char* unk23028 = self->callback;
        unk23028[0x80] = 0;
        unk23028[0x4C0] = 1;
        ((Struct_1413be280_unk23028*)self->callback)->resultCode = unk1E30;
        char* earlyOperation = self->callback;
        self->callback = 0;
        out[0] = earlyOperation;
        out[1] = (void*)bnet_DeleteObject_09e30;
    } else {
        char* json = bnet_HttpResponse_GetJson((char*)object);
        int r = bnet_JsonNode_ReadBool(json, "valid", &validFlag);
        Struct_1413be280_v11* unk23028 = (Struct_1413be280_v11*)self->callback;
        if (r == 0) {
            unk23028->resultCode = unk1E30;
            char* resultOperation = self->callback;
            resultOperation[0x80] = validFlag;
            resultOperation[0x4C0] = 1;
            char* answerOperation = self->callback;
            self->callback = 0;
            out[0] = answerOperation;
            out[1] = (void*)bnet_DeleteObject_09e30;
        } else {
            ((char*)unk23028)[0x80] = 0;
            ((char*)unk23028)[0x4C0] = 1;
            Struct_1413be280_v12* errorOperation = (Struct_1413be280_v12*)self->callback;
            if (!errorOperation->errorMessageLength) {
                errorOperation->errorMessageLength = 0;
                ((char*)errorOperation)[0x2B8] = 0;
                unsigned long long stringLength = bnet_StringLength(str_validNotFoundInJson);
                FixedString_Append_8baf0((char*)&errorOperation->errorMessage, str_validNotFoundInJson, stringLength);
            }
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)(unsigned)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, str_JSONResponseErrorIn_2);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, str_JSONResponseErrorIn_2);
            }
            ((Struct_1413be280_unk23028*)self->callback)->resultCode = 0x1000000010001LL;
            char* finalOperation = self->callback;
            self->callback = 0;
            out[0] = finalOperation;
            out[1] = (void*)bnet_DeleteObject_09e30;
        }
    }
    return out;
}
