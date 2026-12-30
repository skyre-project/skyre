// name: bnet::Mods::LookupCollectionRequest::OnResponse  // src: GUESS (confidence: medium) (handles SearchCollectionRequest JSON response and populates collection result)
// sub_141355900: handles SearchCollectionRequest JSON response and populates collection result
#include "types/Struct_14134a900.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141355900_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141355900_obj_2 {
    unsigned char _pad_0[0x21];
    unsigned char unk21[0x8];           // 21  src: SHAPE (embedded object: address only)
    unsigned char unk29[0x8];           // 29  src: SHAPE (embedded object: address only)
    unsigned char unk31[0x8];           // 31  src: SHAPE (embedded object: address only)
    unsigned char unk39[0x8];           // 39  src: SHAPE (embedded object: address only)
    unsigned char unk41[0x4];           // 41  src: SHAPE (embedded object: address only)
    unsigned char unk45[0x3];           // 45  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141355900_obj_2) == 0x48, "Struct_141355900_obj_2 layout");
}

namespace {
// Struct_141355900_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141355900_target_2 {
    unsigned char _pad_0[0x88];
    unsigned char answerDeleter[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141355900_target_2) == 0x90, "Struct_141355900_target_2 layout");
}

namespace {
// Struct_141355900_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141355900_obj {
    unsigned long long textBegin;           // 00  src: GUESS (low)
    unsigned long long textEnd;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x26];
    unsigned char unk47;  // 47
};
static_assert(sizeof(Struct_141355900_obj) == 0x48, "Struct_141355900_obj layout");
}

namespace {
// Struct_141355900_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141355900_target {
    unsigned char _pad_0[0x80];
    void* answer;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x440];
    unsigned char isDone;  // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141355900_target) == 0x4D0, "Struct_141355900_target layout");
}

extern "C" unsigned char bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" unsigned char bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" void* Delete_551f0(void** object);  // 1413551f0
extern "C" void bnet_Request_KeepResponse_55ca0(void* self, void* response);  // 141355ca0
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" unsigned long long bnet_Mods_ConvertGetCollectionIdFromLegacyIdResponse(const char* json, unsigned long long* collectionId, unsigned long long* out, const char* request);  // 1413ff9b0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

static __forceinline int FindJsonNode(char* a, const char* b, char* c) {
    return ((int (*)(char*, const char*, char*))FindJsonMemberDefault)(a, b, c);
}

struct PtrGuard {
    void** p;
    void* (*del)(void**);
    __forceinline PtrGuard(void** ptr, void* (*d)(void**)) : p(ptr), del(d) {}
    __forceinline ~PtrGuard() {
        if (del) del(p);
    }
};

struct MsgBuf {
    uint64_t pad0;
    uint64_t len;
    char str[512];
};

}  // namespace

extern "C" void** sub_141355900(uint64_t* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_14134a900* response /* src: GUESS (medium) */) {
    const char* jsonNode = (const char*)out;
    bnet_Request_KeepResponse_55ca0(self, response);
    long long err = bnet_Mods_MapError(response->status, response->errorCode, response->errorContext);
    if (bnet_HttpResponse_HasError((char*)response)) {
        (*(void (**)(uint64_t*, void**, long long))(*self + 0x20))(self, out, err);
    } else {
        char* root = bnet_HttpResponse_GetJson((char*)response);
        if (FindJsonNode(root, "platform.response", (char*)&jsonNode)) {
            (*(void (**)(uint64_t*, const char*))(*self + 0x30))(self, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in SearchCollectionRequest: \"platform.response\" not found");
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in SearchCollectionRequest: \"platform.response\" not found");
            }
            (*(void (**)(uint64_t*, void**, long long))(*self + 0x20))(self, out, 0x1000000010001LL);
        } else {
            Struct_141355900_obj* obj = (Struct_141355900_obj*)g_bnet_ModDetails_dtor_pItem(0x48);
            *(uint64_t*)((Struct_141355900_obj_2*)obj)->unk21 = 0;
            *(uint64_t*)((Struct_141355900_obj_2*)obj)->unk29 = 0;
            *(uint64_t*)((Struct_141355900_obj_2*)obj)->unk31 = 0;
            *(uint64_t*)((Struct_141355900_obj_2*)obj)->unk39 = 0;
            *(uint32_t*)((Struct_141355900_obj_2*)obj)->unk41 = 0;
            *(uint16_t*)((Struct_141355900_obj_2*)obj)->unk45 = 0;
            obj->unk47 = 0;
            obj->textBegin = 0;
            obj->textEnd = 0;
            obj->unk10 = 0;
            obj->unk18 = 0;
            obj->unk20 = 0;
            obj->textEnd = obj->textBegin;

            PtrGuard guard((void**)obj, Delete_551f0);
            MsgBuf msg;
            msg.len = 0;
            msg.str[0] = 0;
            unsigned long long parseErr;
            bnet_Mods_ConvertGetCollectionIdFromLegacyIdResponse(jsonNode, (unsigned long long*)obj, &parseErr, (const char*)&msg);
            if (parseErr) {
                (*(void (**)(uint64_t*, char*))(*self + 0x30))(self, msg.str);
                (*(void (**)(uint64_t*, void**, unsigned long long))(*self + 0x20))(self, out, parseErr);
            } else {
                Struct_141355900_target* target = (Struct_141355900_target*)self[0x4605];
                void* (*oldDel)(void**) = *(void* (**)(void**))((Struct_141355900_target_2*)target)->answerDeleter;
                *(void* (**)(void**))((Struct_141355900_target_2*)target)->answerDeleter = Delete_551f0;
                guard.del = oldDel;
                void** oldPtr = (void**)target->answer;
                target->answer = obj;
                guard.p = oldPtr;
                if (oldDel) {
                    oldDel(oldPtr);
                }
                target->isDone = 1;
                *(uint64_t*)(self[0x4605] + 0x90) = 0;
                void* res = (void*)self[0x4605];
                self[0x4605] = 0;
                out[0] = res;
                out[1] = (void*)bnet_DeleteObject_09e30;
                guard.p = nullptr;
            }
        }
    }
    return out;
}
