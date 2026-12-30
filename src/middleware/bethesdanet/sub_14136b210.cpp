// name: bnet::Mods::StartUploadRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// sub_14136b210: StartUploadRequest JSON response handler
#include "types/Struct_14134a900.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14136b210_state_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136b210_state_2 {
    unsigned char _pad_0[0x88];
    unsigned char deleter[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14136b210_state_2) == 0x90, "Struct_14136b210_state_2 layout");
}

namespace {
// Struct_14136b210_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136b210_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
};
static_assert(sizeof(Struct_14136b210_obj) == 0x21, "Struct_14136b210_obj layout");
}

namespace {
// Struct_14136b210_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136b210_state {
    unsigned char _pad_0[0x80];
    void* response;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x440];
    unsigned char hasResponse;  // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14136b210_state) == 0x4D0, "Struct_14136b210_state layout");
}

extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" void* Delete_VectorHolder_6ad20(void** self);  // 14136ad20
extern "C" void sub_14136b810(void* client, void* reply);
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" char ConvertStartUploadResponse(const char* json, __int64 out, const char* error, const char* request);  // 141401660

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct ScopedPtr {
    void* ptr;
    void* (*deleter)(void**);

    __forceinline ScopedPtr(void* p, void* (*d)(void**)) : ptr(p), deleter(d) {}
    __forceinline ~ScopedPtr() {
        if (deleter) {
            deleter((void**)ptr);
        }
    }
};

struct ErrorBuf {
    uint64_t unk0;
    uint64_t len;
    char str[512];
};

}  // namespace

extern "C" void** sub_14136b210(void** client /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_14134a900* reply /* src: GUESS (medium) */) {
    void* jsonNode = out;
    sub_14136b810(client, reply);

    long long status = bnet_Mods_MapError(reply->status, reply->errorCode, reply->errorContext);
    if (status == 0x10000000000003LL || !bnet_HttpResponse_HasError((char*)reply)) {
        Struct_14136b210_obj* obj = (Struct_14136b210_obj*)g_bnet_ModDetails_dtor_pItem(0x120);
        ((uint64_t*)obj)[0] = 0;
        ((uint64_t*)obj)[1] = 0;
        ((uint64_t*)obj)[2] = 0;
        ((uint64_t*)obj)[3] = 0;
        obj->unk20 = 0;
        ((uint64_t*)obj)[1] = ((uint64_t*)obj)[0];

        ScopedPtr guard(((uint64_t*)obj), &Delete_VectorHolder_6ad20);
        long long errCode = 0;
        ErrorBuf errBuf;
        errBuf.len = 0;
        errBuf.str[0] = 0;

        char* root = bnet_HttpResponse_GetJson((char*)reply);
        int findRes = ((int (*)(char*, const char*, void*))FindJsonMemberDefault)(root, "platform.response", &jsonNode);
        if (findRes) {
            (*(void (**)(void**, const char*))(*(char**)client + 0x30))(client, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in StartUploadRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in StartUploadRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(void**, void**, long long))(*(char**)client + 0x20))(client, out, 0x1000000010001LL);
            Delete_VectorHolder_6ad20((void**)obj);
            guard.deleter = nullptr;
        } else {
            ConvertStartUploadResponse((const char*)jsonNode, (__int64)obj, (const char*)&errCode, (const char*)&errBuf);
            if (errCode) {
                (*(void (**)(void**, char*))(*(char**)client + 0x30))(client, errBuf.str);
                (*(void (**)(void**, void**, long long))(*(char**)client + 0x20))(client, out, errCode);
                Delete_VectorHolder_6ad20((void**)obj);
                guard.deleter = nullptr;
            } else {
                Struct_14136b210_state* state = (Struct_14136b210_state*)client[0x4605];
                void* (*oldDeleter)(void**) = *(void* (**)(void**))((Struct_14136b210_state_2*)state)->deleter;
                *(void* (**)(void**))((Struct_14136b210_state_2*)state)->deleter = &Delete_VectorHolder_6ad20;
                guard.deleter = oldDeleter;

                void* oldPtr = state->response;
                state->response = obj;
                guard.ptr = oldPtr;

                if (oldDeleter) {
                    oldDeleter((void**)oldPtr);
                }

                state->hasResponse = 1;
                *(long long*)((char*)client[0x4605] + 0x90) = status;
                void* resPtr = client[0x4605];
                client[0x4605] = nullptr;
                out[0] = resPtr;
                out[1] = (void*)&bnet_DeleteObject_09e30;
                guard.ptr = nullptr;
            }
        }
    } else {
        (*(void (**)(void**, void**, long long))(*(char**)client + 0x20))(client, out, status);
    }

    return out;
}
