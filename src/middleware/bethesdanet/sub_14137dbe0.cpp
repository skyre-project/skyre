// name: bnet::Messages::ListRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from error text of GetMultiMessageRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14137dbe0: processes GetMultiMessageRequest JSON response and populates result handle
#include "types/Struct_14137dbe0.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14137dbe0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14137dbe0_p {
    unsigned char _pad_0[0x90];
    long long error;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14137dbe0_p) == 0x98, "Struct_14137dbe0_p layout");
}

namespace {
// Struct_14137dbe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137dbe0_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14137dbe0_a1) == 0x23030, "Struct_14137dbe0_a1 layout");
}

extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long errorBody);  // 1413401a0
extern "C" void bnet_Messages_DeleteMessageNode_7b9c0(void* p);  // 14137b9c0
extern "C" void* bnet_Messages_NewListResponse();  // 14137bab0
extern "C" void* bnet_Callback_SetAnswer_7bd10(char* self, void** answer);  // 14137bd10
extern "C" void bnet_Messages_ListRequest_StoreErrorMessage(void* self, void* response);  // 14137e3a0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" char ConvertMultiMessage(const char* json, char* message, char* error, const char* request);  // 141411800

extern "C" unsigned int DAT_1420d5040;

namespace {

struct ResponseGuard {
    void* ptr;
    void (*deleter)(void*);

    __forceinline ResponseGuard(void* p, void (*d)(void*)) : ptr(p), deleter(d) {}
    __forceinline ~ResponseGuard() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct DirectGuard {
    void* ptr;
    __forceinline DirectGuard(void* p) : ptr(p) {}
    __forceinline ~DirectGuard() {
        bnet_Messages_DeleteMessageNode_7b9c0(ptr);
    }
};

struct ErrorBuffer {
    uint64_t unk0;
    uint64_t unk8;
    char msg[512];
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_14137dbe0(Struct_14137dbe0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_14137dbe0* object /* src: GUESS (low) */) {
    bnet_Messages_ListRequest_StoreErrorMessage(self, object);
    long long unk1E30 = bnet_ResultFromCoreError(object->httpStatus, object->errorCode, object->errorBody);
    if (object->httpStatus == 0x194 && object->errorCode == 0x1389) {
        ResponseGuard g(bnet_Messages_NewListResponse(), &bnet_Messages_DeleteMessageNode_7b9c0);
        Struct_14137dbe0_p* p = (Struct_14137dbe0_p*)self->callback;
        p->error = 0;
        bnet_Callback_SetAnswer_7bd10(self->callback, &g.ptr);
        void* unk23028 = self->callback;
        self->callback = nullptr;
        out[0] = unk23028;
        out[1] = (void*)&bnet_DeleteObject_09e30;
    } else if (bnet_HttpResponse_HasError((char*)object)) {
        (*(void (**)(char*, void**, long long))(*(char**)self + 0x20))((char*)self, out, unk1E30);
    } else {
        void* listResponse = bnet_Messages_NewListResponse();
        ResponseGuard g(listResponse, &bnet_Messages_DeleteMessageNode_7b9c0);
        long long errorCode = 0;
        ErrorBuffer err;
        err.unk8 = 0;
        err.msg[0] = 0;
        char* responseText = nullptr;
        char* json = bnet_HttpResponse_GetJson((char*)object);
        int res = ((int (*)(char*, const char*, char**))&FindJsonMemberDefault)(json, "platform.response", &responseText);
        if (res != 0) {
            g.deleter = nullptr;
            DirectGuard dg(listResponse);
            (*(void (**)(char*, const char*))(*(char**)self + 0x30))((char*)self, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in GetMultiMessageRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in GetMultiMessageRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(char*, void**, long long))(*(char**)self + 0x20))((char*)self, out, 0x1000000010001LL);
        } else {
            ConvertMultiMessage(responseText, (char*)listResponse, (char*)&errorCode, (const char*)&err);
            if (errorCode != 0) {
                g.deleter = nullptr;
                DirectGuard dg(listResponse);
                (*(void (**)(char*, char*))(*(char**)self + 0x30))((char*)self, err.msg);
                (*(void (**)(char*, void**, long long))(*(char**)self + 0x20))((char*)self, out, errorCode);
            } else {
                Struct_14137dbe0_p* p = (Struct_14137dbe0_p*)self->callback;
                p->error = unk1E30;
                bnet_Callback_SetAnswer_7bd10(self->callback, &g.ptr);
                void* unk23028 = self->callback;
                self->callback = nullptr;
                out[0] = unk23028;
                out[1] = (void*)&bnet_DeleteObject_09e30;
            }
        }
    }
    return out;
}
