// name: bnet::Legal::AcceptLegalDocumentsRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// AcceptLegalDocumentsRequest response handler (sub_141425c00)
#include "types/Struct_14137dbe0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141425c00_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141425c00_v10 {
    unsigned char _pad_0[0x88];
    long long resultCode;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_141425c00_v10) == 0x90, "Struct_141425c00_v10 layout");
}

namespace {
// Struct_141425c00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141425c00_self {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141425c00_self) == 0x23030, "Struct_141425c00_self layout");
}

extern "C" void bnet_Account_DeviceAuthRequest_StoreErrorMessage(void* a, void* b);  // 1413b8d30
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long errorBody);  // 1413401a0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" int bnet_JsonNode_ReadBool(char* a, const char* s, unsigned char* out);  // 1413e6660
extern "C" bool bnet_Logger_IsMuted(int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int a, int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" char DAT_141b13d50[];
extern "C" char DAT_141b13d60[];
extern "C" char DAT_141b13d80[];
extern "C" int DAT_1420d5040;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long* sub_141425c00(void* object /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, void* response /* src: GUESS (high) */) {
    Struct_141425c00_self* self = (Struct_141425c00_self*)object;
    Struct_14137dbe0* src = (Struct_14137dbe0*)response;
    bnet_Account_DeviceAuthRequest_StoreErrorMessage(object, response);
    long long unk1E30 = bnet_ResultFromCoreError(src->httpStatus, src->errorCode, src->errorBody);
    if (bnet_HttpResponse_HasError((char*)src)) {
        char* unk23028 = self->callback;
        unk23028[0x80] = 0;
        unk23028[0x4C0] = 1;
        (*(void (**)(void*, void*, long long))(*(char**)object + 0x20))(object, out, unk1E30);
    } else {
        unsigned char accepted = 0;
        char* json = bnet_HttpResponse_GetJson((char*)src);
        bool zf = bnet_JsonNode_ReadBool(json, str_accepted, &accepted) == 0;
        Struct_141425c00_v10* unk23028 = (Struct_141425c00_v10*)self->callback;
        if (zf) {
            unk23028->resultCode = unk1E30;
            char* operation = self->callback;
            operation[0x80] = accepted;
            operation[0x4C0] = 1;
            char* answerOperation = self->callback;
            self->callback = 0;
            *(char**)out = answerOperation;
            out[1] = (unsigned long long)bnet_DeleteObject_09e30;
        } else {
            ((char*)unk23028)[0x80] = 0;
            ((char*)unk23028)[0x4C0] = 1;
            (*(void (**)(void*, const char*))(*(char**)object + 0x30))(object, str_acceptedNotFoundInJson);
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(unsigned long long)(unsigned int)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, str_JSONResponseErrorIn_7);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, str_JSONResponseErrorIn_7);
            }
            (*(void (**)(void*, void*, unsigned long long))(*(char**)object + 0x20))(object, out, 0x1000000010001ULL);
        }
    }
    return out;
}
