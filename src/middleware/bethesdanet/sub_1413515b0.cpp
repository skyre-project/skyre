// name: bnet::Mods::CreateReleaseNotesRequest::OnResponse  // src: GUESS (confidence: high) (CreateReleaseNotesRequest JSON response handler)
// Reconstruct sub_1413515b0: CreateReleaseNotesRequest JSON response handler
#include "types/Struct_14134a900.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413515b0_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413515b0_v9_2 {
    unsigned char _pad_0[0x88];
    unsigned char answerDeleter[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413515b0_v9_2) == 0x90, "Struct_1413515b0_v9_2 layout");
}

namespace {
// Struct_1413515b0_unk23028: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413515b0_unk23028 {
    unsigned char _pad_0[0x90];
    unsigned long long unk90;  // 90
};
static_assert(sizeof(Struct_1413515b0_unk23028) == 0x98, "Struct_1413515b0_unk23028 layout");
}

namespace {
// Struct_1413515b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413515b0_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413515b0_a1) == 0x23030, "Struct_1413515b0_a1 layout");
}

namespace {
// Struct_1413515b0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413515b0_v8 {
    unsigned long long firstBegin;           // 00  src: GUESS (low)
    unsigned long long firstEnd;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x27];          // 21  src: SHAPE (embedded object: address only)
    unsigned long long secondBegin;           // 48  src: GUESS (low)
    unsigned long long secondEnd;           // 50  src: GUESS (low)
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned char unk68;                // 68
    unsigned char _pad_69[0xFF];
    unsigned long long thirdBegin;          // 168  src: GUESS (low)
    unsigned long long thirdEnd;          // 170  src: GUESS (low)
    unsigned long long unk178;          // 178
    unsigned long long unk180;          // 180
    unsigned char unk188;               // 188
    unsigned char _pad_189[0x1F];
    unsigned char unk1A8;  // 1A8
    unsigned char _pad_1A9[0x7];
    unsigned long long unk1B0;          // 1B0
    unsigned long long unk1B8;          // 1B8
    unsigned int unk1C0;                // 1C0
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_1413515b0_v8) == 0x1C8, "Struct_1413515b0_v8 layout");
}

namespace {
// Struct_1413515b0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413515b0_v9 {
    unsigned char _pad_0[0x80];
    void* answer;  // 80  src: GUESS (low)
    unsigned char _pad_88[0x440];
    unsigned char hasAnswer;  // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1413515b0_v9) == 0x4D0, "Struct_1413515b0_v9 layout");
}

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" void* DeleteReleaseNotes(void* p);  // 141350ed0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void sub_1413ff550(char* a, char* b, char* c);

extern "C" void JSONParser_ProcessStringToken_51b60(void* client, void* reply);  // 141351b60
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct ErrBuf {
    uint64_t unk0;
    uint64_t len;
    char str[0x200];
};

struct UniquePtr {
    void* ptr;
    void* (*deleter)(void*);

    __forceinline ~UniquePtr() {
        if (deleter) {
            deleter(ptr);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1413515b0(Struct_1413515b0_a1* client /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_14134a900* reply /* src: GUESS (medium) */) {
    void* respNode = out;
    JSONParser_ProcessStringToken_51b60(client, reply);
    long long mappedError = bnet_Mods_MapError(reply->status, reply->errorCode, reply->errorContext);
    if (bnet_HttpResponse_HasError((char*)reply)) {
        (*(void (**)(char*, void**, long long))(*(void***)client + 4))((char*)client, out, mappedError);
    } else {
        char* json = bnet_HttpResponse_GetJson((char*)reply);
        int err = ((int (*)(char*, const char*, void*))FindJsonMemberDefault)(json, "platform.response", &respNode);
        if (err) {
            (*(void (**)(char*, const char*))(*(void***)client + 6))((char*)client, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in CreateReleaseNotesRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in CreateReleaseNotesRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(char*, void**, long long))(*(void***)client + 4))((char*)client, out, 0x1000000010001LL);
        } else {
            ErrBuf errBuf;
            errBuf.len = 0;
            errBuf.str[0] = 0;

            Struct_1413515b0_v8* answer = (Struct_1413515b0_v8*)g_bnet_ModDetails_dtor_pItem(0x1C8);
            memset(&answer->unk21, 0, 0x1A7);
            _ReadWriteBarrier();
            answer->firstBegin = 0;
            answer->firstEnd = 0;
            answer->unk10 = 0;
            answer->unk18 = 0;
            answer->unk20 = 0;
            _ReadWriteBarrier();
            answer->firstEnd = answer->firstBegin;

            answer->secondBegin = 0;
            answer->secondEnd = 0;
            answer->unk58 = 0;
            answer->unk60 = 0;
            answer->unk68 = 0;
            _ReadWriteBarrier();
            answer->secondEnd = answer->secondBegin;

            answer->thirdBegin = 0;
            answer->thirdEnd = 0;
            answer->unk178 = 0;
            answer->unk180 = 0;
            answer->unk188 = 0;
            _ReadWriteBarrier();
            answer->thirdEnd = answer->thirdBegin;

            answer->unk1A8 = 0;
            answer->unk1B0 = 0;
            answer->unk1B8 = 0;
            answer->unk1C0 = 0x11;

            UniquePtr uptr{(char*)answer, DeleteReleaseNotes};
            long long parseRes;
            ((void (*)(void*, char*, long long*, ErrBuf*))sub_1413ff550)(respNode, (char*)answer, &parseRes, &errBuf);

            if (parseRes) {
                (*(void (**)(char*, char*))(*(void***)client + 6))((char*)client, errBuf.str);
                (*(void (**)(char*, void**, long long))(*(void***)client + 4))((char*)client, out, parseRes);
                DeleteReleaseNotes(answer);
                uptr.deleter = nullptr;
            } else {
                Struct_1413515b0_v9* targetState = (Struct_1413515b0_v9*)client->callback;
                void* (*oldDel)(void*) = *(void* (**)(void*))((Struct_1413515b0_v9_2*)targetState)->answerDeleter;
                *(void* (**)(void*))((Struct_1413515b0_v9_2*)targetState)->answerDeleter = DeleteReleaseNotes;
                uptr.deleter = oldDel;
                void* oldPtr = targetState->answer;
                targetState->answer = answer;
                uptr.ptr = oldPtr;
                if (oldDel) {
                    oldDel(oldPtr);
                }
                uptr.ptr = nullptr;
                targetState->hasAnswer = 1;
                ((Struct_1413515b0_unk23028*)client->callback)->unk90 = 0;
                void* resultObject = client->callback;
                client->callback = nullptr;
                out[0] = resultObject;
                out[1] = (void*)bnet_DeleteObject_09e30;
            }
        }
    }
    return out;
}
