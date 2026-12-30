// name: bnet::Mods::BundleRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class as in its named functions)
// sub_141354980: GetContentRequest JSON response handler
#include "types/Struct_14134a900.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141354980_subObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141354980_subObj_2 {
    unsigned char _pad_0[0x88];
    unsigned char contentDeleter[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141354980_subObj_2) == 0x90, "Struct_141354980_subObj_2 layout");
}

namespace {
// Struct_141354980_unk23028: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141354980_unk23028 {
    unsigned char _pad_0[0x90];
    long long status;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_141354980_unk23028) == 0x98, "Struct_141354980_unk23028 layout");
}

namespace {
// Struct_141354980_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141354980_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141354980_a1) == 0x23030, "Struct_141354980_a1 layout");
}

namespace {
// Struct_141354980_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141354980_p {
    unsigned char _pad_0[0x59A8];
    unsigned char mediaInfo[0x5A8];       // 59A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk5F50;                  // 5F50
    long long unk5F58;                  // 5F58
    long long unk5F60;                  // 5F60
    long long unk5F68;                  // 5F68
    unsigned char _pad_5F70[0x43E0];
    long long unkA350;                  // A350
    long long unkA358;                  // A358
    long long unkA360;                  // A360
    long long unkA368;                  // A368
    unsigned char _pad_A370[0x900];
    long long unkAC70;  // AC70
};
static_assert(sizeof(Struct_141354980_p) == 0xAC78, "Struct_141354980_p layout");
}

namespace {
// Struct_141354980_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141354980_subObj {
    unsigned char _pad_0[0x80];
    char* content;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x440];
    char isDone;  // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141354980_subObj) == 0x4D0, "Struct_141354980_subObj layout");
}

extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" char* bnet_Mods_MediaInfo_ctor(char* author);  // 14134ddb0
extern "C" void* DeleteContent_539f0(char* content);  // 1413539f0
extern "C" char* bnet_Mods_BundleInfo_ctor(char* self);  // 141353c00
extern "C" void sub_141354d90(void* client, void* reply);
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void sub_1413ff9a0(char* a, char* b, char* c);

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct UniquePtr {
    char* ptr;
    void* (*deleter)(char*);

    __forceinline UniquePtr(char* p, void* (*d)(char*)) : ptr(p), deleter(d) {}
    __forceinline ~UniquePtr() {
        if (deleter)
            deleter(ptr);
    }
};

struct ErrBuf {
    void* unk0;
    long long unk8;
    char buf[512];
};

}  // namespace

extern "C" void** sub_141354980(Struct_141354980_a1* client /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_14134a900* reply /* src: GUESS (medium) */) {
    void* jsonNode = out;
    sub_141354d90(client, reply);
    long long status = bnet_Mods_MapError(reply->status, reply->errorCode, reply->errorContext);
    if (bnet_HttpResponse_HasError((char*)reply)) {
        (*(void (**)(char*, void**, long long))(*(char**)client + 0x20))((char*)client, out, status);
    } else {
        Struct_141354980_p* p = (Struct_141354980_p*)g_bnet_ModDetails_dtor_pItem(0xAC78);
        memset(p, 0, 0xAC78);
        bnet_Mods_BundleInfo_ctor((char*)p);
        memset(&p->mediaInfo, 0, 0x5A8);
        bnet_Mods_MediaInfo_ctor((char*)&p->mediaInfo);
        p->unk5F50 = 0;
        p->unk5F58 = 0;
        p->unk5F60 = 0;
        p->unk5F68 = 0;
        p->unkA350 = 0;
        p->unkA358 = 0;
        p->unkA360 = 0;
        p->unkA368 = 0;
        p->unkAC70 = 0;

        UniquePtr guard(((char*)p), DeleteContent_539f0);
        long long err = 0;
        ErrBuf errBuf;
        errBuf.unk8 = 0;
        errBuf.buf[0] = 0;

        char* root = bnet_HttpResponse_GetJson((char*)reply);
        int findRes = ((int (*)(char*, const char*, void*))FindJsonMemberDefault)(root, "platform.response", &jsonNode);
        if (findRes) {
            (*(void (**)(char*, const char*))(*(char**)client + 0x30))((char*)client, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in GetContentRequest: \"platform.response\" not found");
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in GetContentRequest: \"platform.response\" not found");
            }
            (*(void (**)(char*, void**, long long))(*(char**)client + 0x20))((char*)client, out, 0x1000000010001LL);
        } else {
            ((void (*)(void*, char*, long long*, ErrBuf*))sub_1413ff9a0)(jsonNode, (char*)p, &err, &errBuf);
            if (err) {
                (*(void (**)(char*, char*))(*(char**)client + 0x30))((char*)client, errBuf.buf);
                (*(void (**)(char*, void**, long long))(*(char**)client + 0x20))((char*)client, out, err);
            } else {
                Struct_141354980_subObj* subObj = (Struct_141354980_subObj*)client->callback;
                void* (*oldDel)(char*) = *(void* (**)(char*))((Struct_141354980_subObj_2*)subObj)->contentDeleter;
                *(void* (**)(char*))((Struct_141354980_subObj_2*)subObj)->contentDeleter = DeleteContent_539f0;
                guard.deleter = oldDel;
                char* oldPtr = subObj->content;
                subObj->content = (char*)p;
                guard.ptr = oldPtr;
                if (oldDel) {
                    oldDel(oldPtr);
                    guard.ptr = 0;
                }
                subObj->isDone = 1;
                ((Struct_141354980_unk23028*)client->callback)->status = status;
                void* resObj = client->callback;
                client->callback = 0;
                out[0] = resObj;
                out[1] = (void*)bnet_DeleteObject_09e30;
            }
        }
    }
    return out;
}
