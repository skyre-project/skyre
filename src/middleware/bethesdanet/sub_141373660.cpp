// name: bnet::Mods::PurchaseRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// Reconstructs sub_141373660 (PurchaseRequest JSON response handler)
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141373660_a3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_141373660_a3 {
    unsigned char _pad_0[0xC];
    unsigned int status;                 // 0C
    unsigned int code;                 // 10
    unsigned char _pad_14[0x1E1C];
    long long context;  // 1E30
};
static_assert(sizeof(Struct_141373660_a3) == 0x1E38, "Struct_141373660_a3 layout");
}

namespace {
// Struct_141373660_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141373660_obj {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141373660_obj) == 0x38, "Struct_141373660_obj layout");
}

namespace {
// Struct_141373660_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141373660_state {
    unsigned char _pad_0[0x90];
    long long status;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_141373660_state) == 0x98, "Struct_141373660_state layout");
}

namespace {
// Struct_141373660_state2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141373660_state2 {
    unsigned char _pad_0[0x80];
    void* response;                        // 80  src: GUESS (medium)
    unsigned char deleter[0x440];         // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char hasResponse;                        // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141373660_state2) == 0x4D0, "Struct_141373660_state2 layout");
}

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_CommerceResultFromHttpStatus(unsigned int status, unsigned int errorCode, long long errorBody);  // 1413406c0
extern "C" void DeletePurchaseResult(void** answer);  // 141372b50
extern "C" void bnet_Request_KeepResponse_73b30(void* self, void* response);  // 141373b30
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" unsigned int FindJsonMemberDefault(char* a, const char* b, void* c);  // 1413e6bd0
extern "C" void ConvertPurchaseResult(void* a1, void* a2, long long* a3, void* a4);  // 1414075e0

namespace {

struct ErrorBuffer {
    void* unk0;
    uint64_t len;
    char text[512];
};

struct DeleterGuard {
    void** ptr;
    void (*deleter)(void**);

    ~DeleterGuard() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

}  // namespace

extern "C" void** sub_141373660(void** self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_141373660_a3* response /* src: GUESS (medium) */) {
    long long errCode;
    void* respNode = out;

    bnet_Request_KeepResponse_73b30(self, response);
    long long status = bnet_CommerceResultFromHttpStatus(
        response->status,
        response->code,
        response->context);

    if (bnet_HttpResponse_HasError((char*)response)) {
        (*(void (**)(void**, void**, long long))(*(char**)self + 0x20))(self, out, status);
    } else {
        char* json = bnet_HttpResponse_GetJson((char*)response);
        if (FindJsonMemberDefault(json, "platform.response", &respNode)) {
            (*(void (**)(void**, const char*))(*(char**)self + 0x30))(
                self, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal(
                        (void*)1,
                        "JSON response error in PurchaseRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(
                        (void*)1,
                        "JSON response error in PurchaseRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(void**, void**, long long))(*(char**)self + 0x20))(
                self, out, 0x1000000010001LL);
        } else {
            Struct_141373660_obj* obj = (Struct_141373660_obj*)g_bnet_ModDetails_dtor_pItem(0x58);
            ((void**)obj)[6] = nullptr;
            ((void**)obj)[7] = nullptr;
            ((void**)obj)[8] = nullptr;
            ((void**)obj)[9] = nullptr;
            ((void**)obj)[10] = nullptr;
            ((void**)obj)[0] = nullptr;
            ((void**)obj)[1] = nullptr;
            ((void**)obj)[2] = nullptr;
            ((void**)obj)[3] = nullptr;
            ((void**)obj)[4] = nullptr;
            ((void**)obj)[5] = nullptr;
            *((char*)&obj->unk30) = 0;
            ((void**)obj)[3] = ((void**)obj)[2];

            DeleterGuard guard{(void**)obj, &DeletePurchaseResult};

            ErrorBuffer errBuf;
            errBuf.len = 0;
            errBuf.text[0] = 0;

            ConvertPurchaseResult(respNode, obj, &errCode, &errBuf);
            if (errCode) {
                (*(void (**)(void**, char*))(*(char**)self + 0x30))(self, errBuf.text);
                (*(void (**)(void**, void**, long long))(*(char**)self + 0x20))(self, out, errCode);
            } else {
                Struct_141373660_state* state = (Struct_141373660_state*)self[0x4605];
                state->status = status;

                Struct_141373660_state2* state2 = (Struct_141373660_state2*)self[0x4605];
                void (*oldDeleter)(void**) = *(void (**)(void**))(&state2->deleter);
                *(void (**)(void**))(&state2->deleter) = &DeletePurchaseResult;
                guard.deleter = oldDeleter;

                void** oldPtr = (void**)state2->response;
                state2->response = obj;
                guard.ptr = oldPtr;

                if (oldDeleter) {
                    oldDeleter(oldPtr);
                }
                guard.ptr = nullptr;

                state2->hasResponse = 1;
                void* res = self[0x4605];
                self[0x4605] = nullptr;
                out[0] = res;
                out[1] = (void*)&bnet_DeleteObject_09e30;
            }
        }
    }
    return out;
}
