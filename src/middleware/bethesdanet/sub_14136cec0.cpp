// name: bnet::Request::OnResponse_14136cec0  // src: GUESS (confidence: medium) (keeps the answer, checks the status and reads the JSON's platform.response, or fails with its error)
// sub_14136cec0: UpdateCollectionRequest JSON response handler
#include "types/Struct_14134a900.h"
#include <stdint.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14136cec0_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136cec0_v9_2 {
    unsigned char _pad_0[0x88];
    unsigned char deleter[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14136cec0_v9_2) == 0x90, "Struct_14136cec0_v9_2 layout");
}

namespace {
// Struct_14136cec0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136cec0_v9 {
    unsigned char _pad_0[0x80];
    char* collectionRecord;  // 80  src: GUESS (low)
    unsigned char _pad_88[0x440];
    char hasData;  // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_14136cec0_v9) == 0x4D0, "Struct_14136cec0_v9 layout");
}

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" void* bnet_Mods_DeleteCollectionResponse(char* a1);  // 14134d780
extern "C" char* bnet_Mods_CollectionInfo_ctor(char* self);  // 14134d980
extern "C" long long bnet_Mods_CollectionRequest_StoreErrorMessage(unsigned long long* self, char* a2);  // 14134ee40
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" void sub_141401e00(char* a, char* b, char* c);
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" char* bnet_Mods_MediaInfo_ctor(char* author);  // 14134ddb0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct SubObj0 {
    char pad[0xed0];
    __forceinline SubObj0() { bnet_Mods_CollectionInfo_ctor((char*)this); }
    __forceinline ~SubObj0() { bnet_Mods_DeleteCollectionResponse((char*)this); }
};

struct SubObj1 {
    char pad[0x5a8];
    __forceinline SubObj1() { bnet_Mods_MediaInfo_ctor((char*)this); }
};

struct BigObj {
    SubObj0 s0;
    SubObj1 s1;
    uint64_t f1478;
    uint64_t f1480;
    uint64_t f1488;
    uint64_t f1490;
    char pad[0x2b38 - 0x1498];
    uint64_t f2b38;

    static void* operator new(size_t sz) {
        void* p = g_bnet_ModDetails_dtor_pItem(sz);
        memset(p, 0, sz);
        return p;
    }
    static void operator delete(void*) noexcept {}

    __forceinline BigObj() : s0() {
        memset(&s1, 0, sizeof(s1));
        new (&s1) SubObj1();
        f1478 = 0;
        f1480 = 0;
        f1488 = 0;
        f1490 = 0;
        f2b38 = 0;
    }
};

struct UniquePtr {
    char* ptr;
    void* (*del)(char*);

    __forceinline UniquePtr(char* p, void* (*d)(char*)) : ptr(p), del(d) {}
    __forceinline ~UniquePtr() {
        if (del) {
            del(ptr);
        }
    }
};

struct ErrBuf {
    uint64_t f0;
    uint64_t len;
    char buf[512];
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t* sub_14136cec0(unsigned long long* self /* src: GUESS (medium) */, uint64_t* out /* src: GUESS (medium) */, Struct_14134a900* httpReply /* src: GUESS (medium) */) {
    char* jsonNode = (char*)out;
    bnet_Mods_CollectionRequest_StoreErrorMessage(self, (char*)httpReply);
    long long mappedError = bnet_Mods_MapError(httpReply->status, httpReply->errorCode, httpReply->errorContext);
    if (bnet_HttpResponse_HasError((char*)httpReply)) {
        (*(void (**)(unsigned long long*, uint64_t*, long long))(*self + 0x20))(self, out, mappedError);
    } else {
        char* collectionRecord = (char*)(new BigObj());
        UniquePtr up(collectionRecord, bnet_Mods_DeleteCollectionResponse);
        long long errCode = 0;
        ErrBuf errBuf;
        errBuf.len = 0;
        errBuf.buf[0] = 0;

        char* root = bnet_HttpResponse_GetJson((char*)httpReply);
        int findRes = ((int (*)(char*, const char*, char**))(void*)FindJsonMemberDefault)(root, "platform.response", &jsonNode);
        if (findRes != 0) {
            (*(void (**)(unsigned long long*, const char*))(*self + 0x30))(self, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in UpdateCollectionRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in UpdateCollectionRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(unsigned long long*, uint64_t*, long long))(*self + 0x20))(self, out, 0x1000000010001LL);
            bnet_Mods_DeleteCollectionResponse(collectionRecord);
            up.del = nullptr;
        } else {
            ((void (*)(char*, char*, long long*, ErrBuf*))(void*)sub_141401e00)(jsonNode, collectionRecord, &errCode, &errBuf);
            if (errCode != 0) {
                (*(void (**)(unsigned long long*, char*))(*self + 0x30))(self, errBuf.buf);
                (*(void (**)(unsigned long long*, uint64_t*, long long))(*self + 0x20))(self, out, errCode);
                bnet_Mods_DeleteCollectionResponse(collectionRecord);
                up.del = nullptr;
            } else {
                Struct_14136cec0_v9* targetState = (Struct_14136cec0_v9*)self[0x4605];
                void* (*oldDel)(char*) = *(void* (**)(char*))((Struct_14136cec0_v9_2*)targetState)->deleter;
                *(void* (**)(char*))((Struct_14136cec0_v9_2*)targetState)->deleter = bnet_Mods_DeleteCollectionResponse;
                up.del = oldDel;
                char* oldPtr = targetState->collectionRecord;
                targetState->collectionRecord = collectionRecord;
                up.ptr = oldPtr;
                if (oldDel) {
                    oldDel(oldPtr);
                }
                targetState->hasData = 1;
                *(long long*)(self[0x4605] + 0x90) = mappedError;
                unsigned long long resultObject = self[0x4605];
                self[0x4605] = 0;
                out[0] = resultObject;
                out[1] = (uint64_t)&bnet_DeleteObject_09e30;
                up.ptr = nullptr;
            }
        }
    }
    return out;
}
