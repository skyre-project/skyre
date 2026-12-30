// name: bnet::Mods::GetReleaseNotesRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// sub_14135b8c0: GetReleaseNotesRequest JSON response handler
#include "types/Struct_14134a900.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14135b8c0_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14135b8c0_target_2 {
    unsigned char _pad_0[0x88];
    unsigned char destroyFn[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135b8c0_target_2) == 0x90, "Struct_14135b8c0_target_2 layout");
}

namespace {
// Struct_14135b8c0_unk23028: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14135b8c0_unk23028 {
    unsigned char _pad_0[0x90];
    unsigned long long error;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135b8c0_unk23028) == 0x98, "Struct_14135b8c0_unk23028 layout");
}

namespace {
// Struct_14135b8c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135b8c0_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135b8c0_a1) == 0x23030, "Struct_14135b8c0_a1 layout");
}

namespace {
// Struct_14135b8c0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135b8c0_target {
    unsigned char _pad_0[0x80];
    void* response;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x440];
    char hasResponse;  // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14135b8c0_target) == 0x4D0, "Struct_14135b8c0_target layout");
}

extern "C" long long std_vector_dtor_6e7a0(char* self);  // 14126e7a0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" char* std_vector_ctor_4f4c0(char* a);  // 14134f4c0
extern "C" void* sub_14135b0f0(void* self);
extern "C" void sub_14135bc70(void* client, void* reply);
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" long long sub_1413ffe80(long long json, long long notes, unsigned long long* out, long long request);
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct ReleaseNotesArrayGuard {
    void* ptr;
    void* (*deleter)(void*);

    ~ReleaseNotesArrayGuard() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

struct ErrorMsgBuffer {
    char header[8];
    uint64_t length;
    char text[512];
};

}  // namespace

extern "C" void** sub_14135b8c0(Struct_14135b8c0_a1* client /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_14134a900* reply /* src: GUESS (medium) */) {
    void* jsonNode = out;
    sub_14135bc70(client, reply);

    long long status = bnet_Mods_MapError(
        reply->status,
        reply->errorCode,
        reply->errorContext);

    if (bnet_HttpResponse_HasError((char*)reply)) {
        (*(void (**)(void*, void**, long long))(*(char**)client + 0x20))(client, out, status);
    } else {
        char* root = bnet_HttpResponse_GetJson((char*)reply);
        typedef int (*FindJsonNodeFn)(char*, const char*, void**);
        if (((FindJsonNodeFn)FindJsonMemberDefault)(root, "platform.response", &jsonNode)) {
            (*(void (**)(void*, const char*))(*(char**)client + 0x30))(client, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in GetReleaseNotesRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in GetReleaseNotesRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(void*, void**, long long))(*(char**)client + 0x20))(client, out, 0x1000000010001LL);
        } else {
            ErrorMsgBuffer errBuf;
            errBuf.length = 0;
            errBuf.text[0] = 0;

            void* arr = g_bnet_ModDetails_dtor_pItem(0x120);
            memset(arr, 0, 0x120);
            EHVectorConstructorIterator(
                arr,
                0x18,
                0xC,
                (void(__cdecl*)(void*))std_vector_ctor_4f4c0,
                (void(__cdecl*)(void*))std_vector_dtor_6e7a0);

            ReleaseNotesArrayGuard guard{arr, sub_14135b0f0};

            unsigned long long parseErr;
            typedef long long (*ParseReleaseNotesFn)(void*, void*, unsigned long long*, ErrorMsgBuffer*);
            ((ParseReleaseNotesFn)sub_1413ffe80)(jsonNode, arr, &parseErr, &errBuf);

            if (parseErr) {
                (*(void (**)(void*, char*))(*(char**)client + 0x30))(client, errBuf.text);
                (*(void (**)(void*, void**, unsigned long long))(*(char**)client + 0x20))(client, out, parseErr);
            } else {
                Struct_14135b8c0_target* target = (Struct_14135b8c0_target*)client->callback;
                void* (*oldDeleter)(void*) = *(void* (**)(void*))((Struct_14135b8c0_target_2*)target)->destroyFn;
                *(void* (**)(void*))((Struct_14135b8c0_target_2*)target)->destroyFn = guard.deleter;
                guard.deleter = oldDeleter;

                void* oldPtr = target->response;
                target->response = guard.ptr;
                guard.ptr = oldPtr;

                if (oldDeleter) {
                    oldDeleter(oldPtr);
                }
                guard.ptr = nullptr;

                target->hasResponse = 1;
                ((Struct_14135b8c0_unk23028*)client->callback)->error = 0;
                void* res = client->callback;
                client->callback = nullptr;
                out[0] = res;
                out[1] = (void*)bnet_DeleteObject_09e30;
            }
        }
    }
    return out;
}
