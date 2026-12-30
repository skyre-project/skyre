// name: bnet::Wallet::ServerlessDebitRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from the error texts of its answer handler)
// sub_1413a3c30: ServerlessDebitRequest response handler
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413a3c30_a3: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_1413a3c30_a3 {
    unsigned char _pad_0[0xC];
    unsigned int status;                 // 0C
    unsigned int code;                 // 10
    unsigned char _pad_14[0x1E1C];
    long long context;  // 1E30
};
static_assert(sizeof(Struct_1413a3c30_a3) == 0x1E38, "Struct_1413a3c30_a3 layout");
}

namespace {
// Struct_1413a3c30_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a3c30_dest {
    unsigned char _pad_0[0x80];
    void* result;                        // 80  src: GUESS (medium)
    unsigned char resultDeleter[0x440];         // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isDone;               // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_1413a3c30_dest) == 0x4D0, "Struct_1413a3c30_dest layout");
}

namespace {
// Struct_1413a3c30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a3c30_obj {
    unsigned long long firstBegin;           // 00  src: GUESS (low)
    unsigned long long firstEnd;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x2F];          // 21  src: SHAPE (embedded object: address only)
    unsigned long long secondBegin;           // 50  src: GUESS (low)
    unsigned long long secondEnd;           // 58  src: GUESS (low)
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned char unk70;                // 70
    unsigned char _pad_71[0x4F];
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
};
static_assert(sizeof(Struct_1413a3c30_obj) == 0xD0, "Struct_1413a3c30_obj layout");
}

namespace {
// Struct_1413a3c30_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a3c30_subObj {
    unsigned char _pad_0[0x90];
    long long status;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a3c30_subObj) == 0x98, "Struct_1413a3c30_subObj layout");
}

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" long long bnet_CommerceResultFromHttpStatus(unsigned int status, unsigned int errorCode, long long errorBody);  // 1413406c0
extern "C" void Delete_a25b0(void** object);  // 1413a25b0
extern "C" void sub_1413a32e0(void* client, void* reply);
extern "C" char* bnet_HttpResponse_GetJson(char* self);  // 1413e05f0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" char ConvertServerlessTransactionResult(const char* json, __int64 result, const char* error, const char* request);  // 1414076c0

extern "C" unsigned int DAT_1420d5040;
extern "C" void* (*DAT_143356368)(size_t);

namespace {

typedef void (*DeleterFn)(void**);

struct SmartPtr {
    void* ptr;
    DeleterFn del;

    __forceinline SmartPtr(void* p, DeleterFn d) : ptr(p), del(d) {}
    __forceinline ~SmartPtr() {
        if (del) {
            del((void**)ptr);
        }
    }
};

struct ErrorBuf {
    void* pad0;
    uint64_t len;
    char text[512];
};

}  // namespace

extern "C" void** sub_1413a3c30(void** client /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_1413a3c30_a3* reply /* src: GUESS (medium) */) {
    void* jsonNode = out;
    sub_1413a32e0(client, reply);
    long long status = bnet_CommerceResultFromHttpStatus(reply->status, reply->code, reply->context);
    if (bnet_HttpResponse_HasError((char*)reply)) {
        (*(void (**)(void**, void**, long long))(*(char**)client + 0x20))(client, out, status);
    } else {
        char* root = bnet_HttpResponse_GetJson((char*)reply);
        if (((unsigned int (*)(char*, const char*, void*))FindJsonMemberDefault)(root, "platform.response", &jsonNode)) {
            (*(void (**)(void**, const char*))(*(char**)client + 0x30))(client, "\"platform.response\" not found in Json");
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in ServerlessDebitRequest: \"platform.response\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in ServerlessDebitRequest: \"platform.response\" not found");
                }
            }
            (*(void (**)(void**, void**, long long))(*(char**)client + 0x20))(client, out, 0x1000000010001LL);
        } else {
            Struct_1413a3c30_obj* obj = (Struct_1413a3c30_obj*)g_bnet_ModDetails_dtor_pItem(0xD0);
            memset(&obj->unk21, 0, 0xAF);
            _ReadWriteBarrier();
            obj->firstBegin = 0;
            obj->firstEnd = 0;
            obj->unk10 = 0;
            obj->unk18 = 0;
            obj->unk20 = 0;
            _ReadWriteBarrier();
            obj->firstEnd = obj->firstBegin;
            obj->secondBegin = 0;
            obj->secondEnd = 0;
            obj->unk60 = 0;
            obj->unk68 = 0;
            obj->unk70 = 0;
            _ReadWriteBarrier();
            obj->secondEnd = obj->secondBegin;
            obj->unkC0 = 0;
            obj->unkC8 = 0;

            SmartPtr guard(((char*)obj), &Delete_a25b0);

            ErrorBuf errBuf;
            errBuf.len = 0;
            errBuf.text[0] = 0;

            long long parseErr;
            ConvertServerlessTransactionResult((const char*)jsonNode, (__int64)obj, (const char*)&parseErr, (const char*)&errBuf);
            if (parseErr) {
                (*(void (**)(void**, char*))(*(char**)client + 0x30))(client, errBuf.text);
                (*(void (**)(void**, void**, long long))(*(char**)client + 0x20))(client, out, parseErr);
                Delete_a25b0((void**)obj);
            } else {
                Struct_1413a3c30_subObj* subObj = (Struct_1413a3c30_subObj*)client[0x4605];
                subObj->status = status;
                Struct_1413a3c30_dest* dest = (Struct_1413a3c30_dest*)client[0x4605];
                DeleterFn oldDel = *(DeleterFn*)&dest->resultDeleter;
                *(DeleterFn*)&dest->resultDeleter = &Delete_a25b0;
                guard.del = oldDel;
                void* oldPtr = dest->result;
                dest->result = obj;
                guard.ptr = oldPtr;
                if (oldDel) {
                    oldDel((void**)oldPtr);
                }
                dest->isDone = 1;
                void* finalPtr = client[0x4605];
                client[0x4605] = 0;
                out[0] = finalPtr;
                out[1] = (void*)&bnet_DeleteObject_09e30;
                if (oldDel) {
                    oldDel(0);
                }
            }
            guard.del = 0;
        }
    }
    return out;
}
