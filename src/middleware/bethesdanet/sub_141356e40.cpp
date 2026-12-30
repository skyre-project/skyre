// name: bnet::Mods::LookupContentRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from url /ugcmods/v1/content lookup)
// sub_141356e40: SearchCollectionRequest response handler
#include "types/Struct_14134a900.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141356e40_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141356e40_obj_2 {
    unsigned char _pad_0[0x21];
    unsigned char unk21[0x8];           // 21  src: SHAPE (embedded object: address only)
    unsigned char unk29[0x8];           // 29  src: SHAPE (embedded object: address only)
    unsigned char unk31[0x8];           // 31  src: SHAPE (embedded object: address only)
    unsigned char unk39[0x8];           // 39  src: SHAPE (embedded object: address only)
    unsigned char unk41[0x4];           // 41  src: SHAPE (embedded object: address only)
    unsigned char unk45[0x3];           // 45  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141356e40_obj_2) == 0x48, "Struct_141356e40_obj_2 layout");
}

namespace {
// Struct_141356e40_sub_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141356e40_sub_2 {
    unsigned char _pad_0[0x88];
    unsigned char answerDeleter[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141356e40_sub_2) == 0x90, "Struct_141356e40_sub_2 layout");
}

namespace {
// Struct_141356e40_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141356e40_obj {
    unsigned long long textBegin;           // 00  src: GUESS (low)
    unsigned long long textEnd;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x26];
    unsigned char unk47;  // 47
};
static_assert(sizeof(Struct_141356e40_obj) == 0x48, "Struct_141356e40_obj layout");
}

namespace {
// Struct_141356e40_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141356e40_sub {
    unsigned char _pad_0[0x80];
    void* answer;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x440];
    unsigned char isDone;  // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141356e40_sub) == 0x4D0, "Struct_141356e40_sub layout");
}

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int cat);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int cat, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" void* Delete_VectorHolder_568c0(void** self);  // 1413568c0
extern "C" void bnet_Mods_LookupContentRequest_StoreErrorMessage(void* self, void* httpReply);  // 1413571e0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" char bnet_Mods_ConvertGetContentIdFromLegacyIdResponse(const char* json, long long* contentId, unsigned long long* out, const char* request);  // 1413ffa10

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct UniquePtr {
    void* ptr;
    void* (*deleter)(void**);
    ~UniquePtr() {
        if (deleter) {
            deleter((void**)ptr);
        }
    }
};

struct ErrorBuf {
    uint64_t unk0;
    uint64_t unk8;
    char msg[512];
};
}

extern "C" void** sub_141356e40(void** self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_14134a900* httpReply /* src: GUESS (medium) */) {
    void* jsonNode = out;
    bnet_Mods_LookupContentRequest_StoreErrorMessage(self, httpReply);

    long long status = bnet_Mods_MapError(httpReply->status, httpReply->errorCode, httpReply->errorContext);
    if (bnet_HttpResponse_HasError((char*)httpReply)) {
        (*(void (**)(void**, void**, long long))(*(char**)self + 0x20))(self, out, status);
    } else {
        char* root = bnet_HttpResponse_GetJson((char*)httpReply);
        int err = ((int (*)(char*, const char*, void**))FindJsonMemberDefault)(root, "platform.response", &jsonNode);
        if (err) {
            (*(void (**)(void**, const char*))(*(char**)self + 0x30))(self, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in SearchCollectionRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in SearchCollectionRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(void**, void**, long long))(*(char**)self + 0x20))(self, out, 0x1000000010001LL);
        } else {
            Struct_141356e40_obj* obj = (Struct_141356e40_obj*)g_bnet_ModDetails_dtor_pItem(0x48);
            *(uint64_t*)((Struct_141356e40_obj_2*)obj)->unk21 = 0;
            *(uint64_t*)((Struct_141356e40_obj_2*)obj)->unk29 = 0;
            *(uint64_t*)((Struct_141356e40_obj_2*)obj)->unk31 = 0;
            *(uint64_t*)((Struct_141356e40_obj_2*)obj)->unk39 = 0;
            *(uint32_t*)((Struct_141356e40_obj_2*)obj)->unk41 = 0;
            *(uint16_t*)((Struct_141356e40_obj_2*)obj)->unk45 = 0;
            obj->unk47 = 0;
            _ReadWriteBarrier();
            obj->textBegin = 0;
            obj->textEnd = 0;
            obj->unk10 = 0;
            obj->unk18 = 0;
            obj->unk20 = 0;
            _ReadWriteBarrier();
            obj->textEnd = obj->textBegin;

            UniquePtr guard;
            guard.ptr = obj;
            guard.deleter = Delete_VectorHolder_568c0;

            ErrorBuf errBuf;
            errBuf.unk8 = 0;
            errBuf.msg[0] = 0;

            unsigned long long parseErr;
            bnet_Mods_ConvertGetContentIdFromLegacyIdResponse((const char*)jsonNode, (long long*)obj, &parseErr, (const char*)&errBuf);
            if (parseErr) {
                (*(void (**)(void**, char*))(*(char**)self + 0x30))(self, errBuf.msg);
                (*(void (**)(void**, void**, unsigned long long))(*(char**)self + 0x20))(self, out, parseErr);
                Delete_VectorHolder_568c0((void**)obj);
                guard.deleter = nullptr;
            } else {
                Struct_141356e40_sub* sub = (Struct_141356e40_sub*)self[0x4605];
                void* (*oldDel)(void**) = *(void* (**)(void**))((Struct_141356e40_sub_2*)sub)->answerDeleter;
                *(void* (**)(void**))((Struct_141356e40_sub_2*)sub)->answerDeleter = Delete_VectorHolder_568c0;
                guard.deleter = oldDel;

                void* oldPtr = sub->answer;
                sub->answer = obj;
                guard.ptr = oldPtr;

                if (oldDel) {
                    oldDel((void**)oldPtr);
                }

                sub->isDone = 1;
                *(uint64_t*)((char*)self[0x4605] + 0x90) = 0;
                void* res = self[0x4605];
                self[0x4605] = nullptr;
                out[0] = res;
                out[1] = (void*)bnet_DeleteObject_09e30;

                if (oldDel) {
                    oldDel(nullptr);
                }
                guard.deleter = nullptr;
            }
        }
    }
    return out;
}
