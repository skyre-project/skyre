// name: bnet::Mods::SubmitCollectionRequest::OnResponse  // src: GUESS (confidence: medium) (UnpublishContentRequest JSON response handler)
// sub_14136c7c0: UnpublishContentRequest JSON response handler
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14136c7c0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136c7c0_a3 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C  src: GUESS (medium)
    int errorCode;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1E1C];
    void* errorContext;  // 1E30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136c7c0_a3) == 0x1E38, "Struct_14136c7c0_a3 layout");
}

namespace {
// Struct_14136c7c0_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136c7c0_v9_2 {
    unsigned char _pad_0[0x88];
    unsigned char contentDeleter[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14136c7c0_v9_2) == 0x90, "Struct_14136c7c0_v9_2 layout");
}

namespace {
// Struct_14136c7c0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136c7c0_v7 {
    unsigned char _pad_0[0x5750];
    unsigned char mediaInfo[0x5A8];       // 5750  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk5CF8;         // 5CF8
    unsigned long long unk5D00;         // 5D00
    unsigned long long unk5D08;         // 5D08
    unsigned long long unk5D10;         // 5D10
    unsigned char _pad_5D18[0x43E0];
    unsigned long long unkA0F8;         // A0F8
    unsigned long long unkA100;         // A100
    unsigned long long unkA108;         // A108
    unsigned long long unkA110;         // A110
    unsigned char _pad_A118[0x900];
    unsigned char lists[0x120];       // AA18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unkAB38;         // AB38
    unsigned long long unkAB40;         // AB40
    unsigned long long unkAB48;         // AB48
    unsigned long long unkAB50;         // AB50
};
static_assert(sizeof(Struct_14136c7c0_v7) == 0xAB58, "Struct_14136c7c0_v7 layout");
}

namespace {
// Struct_14136c7c0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136c7c0_v9 {
    unsigned char _pad_0[0x80];
    char* content;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x440];
    unsigned char isDone;  // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14136c7c0_v9) == 0x4D0, "Struct_14136c7c0_v9 layout");
}

extern "C" long long std_vector_dtor_6e7a0(char* self);  // 14126e7a0
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" void* bnet_Mods_MediaInfo_ctor(char* author);  // 14134ddb0
extern "C" void* bnet_Mods_DeleteContentResponse(char* content);  // 14134f2d0
extern "C" char* std_vector_ctor_4f4c0(char* a);  // 14134f4c0
extern "C" char* bnet_Mods_ContentBase_ctor(char* self);  // 14134f4e0
extern "C" void* bnet_Mods_ContentRequest_StoreErrorMessage(unsigned long long* self, char* response);  // 141350950
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void sub_141401df0(char* a, char* b, char* c);

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct ErrBuf {
    uint64_t f0;
    uint64_t f8;
    char msg[512];
};

struct Guard {
    char* p;
    void* (*deleter)(char*);
    ~Guard() {
        if (deleter) {
            deleter(p);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_14136c7c0(unsigned long long* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, char* response /* src: GUESS (medium) */) {
    char* jsonNode = (char*)out;
    bnet_Mods_ContentRequest_StoreErrorMessage(self, response);
    long long mappedError = bnet_Mods_MapError(((Struct_14136c7c0_a3*)response)->status, ((Struct_14136c7c0_a3*)response)->errorCode, ((Struct_14136c7c0_a3*)response)->errorContext);
    if (bnet_HttpResponse_HasError(response)) {
        (*(void (**)(unsigned long long*, void**, long long))(*self + 0x20))(self, out, mappedError);
    } else {
        Struct_14136c7c0_v7* content = (Struct_14136c7c0_v7*)g_bnet_ModDetails_dtor_pItem(0xAB58);
        memset(content, 0, 0xAB58);
        bnet_Mods_ContentBase_ctor((char*)content);
        memset(&content->mediaInfo, 0, 0x5A8);
        bnet_Mods_MediaInfo_ctor((char*)&content->mediaInfo);
        content->unk5CF8 = 0;
        content->unk5D00 = 0;
        content->unk5D08 = 0;
        content->unk5D10 = 0;
        content->unkA0F8 = 0;
        content->unkA100 = 0;
        content->unkA108 = 0;
        content->unkA110 = 0;
        {
            struct Elem {
                char pad[0x18];
                Elem() { std_vector_ctor_4f4c0((char*)this); }
                ~Elem() { std_vector_dtor_6e7a0((char*)this); }
            };
            struct ArrWrap {
                Elem elems[12];
            };
            new ((char*)&content->lists) ArrWrap();
        }
        content->unkAB38 = 0;
        content->unkAB40 = 0;
        content->unkAB48 = 0;
        content->unkAB50 = 0;

        Guard g;
        g.p = (char*)content;
        g.deleter = bnet_Mods_DeleteContentResponse;

        int64_t errCode = 0;
        ErrBuf errBuf;
        errBuf.f8 = 0;
        errBuf.msg[0] = 0;

        char* json = bnet_HttpResponse_GetJson(response);
        int findRes = ((int (*)(char*, const char*, char**))(void*)FindJsonMemberDefault)(json, "platform.response", &jsonNode);
        if (findRes) {
            (*(void (**)(unsigned long long*, const char*))(*self + 0x30))(self, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in UnpublishContentRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in UnpublishContentRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(unsigned long long*, void**, long long))(*self + 0x20))(self, out, 0x1000000010001LL);
            bnet_Mods_DeleteContentResponse((char*)content);
            g.deleter = nullptr;
        } else {
            ((void (*)(char*, char*, int64_t*, ErrBuf*))(void*)sub_141401df0)(jsonNode, (char*)content, &errCode, &errBuf);
            if (errCode) {
                (*(void (**)(unsigned long long*, char*))(*self + 0x30))(self, errBuf.msg);
                (*(void (**)(unsigned long long*, void**, int64_t))(*self + 0x20))(self, out, errCode);
                bnet_Mods_DeleteContentResponse((char*)content);
                g.deleter = nullptr;
            } else {
                Struct_14136c7c0_v9* targetState = (Struct_14136c7c0_v9*)self[0x4605];
                void* (*oldDel)(char*) = *(void* (**)(char*))((Struct_14136c7c0_v9_2*)targetState)->contentDeleter;
                *(void* (**)(char*))((Struct_14136c7c0_v9_2*)targetState)->contentDeleter = bnet_Mods_DeleteContentResponse;
                g.deleter = oldDel;
                char* oldPtr = targetState->content;
                targetState->content = (char*)content;
                g.p = oldPtr;
                if (oldDel) {
                    oldDel(oldPtr);
                }
                targetState->isDone = 1;
                *(long long*)((char*)self[0x4605] + 0x90) = mappedError;
                unsigned long long resultObject = self[0x4605];
                self[0x4605] = 0;
                out[0] = (void*)resultObject;
                out[1] = (void*)bnet_DeleteObject_09e30;
                if (oldDel) {
                    oldDel(nullptr);
                }
                g.deleter = nullptr;
            }
        }
    }
    return out;
}
